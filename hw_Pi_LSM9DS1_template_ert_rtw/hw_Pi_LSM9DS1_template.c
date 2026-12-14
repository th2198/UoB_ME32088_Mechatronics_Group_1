/*
 * hw_Pi_LSM9DS1_template.c
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "hw_Pi_LSM9DS1_template".
 *
 * Model version              : 5.3
 * Simulink Coder version : 25.2 (R2025b) 28-Jul-2025
 * C source code generated on : Mon Dec  7 12:54:24 2026
 *
 * Target selection: ert.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (32-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "hw_Pi_LSM9DS1_template.h"
#include "rtwtypes.h"
#include <string.h>
#include <stddef.h>
#include "hw_Pi_LSM9DS1_template_private.h"

/* Block signals (default storage) */
B_hw_Pi_LSM9DS1_template_T hw_Pi_LSM9DS1_template_B;

/* Block states (default storage) */
DW_hw_Pi_LSM9DS1_template_T hw_Pi_LSM9DS1_template_DW;

/* Real-time model */
static RT_MODEL_hw_Pi_LSM9DS1_templa_T hw_Pi_LSM9DS1_template_M_;
RT_MODEL_hw_Pi_LSM9DS1_templa_T *const hw_Pi_LSM9DS1_template_M =
  &hw_Pi_LSM9DS1_template_M_;

/* Model step function */
void hw_Pi_LSM9DS1_template_step(void)
{
  int32_T i;
  int16_T rtb_uBytetoint16;
  int16_T rtb_uBytetoint16_b;
  int16_T rtb_uBytetoint16_c;
  uint8_T output_raw[6];
  uint8_T tmp[6];
  uint8_T status;

  /* MATLABSystem: '<Root>/Read ACCEL registers' */
  status = 40U;
  status = MW_I2C_MasterWrite(hw_Pi_LSM9DS1_template_DW.obj_h.MW_I2C_HANDLE,
    107U, &status, 1U, true, false);
  if (status == 0) {
    MW_I2C_MasterRead(hw_Pi_LSM9DS1_template_DW.obj_h.MW_I2C_HANDLE, 107U,
                      &output_raw[0], 6U, false, true);
    memcpy((void *)&tmp[0], (void *)&output_raw[0], (size_t)6 * sizeof(uint8_T));
  } else {
    for (i = 0; i < 6; i++) {
      tmp[i] = 0U;
    }
  }

  /* S-Function (byte2any_svd): '<Root>/2 Byte to int16' incorporates:
   *  MATLABSystem: '<Root>/Read ACCEL registers'
   */

  /* Unpack: <Root>/2 Byte to int16 */
  {
    uint32_T MW_inputPortOffset = 0U;
    uint16_T MW_outputPortWidth = 0U;

    /* Packed input data type - uint8_T */
    void* unpackData = &tmp[0];

    /* Unpacking the values to output 1 */
    /* Output data type - int16_T, size - 1 */
    {
      MW_outputPortWidth = sizeof(int16_T);
      memcpy((void*)&rtb_uBytetoint16, (void *)&(((uint8_T *)unpackData)
              [MW_inputPortOffset]), MW_outputPortWidth);
    }
  }

  /* S-Function (byte2any_svd): '<Root>/2 Byte to int16_b' incorporates:
   *  MATLABSystem: '<Root>/Read ACCEL registers'
   */

  /* Unpack: <Root>/2 Byte to int16_b */
  {
    uint32_T MW_inputPortOffset = 0U;
    uint16_T MW_outputPortWidth = 0U;

    /* Packed input data type - uint8_T */
    void* unpackData = &tmp[2];

    /* Unpacking the values to output 1 */
    /* Output data type - int16_T, size - 1 */
    {
      MW_outputPortWidth = sizeof(int16_T);
      memcpy((void*)&rtb_uBytetoint16_b, (void *)&(((uint8_T *)unpackData)
              [MW_inputPortOffset]), MW_outputPortWidth);
    }
  }

  /* S-Function (byte2any_svd): '<Root>/2 Byte to int16_c' incorporates:
   *  MATLABSystem: '<Root>/Read ACCEL registers'
   */

  /* Unpack: <Root>/2 Byte to int16_c */
  {
    uint32_T MW_inputPortOffset = 0U;
    uint16_T MW_outputPortWidth = 0U;

    /* Packed input data type - uint8_T */
    void* unpackData = &tmp[4];

    /* Unpacking the values to output 1 */
    /* Output data type - int16_T, size - 1 */
    {
      MW_outputPortWidth = sizeof(int16_T);
      memcpy((void*)&rtb_uBytetoint16_c, (void *)&(((uint8_T *)unpackData)
              [MW_inputPortOffset]), MW_outputPortWidth);
    }
  }

  /* Gain: '<Root>/Gain' incorporates:
   *  SignalConversion generated from: '<Root>/Gain'
   */
  hw_Pi_LSM9DS1_template_B.ACCEL[0] = hw_Pi_LSM9DS1_template_P.Gain_Gain *
    rtb_uBytetoint16;
  hw_Pi_LSM9DS1_template_B.ACCEL[1] = hw_Pi_LSM9DS1_template_P.Gain_Gain *
    rtb_uBytetoint16_b;
  hw_Pi_LSM9DS1_template_B.ACCEL[2] = hw_Pi_LSM9DS1_template_P.Gain_Gain *
    rtb_uBytetoint16_c;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  if (!(++hw_Pi_LSM9DS1_template_M->Timing.clockTick0)) {
    ++hw_Pi_LSM9DS1_template_M->Timing.clockTickH0;
  }

  hw_Pi_LSM9DS1_template_M->Timing.taskTime0 =
    hw_Pi_LSM9DS1_template_M->Timing.clockTick0 *
    hw_Pi_LSM9DS1_template_M->Timing.stepSize0 +
    hw_Pi_LSM9DS1_template_M->Timing.clockTickH0 *
    hw_Pi_LSM9DS1_template_M->Timing.stepSize0 * 4294967296.0;
  switch (hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufReadBuf1) {
   case 0:
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1 = 1;
    break;

   case 1:
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1 = 0;
    break;

   default:
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1 =
      !hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufLastBufWr1;
    break;
  }

  hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufClockTick1
    [hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1] =
    hw_Pi_LSM9DS1_template_M->Timing.clockTick0;
  hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufClockTickH1
    [hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1] =
    hw_Pi_LSM9DS1_template_M->Timing.clockTickH0;
  hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufLastBufWr1 =
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1;
  hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1 = 0xFF;
}

