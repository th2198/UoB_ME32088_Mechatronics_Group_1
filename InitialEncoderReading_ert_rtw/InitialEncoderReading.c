/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading.c
 *
 * Code generated for Simulink model 'InitialEncoderReading'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 25.2 (R2025b) 28-Jul-2025
 * C/C++ source code generated on : Thu Dec 10 13:45:47 2026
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
  real_T rtb_DataTypeConversion;
  real_T rtb_IntegralGain;
  real_T rtb_Switch;
  real_T rtb_TSamp;
  real_T rtb_TSamp_m;
  int32_T rtb_Encoder1_0;
  int8_T tmp;
  int8_T tmp_0;
  boolean_T rtb_RelationalOperator;
  boolean_T rtb_fixforDTpropagationissue;

  /* Sum: '<S2>/Sum' incorporates:
   *  Constant: '<Root>/Constant'
   *  DiscreteTransferFcn: '<S2>/Discrete Transfer Fcn1'
   */
  InitialEncoderReading_B.ErrorRPM = InitialEncoderReading_P.Constant_Value -
    InitialEncoderReading_P.DiscreteTransferFcn1_NumCoef *
    InitialEncoderReading_DW.DiscreteTransferFcn1_states;

  /* DiscreteIntegrator: '<S41>/Integrator' incorporates:
   *  DiscreteIntegrator: '<S97>/Integrator'
   *  Gain: '<S102>/Proportional Gain'
   *  Sum: '<S106>/Sum'
   */
  InitialEncoderReading_B.Saturation =
    InitialEncoderReading_P.DiscretePIDController_P *
    InitialEncoderReading_B.ErrorRPM +
    InitialEncoderReading_DW.Integrator_DSTATE;

  /* DeadZone: '<S89>/DeadZone' */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.DiscretePIDController_UpperSatu) {
    rtb_IntegralGain = InitialEncoderReading_B.Saturation -
      InitialEncoderReading_P.DiscretePIDController_UpperSatu;
  } else if (InitialEncoderReading_B.Saturation >=
             InitialEncoderReading_P.DiscretePIDController_LowerSatu) {
    rtb_IntegralGain = 0.0;
  } else {
    rtb_IntegralGain = InitialEncoderReading_B.Saturation -
      InitialEncoderReading_P.DiscretePIDController_LowerSatu;
  }

  /* End of DeadZone: '<S89>/DeadZone' */

  /* RelationalOperator: '<S87>/Relational Operator' incorporates:
   *  Constant: '<S87>/Clamping_zero'
   */
  rtb_RelationalOperator = (InitialEncoderReading_P.Clamping_zero_Value !=
    rtb_IntegralGain);

  /* RelationalOperator: '<S87>/fix for DT propagation issue' incorporates:
   *  Constant: '<S87>/Clamping_zero'
   */
  rtb_fixforDTpropagationissue = (rtb_IntegralGain >
    InitialEncoderReading_P.Clamping_zero_Value);

  /* Gain: '<S94>/Integral Gain' */
  rtb_IntegralGain = InitialEncoderReading_P.DiscretePIDController_I *
    InitialEncoderReading_B.ErrorRPM;

  /* Switch: '<S87>/Switch1' incorporates:
   *  Constant: '<S87>/Constant'
   *  Constant: '<S87>/Constant2'
   */
  if (rtb_fixforDTpropagationissue) {
    tmp = InitialEncoderReading_P.Constant_Value_a;
  } else {
    tmp = InitialEncoderReading_P.Constant2_Value_j;
  }

  /* Switch: '<S87>/Switch2' incorporates:
   *  Constant: '<S87>/Clamping_zero'
   *  Constant: '<S87>/Constant3'
   *  Constant: '<S87>/Constant4'
   *  RelationalOperator: '<S87>/fix for DT propagation issue1'
   */
  if (rtb_IntegralGain > InitialEncoderReading_P.Clamping_zero_Value) {
    tmp_0 = InitialEncoderReading_P.Constant3_Value_f;
  } else {
    tmp_0 = InitialEncoderReading_P.Constant4_Value_b;
  }

  /* Switch: '<S87>/Switch' incorporates:
   *  Constant: '<S87>/Constant1'
   *  Logic: '<S87>/AND3'
   *  RelationalOperator: '<S87>/Equal1'
   *  Switch: '<S87>/Switch1'
   *  Switch: '<S87>/Switch2'
   */
  if (rtb_RelationalOperator && (tmp == tmp_0)) {
    rtb_Switch = InitialEncoderReading_P.Constant1_Value;
  } else {
    rtb_Switch = rtb_IntegralGain;
  }

  /* End of Switch: '<S87>/Switch' */

  /* Saturate: '<S104>/Saturation' */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.DiscretePIDController_UpperSatu) {
    /* DiscreteIntegrator: '<S41>/Integrator' incorporates:
     *  Saturate: '<S104>/Saturation'
     */
    InitialEncoderReading_B.Saturation =
      InitialEncoderReading_P.DiscretePIDController_UpperSatu;
  } else if (InitialEncoderReading_B.Saturation <
             InitialEncoderReading_P.DiscretePIDController_LowerSatu) {
    /* DiscreteIntegrator: '<S41>/Integrator' incorporates:
     *  Saturate: '<S104>/Saturation'
     */
    InitialEncoderReading_B.Saturation =
      InitialEncoderReading_P.DiscretePIDController_LowerSatu;
  }

  /* End of Saturate: '<S104>/Saturation' */

  /* Switch: '<S2>/Switch' incorporates:
   *  Constant: '<S2>/Constant'
   */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.Switch_Threshold) {
    rtb_TSamp = InitialEncoderReading_B.Saturation;
  } else {
    rtb_TSamp = InitialEncoderReading_P.Constant_Value_o;
  }

  /* Gain: '<S2>/Gain2' incorporates:
   *  Switch: '<S2>/Switch'
   */
  InitialEncoderReading_B.dutynumber = InitialEncoderReading_P.Gain2_Gain *
    rtb_TSamp;

  /* Start for MATLABSystem: '<Root>/PWM2' */
  if (InitialEncoderReading_B.dutynumber <= 1.0) {
    rtb_TSamp = InitialEncoderReading_B.dutynumber;
  } else {
    rtb_TSamp = 1.0;
  }

  if (!(rtb_TSamp >= 0.0)) {
    rtb_TSamp = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM2' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj_n.PinNumber, rtb_TSamp);

  /* Switch: '<S2>/Switch1' incorporates:
   *  Constant: '<S2>/Constant'
   */
  if (InitialEncoderReading_B.Saturation >
      InitialEncoderReading_P.Switch1_Threshold) {
    rtb_TSamp = InitialEncoderReading_P.Constant_Value_o;
  } else {
    rtb_TSamp = InitialEncoderReading_B.Saturation;
  }

  /* Gain: '<S2>/Gain1' incorporates:
   *  Abs: '<S2>/Abs'
   *  Switch: '<S2>/Switch1'
   */
  InitialEncoderReading_B.dutynumber_p = InitialEncoderReading_P.Gain1_Gain *
    fabs(rtb_TSamp);

  /* Start for MATLABSystem: '<Root>/PWM3' */
  if (InitialEncoderReading_B.dutynumber_p <= 1.0) {
    rtb_TSamp = InitialEncoderReading_B.dutynumber_p;
  } else {
    rtb_TSamp = 1.0;
  }

  if (!(rtb_TSamp >= 0.0)) {
    rtb_TSamp = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM3' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj.PinNumber, rtb_TSamp);

  /* Constant: '<Root>/Constant1' */
  InitialEncoderReading_B.Constant1 = InitialEncoderReading_P.Constant1_Value_d;

  /* Sum: '<S1>/Sum' incorporates:
   *  DiscreteTransferFcn: '<S1>/Discrete Transfer Fcn1'
   */
  InitialEncoderReading_B.ErrorRPM_l = InitialEncoderReading_B.Constant1 -
    InitialEncoderReading_P.DiscreteTransferFcn1_NumCoef_k *
    InitialEncoderReading_DW.DiscreteTransferFcn1_states_o;

  /* Gain: '<S38>/Integral Gain' */
  rtb_IntegralGain = InitialEncoderReading_P.DiscretePIDController_I_h *
    InitialEncoderReading_B.ErrorRPM_l;

  /* Sum: '<S50>/Sum' incorporates:
   *  DiscreteIntegrator: '<S41>/Integrator'
   *  Gain: '<S46>/Proportional Gain'
   */
  InitialEncoderReading_B.Saturation_d =
    InitialEncoderReading_P.DiscretePIDController_P_e *
    InitialEncoderReading_B.ErrorRPM_l +
    InitialEncoderReading_DW.Integrator_DSTATE_c;

  /* DeadZone: '<S33>/DeadZone' incorporates:
   *  Saturate: '<S48>/Saturation'
   */
  if (InitialEncoderReading_B.Saturation_d >
      InitialEncoderReading_P.DiscretePIDController_UpperSa_k) {
    rtb_DataTypeConversion = InitialEncoderReading_B.Saturation_d -
      InitialEncoderReading_P.DiscretePIDController_UpperSa_k;

    /* Sum: '<S50>/Sum' incorporates:
     *  Saturate: '<S48>/Saturation'
     */
    InitialEncoderReading_B.Saturation_d =
      InitialEncoderReading_P.DiscretePIDController_UpperSa_k;
  } else {
    if (InitialEncoderReading_B.Saturation_d >=
        InitialEncoderReading_P.DiscretePIDController_LowerSa_c) {
      rtb_DataTypeConversion = 0.0;
    } else {
      rtb_DataTypeConversion = InitialEncoderReading_B.Saturation_d -
        InitialEncoderReading_P.DiscretePIDController_LowerSa_c;
    }

    if (InitialEncoderReading_B.Saturation_d <
        InitialEncoderReading_P.DiscretePIDController_LowerSa_c) {
      /* Sum: '<S50>/Sum' incorporates:
       *  Saturate: '<S48>/Saturation'
       */
      InitialEncoderReading_B.Saturation_d =
        InitialEncoderReading_P.DiscretePIDController_LowerSa_c;
    }
  }

  /* End of DeadZone: '<S33>/DeadZone' */

  /* Switch: '<S1>/Switch' incorporates:
   *  Constant: '<S1>/Constant'
   */
  if (InitialEncoderReading_B.Saturation_d >
      InitialEncoderReading_P.Switch_Threshold_i) {
    rtb_TSamp = InitialEncoderReading_B.Saturation_d;
  } else {
    rtb_TSamp = InitialEncoderReading_P.Constant_Value_l;
  }

  /* Gain: '<S1>/Gain2' incorporates:
   *  Switch: '<S1>/Switch'
   */
  InitialEncoderReading_B.dutynumber_i = InitialEncoderReading_P.Gain2_Gain_k *
    rtb_TSamp;

  /* Start for MATLABSystem: '<Root>/PWM' */
  if (InitialEncoderReading_B.dutynumber_i <= 1.0) {
    rtb_TSamp = InitialEncoderReading_B.dutynumber_i;
  } else {
    rtb_TSamp = 1.0;
  }

  if (!(rtb_TSamp >= 0.0)) {
    rtb_TSamp = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj_j.PinNumber, rtb_TSamp);

  /* Switch: '<S1>/Switch1' incorporates:
   *  Constant: '<S1>/Constant'
   */
  if (InitialEncoderReading_B.Saturation_d >
      InitialEncoderReading_P.Switch1_Threshold_j) {
    rtb_TSamp = InitialEncoderReading_P.Constant_Value_l;
  } else {
    rtb_TSamp = InitialEncoderReading_B.Saturation_d;
  }

  /* Gain: '<S1>/Gain1' incorporates:
   *  Abs: '<S1>/Abs'
   *  Switch: '<S1>/Switch1'
   */
  InitialEncoderReading_B.dutynumber_n = InitialEncoderReading_P.Gain1_Gain_j *
    fabs(rtb_TSamp);

  /* Start for MATLABSystem: '<Root>/PWM1' */
  if (InitialEncoderReading_B.dutynumber_n <= 1.0) {
    rtb_TSamp = InitialEncoderReading_B.dutynumber_n;
  } else {
    rtb_TSamp = 1.0;
  }

  if (!(rtb_TSamp >= 0.0)) {
    rtb_TSamp = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM1' */
  EXT_PWMBlock_setDutyCycle(InitialEncoderReading_DW.obj_nv.PinNumber, rtb_TSamp);

  /* MATLABSystem: '<Root>/Encoder1' */
  MW_RaspiEncoderRead(InitialEncoderReading_DW.obj_h.Index, &rtb_Encoder1_0);

  /* SampleTimeMath: '<S59>/TSamp' incorporates:
   *  DataTypeConversion: '<S2>/Data Type Conversion'
   *  MATLABSystem: '<Root>/Encoder1'
   *
   * About '<S59>/TSamp':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  rtb_TSamp = (real_T)rtb_Encoder1_0 * InitialEncoderReading_P.TSamp_WtEt;

  /* Gain: '<S2>/Gain' incorporates:
   *  Sum: '<S59>/Diff'
   *  UnitDelay: '<S59>/UD'
   *
   * Block description for '<S59>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S59>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_B.RPM = (rtb_TSamp - InitialEncoderReading_DW.UD_DSTATE)
    * InitialEncoderReading_P.Gain_Gain;

  /* MATLABSystem: '<Root>/Encoder' */
  MW_RaspiEncoderRead(InitialEncoderReading_DW.obj_n2.Index, &rtb_Encoder1_0);

  /* SampleTimeMath: '<S3>/TSamp' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion'
   *  MATLABSystem: '<Root>/Encoder'
   *
   * About '<S3>/TSamp':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  rtb_TSamp_m = (real_T)rtb_Encoder1_0 * InitialEncoderReading_P.TSamp_WtEt_e;

  /* Gain: '<S1>/Gain' incorporates:
   *  Sum: '<S3>/Diff'
   *  UnitDelay: '<S3>/UD'
   *
   * Block description for '<S3>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S3>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_B.RPM_g = (rtb_TSamp_m -
    InitialEncoderReading_DW.UD_DSTATE_c) * InitialEncoderReading_P.Gain_Gain_o;

  /* Update for DiscreteTransferFcn: '<S2>/Discrete Transfer Fcn1' */
  InitialEncoderReading_DW.DiscreteTransferFcn1_states =
    (InitialEncoderReading_B.RPM -
     InitialEncoderReading_P.DiscreteTransferFcn1_DenCoef[1] *
     InitialEncoderReading_DW.DiscreteTransferFcn1_states) /
    InitialEncoderReading_P.DiscreteTransferFcn1_DenCoef[0];

  /* Update for DiscreteIntegrator: '<S97>/Integrator' */
  InitialEncoderReading_DW.Integrator_DSTATE +=
    InitialEncoderReading_P.Integrator_gainval * rtb_Switch;

  /* Update for DiscreteTransferFcn: '<S1>/Discrete Transfer Fcn1' */
  InitialEncoderReading_DW.DiscreteTransferFcn1_states_o =
    (InitialEncoderReading_B.RPM_g -
     InitialEncoderReading_P.DiscreteTransferFcn1_DenCoef_e[1] *
     InitialEncoderReading_DW.DiscreteTransferFcn1_states_o) /
    InitialEncoderReading_P.DiscreteTransferFcn1_DenCoef_e[0];

  /* Switch: '<S31>/Switch1' incorporates:
   *  Constant: '<S31>/Clamping_zero'
   *  Constant: '<S31>/Constant'
   *  Constant: '<S31>/Constant2'
   *  RelationalOperator: '<S31>/fix for DT propagation issue'
   */
  if (rtb_DataTypeConversion > InitialEncoderReading_P.Clamping_zero_Value_l) {
    tmp = InitialEncoderReading_P.Constant_Value_c;
  } else {
    tmp = InitialEncoderReading_P.Constant2_Value;
  }

  /* Switch: '<S31>/Switch2' incorporates:
   *  Constant: '<S31>/Clamping_zero'
   *  Constant: '<S31>/Constant3'
   *  Constant: '<S31>/Constant4'
   *  RelationalOperator: '<S31>/fix for DT propagation issue1'
   */
  if (rtb_IntegralGain > InitialEncoderReading_P.Clamping_zero_Value_l) {
    tmp_0 = InitialEncoderReading_P.Constant3_Value;
  } else {
    tmp_0 = InitialEncoderReading_P.Constant4_Value;
  }

  /* Switch: '<S31>/Switch' incorporates:
   *  Constant: '<S31>/Clamping_zero'
   *  Constant: '<S31>/Constant1'
   *  Logic: '<S31>/AND3'
   *  RelationalOperator: '<S31>/Equal1'
   *  RelationalOperator: '<S31>/Relational Operator'
   *  Switch: '<S31>/Switch1'
   *  Switch: '<S31>/Switch2'
   */
  if ((InitialEncoderReading_P.Clamping_zero_Value_l != rtb_DataTypeConversion) &&
      (tmp == tmp_0)) {
    rtb_IntegralGain = InitialEncoderReading_P.Constant1_Value_b;
  }

  /* Update for DiscreteIntegrator: '<S41>/Integrator' incorporates:
   *  Switch: '<S31>/Switch'
   */
  InitialEncoderReading_DW.Integrator_DSTATE_c +=
    InitialEncoderReading_P.Integrator_gainval_d * rtb_IntegralGain;

  /* Update for UnitDelay: '<S59>/UD'
   *
   * Block description for '<S59>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_DW.UD_DSTATE = rtb_TSamp;

  /* Update for UnitDelay: '<S3>/UD'
   *
   * Block description for '<S3>/UD':
   *
   *  Store in Global RAM
   */
  InitialEncoderReading_DW.UD_DSTATE_c = rtb_TSamp_m;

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
  InitialEncoderReading_M->Sizes.checksums[0] = (2823999014U);
  InitialEncoderReading_M->Sizes.checksums[1] = (3507945079U);
  InitialEncoderReading_M->Sizes.checksums[2] = (3544051671U);
  InitialEncoderReading_M->Sizes.checksums[3] = (3919148056U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[15];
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
    systemRan[8] = &rtAlwaysEnabled;
    systemRan[9] = &rtAlwaysEnabled;
    systemRan[10] = &rtAlwaysEnabled;
    systemRan[11] = &rtAlwaysEnabled;
    systemRan[12] = &rtAlwaysEnabled;
    systemRan[13] = &rtAlwaysEnabled;
    systemRan[14] = &rtAlwaysEnabled;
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

    /* InitializeConditions for DiscreteTransferFcn: '<S2>/Discrete Transfer Fcn1' */
    InitialEncoderReading_DW.DiscreteTransferFcn1_states =
      InitialEncoderReading_P.DiscreteTransferFcn1_InitialSta;

    /* InitializeConditions for DiscreteIntegrator: '<S97>/Integrator' */
    InitialEncoderReading_DW.Integrator_DSTATE =
      InitialEncoderReading_P.DiscretePIDController_InitialCo;

    /* InitializeConditions for DiscreteTransferFcn: '<S1>/Discrete Transfer Fcn1' */
    InitialEncoderReading_DW.DiscreteTransferFcn1_states_o =
      InitialEncoderReading_P.DiscreteTransferFcn1_InitialS_f;

    /* InitializeConditions for DiscreteIntegrator: '<S41>/Integrator' */
    InitialEncoderReading_DW.Integrator_DSTATE_c =
      InitialEncoderReading_P.DiscretePIDController_Initial_d;

    /* InitializeConditions for UnitDelay: '<S59>/UD'
     *
     * Block description for '<S59>/UD':
     *
     *  Store in Global RAM
     */
    InitialEncoderReading_DW.UD_DSTATE =
      InitialEncoderReading_P.DiscreteDerivative_ICPrevScaled;

    /* InitializeConditions for UnitDelay: '<S3>/UD'
     *
     * Block description for '<S3>/UD':
     *
     *  Store in Global RAM
     */
    InitialEncoderReading_DW.UD_DSTATE_c =
      InitialEncoderReading_P.DiscreteDerivative_ICPrevScal_j;

    /* Start for MATLABSystem: '<Root>/PWM2' */
    InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_n.isInitialized = 1;
    InitialEncoderReading_DW.obj_n.PinNumber = 15U;
    ret = EXT_PWMBlock_init(15U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 15U);
    }

    InitialEncoderReading_DW.obj_n.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM2' */

    /* Start for MATLABSystem: '<Root>/PWM3' */
    InitialEncoderReading_DW.obj.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj.isInitialized = 1;
    InitialEncoderReading_DW.obj.PinNumber = 14U;
    ret = EXT_PWMBlock_init(14U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 14U);
    }

    InitialEncoderReading_DW.obj.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM3' */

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
    InitialEncoderReading_DW.obj_nv.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_nv.isInitialized = 1;
    InitialEncoderReading_DW.obj_nv.PinNumber = 5U;
    ret = EXT_PWMBlock_init(5U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 5U);
    }

    InitialEncoderReading_DW.obj_nv.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM1' */

    /* Start for MATLABSystem: '<Root>/Encoder1' */
    InitialEncoderReading_DW.obj_h.Index = 0U;
    InitialEncoderReading_DW.obj_h.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_h.isSetupComplete = false;
    InitialEncoderReading_DW.obj_h.isInitialized = 1;
    MW_RaspiEncoderSetup(26, 19, &InitialEncoderReading_DW.obj_h.Index);
    InitialEncoderReading_DW.obj_h.isSetupComplete = true;

    /* InitializeConditions for MATLABSystem: '<Root>/Encoder1' */
    MW_RaspiEncoderReset(InitialEncoderReading_DW.obj_h.Index);

    /* Start for MATLABSystem: '<Root>/Encoder' */
    InitialEncoderReading_DW.obj_n2.Index = 0U;
    InitialEncoderReading_DW.obj_n2.matlabCodegenIsDeleted = false;
    InitialEncoderReading_DW.obj_n2.isSetupComplete = false;
    InitialEncoderReading_DW.obj_n2.isInitialized = 1;
    MW_RaspiEncoderSetup(13, 12, &InitialEncoderReading_DW.obj_n2.Index);
    InitialEncoderReading_DW.obj_n2.isSetupComplete = true;

    /* InitializeConditions for MATLABSystem: '<Root>/Encoder' */
    MW_RaspiEncoderReset(InitialEncoderReading_DW.obj_n2.Index);
  }
}

