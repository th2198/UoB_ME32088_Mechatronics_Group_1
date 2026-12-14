/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Motor_Run_Test.c
 *
 * Code generated for Simulink model 'Motor_Run_Test'.
 *
 * Model version                  : 1.3
 * Simulink Coder version         : 25.2 (R2025b) 28-Jul-2025
 * C/C++ source code generated on : Wed Dec  2 13:55:32 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (32-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Motor_Run_Test.h"
#include "Motor_Run_Test_private.h"
#include "rtwtypes.h"
#include <math.h>

/* Block signals (default storage) */
B_Motor_Run_Test_T Motor_Run_Test_B;

/* Block states (default storage) */
DW_Motor_Run_Test_T Motor_Run_Test_DW;

/* Real-time model */
static RT_MODEL_Motor_Run_Test_T Motor_Run_Test_M_;
RT_MODEL_Motor_Run_Test_T *const Motor_Run_Test_M = &Motor_Run_Test_M_;
real_T rt_roundd_snf(real_T u)
{
  real_T y;
  if (fabs(u) < 4.503599627370496E+15) {
    if (u >= 0.5) {
      y = floor(u + 0.5);
    } else if (u > -0.5) {
      y = u * 0.0;
    } else {
      y = ceil(u - 0.5);
    }
  } else {
    y = u;
  }

  return y;
}

/* Model step function */
void Motor_Run_Test_step(void)
{
  real_T y;
  uint8_T tmp;

  /* Start for MATLABSystem: '<Root>/PWM' incorporates:
   *  Constant: '<Root>/Constant'
   */
  if (Motor_Run_Test_P.Constant_Value <= 1.0) {
    y = Motor_Run_Test_P.Constant_Value;
  } else {
    y = 1.0;
  }

  if (!(y >= 0.0)) {
    y = 0.0;
  }

  /* MATLABSystem: '<Root>/PWM' */
  EXT_PWMBlock_setDutyCycle(Motor_Run_Test_DW.obj.PinNumber, y);

  /* MATLABSystem: '<Root>/GPIO Write' incorporates:
   *  Constant: '<Root>/Constant1'
   */
  y = rt_roundd_snf(Motor_Run_Test_P.Constant1_Value);
  if (y < 256.0) {
    if (y >= 0.0) {
      tmp = (uint8_T)y;
    } else {
      tmp = 0U;
    }
  } else {
    tmp = MAX_uint8_T;
  }

  EXT_GPIO_write(20U, tmp);

  /* End of MATLABSystem: '<Root>/GPIO Write' */

  /* MATLABSystem: '<Root>/GPIO Read' */
  EXT_GPIO_read(26U, &Motor_Run_Test_B.GPIORead);

  /* MATLABSystem: '<Root>/GPIO Read1' */
  EXT_GPIO_read(16U, &Motor_Run_Test_B.pin16);

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   */
  Motor_Run_Test_M->Timing.taskTime0 =
    ((time_T)(++Motor_Run_Test_M->Timing.clockTick0)) *
    Motor_Run_Test_M->Timing.stepSize0;
}

/* Model initialize function */
void Motor_Run_Test_initialize(void)
{
  /* Registration code */
  rtmSetTFinal(Motor_Run_Test_M, -1);
  Motor_Run_Test_M->Timing.stepSize0 = 0.2;

  /* External mode info */
  Motor_Run_Test_M->Sizes.checksums[0] = (1448402285U);
  Motor_Run_Test_M->Sizes.checksums[1] = (2496040485U);
  Motor_Run_Test_M->Sizes.checksums[2] = (1682561958U);
  Motor_Run_Test_M->Sizes.checksums[3] = (722724627U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[5];
    Motor_Run_Test_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    systemRan[3] = &rtAlwaysEnabled;
    systemRan[4] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(Motor_Run_Test_M->extModeInfo,
      &Motor_Run_Test_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(Motor_Run_Test_M->extModeInfo,
                        Motor_Run_Test_M->Sizes.checksums);
    rteiSetTPtr(Motor_Run_Test_M->extModeInfo, rtmGetTPtr(Motor_Run_Test_M));
  }

  {
    int32_T ret;
    char_T b[45];
    static const char_T b_0[45] =
      "Unable to configure pin %u for PWM output.\\n";

    /* Start for MATLABSystem: '<Root>/PWM' */
    Motor_Run_Test_DW.obj.matlabCodegenIsDeleted = false;
    Motor_Run_Test_DW.obj.isInitialized = 1;
    Motor_Run_Test_DW.obj.PinNumber = 21U;
    ret = EXT_PWMBlock_init(21U, 500U, 0.0);
    if (ret != 0) {
      for (ret = 0; ret < 45; ret++) {
        b[ret] = b_0[ret];
      }

      printf(&b[0], 21U);
    }

    Motor_Run_Test_DW.obj.isSetupComplete = true;

    /* End of Start for MATLABSystem: '<Root>/PWM' */

    /* Start for MATLABSystem: '<Root>/GPIO Write' */
    Motor_Run_Test_DW.obj_h.matlabCodegenIsDeleted = false;
    Motor_Run_Test_DW.obj_h.isInitialized = 1;
    EXT_GPIO_init(20U, true);
    Motor_Run_Test_DW.obj_h.isSetupComplete = true;

    /* Start for MATLABSystem: '<Root>/GPIO Read' */
    Motor_Run_Test_DW.obj_b.matlabCodegenIsDeleted = false;
    Motor_Run_Test_DW.obj_b.isInitialized = 1;
    EXT_GPIO_init(26U, false);
    Motor_Run_Test_DW.obj_b.isSetupComplete = true;

    /* Start for MATLABSystem: '<Root>/GPIO Read1' */
    Motor_Run_Test_DW.obj_i.matlabCodegenIsDeleted = false;
    Motor_Run_Test_DW.obj_i.isInitialized = 1;
    EXT_GPIO_init(16U, false);
    Motor_Run_Test_DW.obj_i.isSetupComplete = true;
  }
}

/* Model terminate function */
void Motor_Run_Test_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/PWM' */
  if (!Motor_Run_Test_DW.obj.matlabCodegenIsDeleted) {
    Motor_Run_Test_DW.obj.matlabCodegenIsDeleted = true;
    if ((Motor_Run_Test_DW.obj.isInitialized == 1) &&
        Motor_Run_Test_DW.obj.isSetupComplete) {
      EXT_PWMBlock_terminate(Motor_Run_Test_DW.obj.PinNumber);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/PWM' */

  /* Terminate for MATLABSystem: '<Root>/GPIO Write' */
  if (!Motor_Run_Test_DW.obj_h.matlabCodegenIsDeleted) {
    Motor_Run_Test_DW.obj_h.matlabCodegenIsDeleted = true;
    if ((Motor_Run_Test_DW.obj_h.isInitialized == 1) &&
        Motor_Run_Test_DW.obj_h.isSetupComplete) {
      EXT_GPIO_terminate(20U);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/GPIO Write' */

  /* Terminate for MATLABSystem: '<Root>/GPIO Read' */
  if (!Motor_Run_Test_DW.obj_b.matlabCodegenIsDeleted) {
    Motor_Run_Test_DW.obj_b.matlabCodegenIsDeleted = true;
    if ((Motor_Run_Test_DW.obj_b.isInitialized == 1) &&
        Motor_Run_Test_DW.obj_b.isSetupComplete) {
      EXT_GPIO_terminate(26U);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/GPIO Read' */
  /* Terminate for MATLABSystem: '<Root>/GPIO Read1' */
  if (!Motor_Run_Test_DW.obj_i.matlabCodegenIsDeleted) {
    Motor_Run_Test_DW.obj_i.matlabCodegenIsDeleted = true;
    if ((Motor_Run_Test_DW.obj_i.isInitialized == 1) &&
        Motor_Run_Test_DW.obj_i.isSetupComplete) {
      EXT_GPIO_terminate(16U);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/GPIO Read1' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