/* Model initialize function */
void hw_Pi_LSM9DS1_template_initialize(void)
{
  /* Registration code */

  /* initialize real-time model */
  (void) memset((void *)hw_Pi_LSM9DS1_template_M, 0,
                sizeof(RT_MODEL_hw_Pi_LSM9DS1_templa_T));
  rtmSetTFinal(hw_Pi_LSM9DS1_template_M, -1);
  hw_Pi_LSM9DS1_template_M->Timing.stepSize0 = 0.1;

  /* External mode info */
  hw_Pi_LSM9DS1_template_M->Sizes.checksums[0] = (1228085902U);
  hw_Pi_LSM9DS1_template_M->Sizes.checksums[1] = (1290385127U);
  hw_Pi_LSM9DS1_template_M->Sizes.checksums[2] = (266740117U);
  hw_Pi_LSM9DS1_template_M->Sizes.checksums[3] = (3780340889U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[5];
    hw_Pi_LSM9DS1_template_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    systemRan[3] = &rtAlwaysEnabled;
    systemRan[4] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(hw_Pi_LSM9DS1_template_M->extModeInfo,
      &hw_Pi_LSM9DS1_template_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(hw_Pi_LSM9DS1_template_M->extModeInfo,
                        hw_Pi_LSM9DS1_template_M->Sizes.checksums);
    rteiSetTPtr(hw_Pi_LSM9DS1_template_M->extModeInfo, rtmGetTPtr
                (hw_Pi_LSM9DS1_template_M));
  }

  /* block I/O */
  (void) memset(((void *) &hw_Pi_LSM9DS1_template_B), 0,
                sizeof(B_hw_Pi_LSM9DS1_template_T));

  /* states (dwork) */
  (void) memset((void *)&hw_Pi_LSM9DS1_template_DW, 0,
                sizeof(DW_hw_Pi_LSM9DS1_template_T));

  /* Start for MATLABSystem: '<Root>/Read ACCEL registers' */
  hw_Pi_LSM9DS1_template_DW.obj_h.matlabCodegenIsDeleted = false;
  hw_Pi_LSM9DS1_template_DW.objisempty = true;
  hw_Pi_LSM9DS1_template_DW.obj_h.isInitialized = 1;
  hw_Pi_LSM9DS1_template_DW.obj_h.MW_I2C_HANDLE = MW_I2C_Open(1, MW_I2C_MASTER);
  hw_Pi_LSM9DS1_template_DW.obj_h.BusSpeed = 100000U;
  MW_I2C_SetBusSpeed(hw_Pi_LSM9DS1_template_DW.obj_h.MW_I2C_HANDLE, 100000U);
  hw_Pi_LSM9DS1_template_DW.obj_h.isSetupComplete = true;

  /* Start for Atomic SubSystem: '<Root>/Initialize Function' */
  /* Start for MATLABSystem: '<S1>/Initialise GYRO' */
  hw_Pi_LSM9DS1_template_DW.obj.matlabCodegenIsDeleted = false;
  hw_Pi_LSM9DS1_template_DW.objisempty_d = true;
  hw_Pi_LSM9DS1_template_DW.obj.isInitialized = 1;
  hw_Pi_LSM9DS1_template_DW.obj.MW_I2C_HANDLE = MW_I2C_Open(1, MW_I2C_MASTER);
  hw_Pi_LSM9DS1_template_DW.obj.BusSpeed = 100000U;
  MW_I2C_SetBusSpeed(hw_Pi_LSM9DS1_template_DW.obj.MW_I2C_HANDLE, 100000U);
  hw_Pi_LSM9DS1_template_DW.obj.isSetupComplete = true;

  /* Start for MATLABSystem: '<S1>/Initialise ACCEL' */
  hw_Pi_LSM9DS1_template_DW.obj_k.matlabCodegenIsDeleted = false;
  hw_Pi_LSM9DS1_template_DW.objisempty_du = true;
  hw_Pi_LSM9DS1_template_DW.obj_k.isInitialized = 1;
  hw_Pi_LSM9DS1_template_DW.obj_k.MW_I2C_HANDLE = MW_I2C_Open(1, MW_I2C_MASTER);
  hw_Pi_LSM9DS1_template_DW.obj_k.BusSpeed = 100000U;
  MW_I2C_SetBusSpeed(hw_Pi_LSM9DS1_template_DW.obj_k.MW_I2C_HANDLE, 100000U);
  hw_Pi_LSM9DS1_template_DW.obj_k.isSetupComplete = true;

  /* End of Start for SubSystem: '<Root>/Initialize Function' */
  {
    uint8_T b_SwappedDataBytes[2];
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufReadBuf1 = 0xFF;
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufWriteBuf1 = 0xFF;
    hw_Pi_LSM9DS1_template_M->Timing.rtmDbBufLastBufWr1 = 0;

    /* Outputs for Atomic SubSystem: '<Root>/Initialize Function' */
    /* MATLABSystem: '<S1>/Initialise GYRO' incorporates:
     *  Constant: '<S1>/Constant'
     */
    b_SwappedDataBytes[0] = 16U;
    b_SwappedDataBytes[1] = hw_Pi_LSM9DS1_template_P.Constant_Value;
    MW_I2C_MasterWrite(hw_Pi_LSM9DS1_template_DW.obj.MW_I2C_HANDLE, 107U,
                       &b_SwappedDataBytes[0], 2U, false, false);

    /* MATLABSystem: '<S1>/Initialise ACCEL' incorporates:
     *  Constant: '<S1>/Constant2'
     */
    b_SwappedDataBytes[0] = 32U;
    b_SwappedDataBytes[1] = hw_Pi_LSM9DS1_template_P.Constant2_Value;
    MW_I2C_MasterWrite(hw_Pi_LSM9DS1_template_DW.obj_k.MW_I2C_HANDLE, 107U,
                       &b_SwappedDataBytes[0], 2U, false, false);

    /* End of Outputs for SubSystem: '<Root>/Initialize Function' */
  }
}

/* Model terminate function */
void hw_Pi_LSM9DS1_template_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/Read ACCEL registers' */
  if (!hw_Pi_LSM9DS1_template_DW.obj_h.matlabCodegenIsDeleted) {
    hw_Pi_LSM9DS1_template_DW.obj_h.matlabCodegenIsDeleted = true;
    if ((hw_Pi_LSM9DS1_template_DW.obj_h.isInitialized == 1) &&
        hw_Pi_LSM9DS1_template_DW.obj_h.isSetupComplete) {
      MW_I2C_Close(hw_Pi_LSM9DS1_template_DW.obj_h.MW_I2C_HANDLE);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Read ACCEL registers' */
  /* Terminate for Atomic SubSystem: '<Root>/Initialize Function' */
  /* Terminate for MATLABSystem: '<S1>/Initialise GYRO' */
  if (!hw_Pi_LSM9DS1_template_DW.obj.matlabCodegenIsDeleted) {
    hw_Pi_LSM9DS1_template_DW.obj.matlabCodegenIsDeleted = true;
    if ((hw_Pi_LSM9DS1_template_DW.obj.isInitialized == 1) &&
        hw_Pi_LSM9DS1_template_DW.obj.isSetupComplete) {
      MW_I2C_Close(hw_Pi_LSM9DS1_template_DW.obj.MW_I2C_HANDLE);
    }
  }

  /* End of Terminate for MATLABSystem: '<S1>/Initialise GYRO' */

  /* Terminate for MATLABSystem: '<S1>/Initialise ACCEL' */
  if (!hw_Pi_LSM9DS1_template_DW.obj_k.matlabCodegenIsDeleted) {
    hw_Pi_LSM9DS1_template_DW.obj_k.matlabCodegenIsDeleted = true;
    if ((hw_Pi_LSM9DS1_template_DW.obj_k.isInitialized == 1) &&
        hw_Pi_LSM9DS1_template_DW.obj_k.isSetupComplete) {
      MW_I2C_Close(hw_Pi_LSM9DS1_template_DW.obj_k.MW_I2C_HANDLE);
    }
  }

  /* End of Terminate for MATLABSystem: '<S1>/Initialise ACCEL' */
  /* End of Terminate for SubSystem: '<Root>/Initialize Function' */
}
