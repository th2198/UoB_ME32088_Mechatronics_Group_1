/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading.c
 *
 * Code generated for Simulink model 'InitialEncoderReading'.
 *
 * Model version                  : 1.4
 * Simulink Coder version         : 25.2 (R2025b) 28-Jul-2025
 * C/C++ source code generated on : Tue Dec  8 12:09:47 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (32-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "InitialEncoderReading.h"
#include <math.h>
#include "rtwtypes.h"
#include "InitialEncoderReading_private.h"

/* Block signals (default storage) */
B_InitialEncoderReading_T InitialEncoderReading_B;

/* Block states (default storage) */
DW_InitialEncoderReading_T InitialEncoderReading_DW;

/* Real-time model */
static RT_MODEL_InitialEncoderReadin_T InitialEncoderReading_M_;
RT_MODEL_InitialEncoderReadin_T *const InitialEncoderReading_M =
  &InitialEncoderReading_M_;

/* Model step function */
void InitialEncoderReading_step(void)
{
  real_T rtb_IntegralGain;
  real_T rtb_Switch1;
  real_T rtb_TSamp;
  real_T y;
  int8_T tmp;
  int8_T tmp_0;

  /* Constant: '<Root>/Constant1' */
  InitialEncoderReading_B.Constant1 = InitialEncoderReading_P.Constant1_Value_k;

  /* DiscreteTransferFcn: '<Root>/Discrete Transfer Fcn' */
  InitialEncoderReading_B.DiscreteTransferFcn =
    InitialEncoderReading_P.DiscreteTransferFcn_NumCoef *
    InitialEncoderReading_DW.DiscreteTransferFcn_states;

  /* SignalConversion generated from: '<Root>/Mux' */
  InitialEncoderReading_B.TmpSignalConversionAtTAQSigLogg[0] =
    InitialEncoderReading_B.Constant1;
  InitialEncoderReading_B.TmpSignalConversionAtTAQSigLogg[1] =
    InitialEncoderReading_B.DiscreteTransferFcn;

  /* MATLABSystem: '<Root>/Encoder' */
  MW_RaspiEncoderRead(InitialEncoderReading_DW.obj_n.Index,
                      &InitialEncoderReading_B.Encoder);

  /* SampleTimeMath: '<S1>/TSamp' incorporates:
   *  DataTypeConversion: '<Root>/Data Type Conversion'
   *
   * About '<S1>/TSamp':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  rtb_TSamp = (real_T)InitialEncoderReading_B.Encoder *
    InitialEncoderReading_P.TSamp_WtEt;

  /* Gain: '<Root>/Gain' incorporates:
   *  Sum: '<S1>/Diff'
   *  UnitDelay: '<S1>/UD'
   *
   * Block description for '<S1>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S1>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_B.RPM = (rtb_TSamp - InitialEncoderReading_DW.UD_DSTATE)
    * InitialEncoderReading_P.Gain_Gain;

  /* Gain: '<Root>/Gain1' */
  InitialEncoderReading_B.dutynumber = InitialEncoderReading_P.Gain1_Gain *
    InitialEncoderReading_B.RPM;

  /* Sum: '<Root>/Sum' */
  rtb_IntegralGain = InitialEncoderReading_B.Constant1 -
    InitialEncoderReading_B.DiscreteTransferFcn;

  /* Sum: '<S48>/Sum' incorporates:
   *  DiscreteIntegrator: '<S39>/Integrator'
   *  Gain: '<S44>/Proportional Gain'
   */
  InitialEncoderReading_B.Saturation =
    InitialEncoderReading_P.DiscretePIDController_P * rtb_IntegralGain +
    InitialEncoderReading_DW.Integrator_DSTATE;

  /* DeadZone: '<S31>/DeadZone' incorporates:
   *  Saturate: '<S46>/Saturation'
   */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.DiscretePIDController_UpperSatu) {
    rtb_Switch1 = InitialEncoderReading_B.Saturation -
      InitialEncoderReading_P.DiscretePIDController_UpperSatu;

    /* Sum: '<S48>/Sum' incorporates:
     *  Saturate: '<S46>/Saturation'
     */
    InitialEncoderReading_B.Saturation =
      InitialEncoderReading_P.DiscretePIDController_UpperSatu;
  } else {
    if (InitialEncoderReading_B.Saturation >=
        InitialEncoderReading_P.DiscretePIDController_LowerSatu) {
      rtb_Switch1 = 0.0;
    } else {
      rtb_Switch1 = InitialEncoderReading_B.Saturation -
        InitialEncoderReading_P.DiscretePIDController_LowerSatu;
    }

    if (InitialEncoderReading_B.Saturation <
        InitialEncoderReading_P.DiscretePIDController_LowerSatu) {
      /* Sum: '<S48>/Sum' incorporates:
       *  Saturate: '<S46>/Saturation'
       */
      InitialEncoderReading_B.Saturation =
        InitialEncoderReading_P.DiscretePIDController_LowerSatu;
    }
  }

  /* End of DeadZone: '<S31>/DeadZone' */

  /* Gain: '<S36>/Integral Gain' */
  rtb_IntegralGain *= InitialEncoderReading_P.DiscretePIDController_I;

  /* Switch: '<Root>/Switch' */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.Switch_Threshold) {
    /* Switch: '<Root>/Switch' */
    InitialEncoderReading_B.Switch = InitialEncoderReading_B.Saturation;
  } else {
    /* Switch: '<Root>/Switch' incorporates:
     *  Constant: '<Root>/Constant'
     */
    InitialEncoderReading_B.Switch = InitialEncoderReading_P.Constant_Value;
  }

  /* End of Switch: '<Root>/Switch' */

  /* Start for MATLABSystem: '<Root>/PWM' */
  if (InitialEncoderReading_B.Switch <= 1.0) {
    y = InitialEncoderReading_B.Switch;
  } else {
    y = 1.0;
  }

  if (!(y >= 0.0)) {
    y = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj_j.PinNumber, y);

  /* Switch: '<Root>/Switch1' incorporates:
   *  Constant: '<Root>/Constant'
   */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.Switch1_Threshold) {
    y = InitialEncoderReading_P.Constant_Value;
  } else {
    y = InitialEncoderReading_B.Saturation;
  }

  /* Abs: '<Root>/Abs' incorporates:
   *  Switch: '<Root>/Switch1'
   */
  InitialEncoderReading_B.Abs = fabs(y);

  /* Start for MATLABSystem: '<Root>/PWM1' */
  if (InitialEncoderReading_B.Abs <= 1.0) {
    y = InitialEncoderReading_B.Abs;
  } else {
    y = 1.0;
  }

  if (!(y >= 0.0)) {
    y = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM1' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj.PinNumber, y);

  /* Update for DiscreteTransferFcn: '<Root>/Discrete Transfer Fcn' */
  InitialEncoderReading_DW.DiscreteTransferFcn_states =
    (InitialEncoderReading_B.dutynumber -
     InitialEncoderReading_P.DiscreteTransferFcn_DenCoef[1] *
     InitialEncoderReading_DW.DiscreteTransferFcn_states) /
    InitialEncoderReading_P.DiscreteTransferFcn_DenCoef[0];

  /* Update for UnitDelay: '<S1>/UD'
   *
   * Block description for '<S1>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_DW.UD_DSTATE = rtb_TSamp;

  /* Switch: '<S29>/Switch1' incorporates:
   *  Constant: '<S29>/Clamping_zero'
   *  Constant: '<S29>/Constant'
   *  Constant: '<S29>/Constant2'
   *  RelationalOperator: '<S29>/fix for DT propagation issue'
   */
  if (rtb_Switch1 > InitialEncoderReading_P.Clamping_zero_Value) {
    tmp = InitialEncoderReading_P.Constant_Value_n;
  } else {
    tmp = InitialEncoderReading_P.Constant2_Value;
  }

  /* Switch: '<S29>/Switch2' incorporates:
   *  Constant: '<S29>/Clamping_zero'
   *  Constant: '<S29>/Constant3'
   *  Constant: '<S29>/Constant4'
   *  RelationalOperator: '<S29>/fix for DT propagation issue1'
   */
  if (rtb_IntegralGain > InitialEncoderReading_P.Clamping_zero_Value) {
    tmp_0 = InitialEncoderReading_P.Constant3_Value;
  } else {
    tmp_0 = InitialEncoderReading_P.Constant4_Value;
  }

  /* Switch: '<S29>/Switch' incorporates:
   *  Constant: '<S29>/Clamping_zero'
   *  Constant: '<S29>/Constant1'
   *  Logic: '<S29>/AND3'
   *  RelationalOperator: '<S29>/Equal1'
   *  RelationalOperator: '<S29>/Relational Operator'
   *  Switch: '<S29>/Switch1'
   *  Switch: '<S29>/Switch2'
   */
  if ((InitialEncoderReading_P.Clamping_zero_Value != rtb_Switch1) && (tmp ==
       tmp_0)) {
    rtb_IntegralGain = InitialEncoderReading_P.Constant1_Value;
  }

  /* Update for DiscreteIntegrator: '<S39>/Integrator' incorporates:
   *  Switch: '<S29>/Switch'
   */
  InitialEncoderReading_DW.Integrator_DSTATE +=
    InitialEncoderReading_P.Integrator_gainval * rtb_IntegralGain;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   */
  InitialEncoderReading_M->Timing.taskTime0 =
    ((time_T)(++InitialEncoderReading_M->Timing.clockTick0)) *
    InitialEncoderReading_M->Timing.stepSize0;
}