/* Model terminate function */
void InitialEncoderReading_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/PWM2' */
  if (!InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_n.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_n.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_n.isSetupComplete) {
      EXT_PWMBlock_terminate(InitialEncoderReading_DW.obj_n.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM2' */
  /* Terminate for MATLABSystem: '<Root>/PWM3' */
  if (!InitialEncoderReading_DW.obj.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj.isInitialized == 1) &&
        InitialEncoderReading_DW.obj.isSetupComplete) {
      EXT_PWMBlock_terminate(InitialEncoderReading_DW.obj.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM3' */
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
  if (!InitialEncoderReading_DW.obj_nv.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_nv.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_nv.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_nv.isSetupComplete) {
      EXT_PWMBlock_terminate(InitialEncoderReading_DW.obj_nv.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM1' */
  /* Terminate for MATLABSystem: '<Root>/Encoder1' */
  if (!InitialEncoderReading_DW.obj_h.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_h.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_h.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_h.isSetupComplete) {
      MW_RaspiEncoderRelease();
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Encoder1' */
  /* Terminate for MATLABSystem: '<Root>/Encoder' */
  if (!InitialEncoderReading_DW.obj_n2.matlabCodegenIsDeleted) {
    InitialEncoderReading_DW.obj_n2.matlabCodegenIsDeleted = true;
    if ((InitialEncoderReading_DW.obj_n2.isInitialized == 1) &&
        InitialEncoderReading_DW.obj_n2.isSetupComplete) {
      MW_RaspiEncoderRelease();
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Encoder' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