/* Model initialize function */
void InitialEncoderReading_initialize(void)
{
  /* Registration code */
  rtmSetTFinal(InitialEncoderReading_M, -1);
  InitialEncoderReading_M->Timing.stepSize0 = 0.01;

  /* External mode info */
  InitialEncoderReading_M->Sizes.checksums[0] = (1374584910U);
  InitialEncoderReading_M->Sizes.checksums[1] = (2886130132U);
  InitialEncoderReading_M->Sizes.checksums[2] = (530198671U);
  InitialEncoderReading_M->Sizes.checksums[3] = (1229925337U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[8];
    InitialEncoderReading_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    systemRan[3] = &rtAlwaysEnabled;
    systemRan[4] = &rtAlwaysEnabled;
    systemRan[5] = &rtAlwaysEnabled;
    systemRan[6] = &rtAlwaysEnabled;
    systemRan[7] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(InitialEncoderReading_M->extModeInfo,
      &InitialEncoderReading_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(InitialEncoderReading_M->extModeInfo,
                        InitialEncoderReading_M->Sizes.checksums);
    rteiSetTPtr(InitialEncoderReading_M->extModeInfo, rtmGetTPtr
                (InitialEncoderReading_M));
  }

  {
    int32_T ret;
    char_T b[45];
    static const char_T b_0[45] =
      "Unable to configure pin %u for PWM output.\\n";

    /* InitializeConditions for DiscreteTransferFcn: '<Root>/Discrete Transfer Fcn' */
    InitialEncoderReading_DW.DiscreteTransferFcn_states =
      InitialEncoderReading_P.DiscreteTransferFcn_InitialStat;

    /* InitializeConditions for UnitDelay: '<S1>/UD'
     *
     * Block description for '<S1>/UD':
     *
     *  Store in Global RAM
     */
    InitialEncoderReading_DW.UD_DSTATE =
      InitialEncoderReading_P.DiscreteDerivative_ICPrevScaled;

    /* InitializeConditions for DiscreteIntegrator: '<S39>/Integrator' */
    InitialEncoderReading_DW.Integrator_DSTATE =
      InitialEncoderReading_P.DiscretePIDController_InitialCo;

    /* Start for MATLABSystem: '<Root>/Encoder' */
    InitialEncoderReading_DW.obj_n.Index = 0U;
    InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_n.isSetupComplete = false;
    InitialEncoderReading_DW.obj_n.isInitialized = 1;
    MW_RaspiEncoderSetup(7, 8, &InitialEncoderReading_DW.obj_n.Index);
    InitialEncoderReading_DW.obj_n.isSetupComplete = true;

    /* InitializeConditions for MATLABSystem: '<Root>/Encoder' */
    MW_RaspiEncoderReset(InitialEncoderReading_DW.obj_n.Index);

    /* Start for MATLABSystem: '<Root>/PWM' */
    InitialEncoderReading_DW.obj_j.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_j.isInitialized = 1;
    InitialEncoderReading_DW.obj_j.PinNumber = 6U;
    ret = EXT_PWMBlock_init(6U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 6U);
    }

    InitialEncoderReading_DW.obj_j.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM' */

    /* Start for MATLABSystem: '<Root>/PWM1' */
    InitialEncoderReading_DW.obj.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj.isInitialized = 1;
    InitialEncoderReading_DW.obj.PinNumber = 5U;
    ret = EXT_PWMBlock_init(5U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 5U);
    }

    InitialEncoderReading_DW.obj.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM1' */
  }
}

/* Model terminate function */
void InitialEncoderReading_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/Encoder' */
  if (!InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_n.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_n.isSetupComplete) {
      MW_RaspiEncoderRelease();
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Encoder' */
  /* Terminate for MATLABSystem: '<Root>/PWM' */
  if (!InitialEncoderReading_DW.obj_j.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_j.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_j.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_j.isSetupComplete) {
      EXT_PWMBlock_terminate(InitialEncoderReading_DW.obj_j.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM' */
  /* Terminate for MATLABSystem: '<Root>/PWM1' */
  if (!InitialEncoderReading_DW.obj.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj.isInitialized == 1) &&
        InitialEncoderReading_DW.obj.isSetupComplete) {
      EXT_PWMBlock_terminate(InitialEncoderReading_DW.obj.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM1' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
