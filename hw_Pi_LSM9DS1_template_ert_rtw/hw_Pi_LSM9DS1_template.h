/*
 * hw_Pi_LSM9DS1_template.h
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

#ifndef hw_Pi_LSM9DS1_template_h_
#define hw_Pi_LSM9DS1_template_h_
#ifndef hw_Pi_LSM9DS1_template_COMMON_INCLUDES_
#define hw_Pi_LSM9DS1_template_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "string.h"
#include "MW_I2C.h"
#endif                             /* hw_Pi_LSM9DS1_template_COMMON_INCLUDES_ */

#include "hw_Pi_LSM9DS1_template_types.h"
#include <string.h>
#include <stddef.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetRTWExtModeInfo
#define rtmGetRTWExtModeInfo(rtm)      ((rtm)->extModeInfo)
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   ((rtm)->Timing.taskTime0)
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                (&(rtm)->Timing.taskTime0)
#endif

/* Block signals (default storage) */
typedef struct {
  int32_T ACCEL[3];                    /* '<Root>/Gain' */
} B_hw_Pi_LSM9DS1_template_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  codertarget_raspi_internal_I2_T obj; /* '<S1>/Initialise GYRO' */
  codertarget_raspi_internal_I2_T obj_k;/* '<S1>/Initialise ACCEL' */
  codertarget_raspi_internal__e_T obj_h;/* '<Root>/Read ACCEL registers' */
  struct {
    void *LoggedData;
  } Scope2_PWORK;                      /* '<Root>/Scope2' */

  boolean_T objisempty;                /* '<Root>/Read ACCEL registers' */
  boolean_T objisempty_d;              /* '<S1>/Initialise GYRO' */
  boolean_T objisempty_du;             /* '<S1>/Initialise ACCEL' */
} DW_hw_Pi_LSM9DS1_template_T;

/* Parameters (default storage) */
struct P_hw_Pi_LSM9DS1_template_T_ {
  int16_T Gain_Gain;                   /* Computed Parameter: Gain_Gain
                                        * Referenced by: '<Root>/Gain'
                                        */
  uint8_T Constant_Value;              /* Expression: 0x60
                                        * Referenced by: '<S1>/Constant'
                                        */
  uint8_T Constant2_Value;             /* Expression: 0x20
                                        * Referenced by: '<S1>/Constant2'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_hw_Pi_LSM9DS1_templat_T {
  const char_T *errorStatus;
  RTWExtModeInfo *extModeInfo;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    uint32_T checksums[4];
  } Sizes;

  /*
   * SpecialInfo:
   * The following substructure contains special information
   * related to other components that are dependent on RTW.
   */
  struct {
    const void *mappingInfo;
  } SpecialInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    time_T taskTime0;
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    uint8_T rtmDbBufReadBuf1;
    uint8_T rtmDbBufWriteBuf1;
    boolean_T rtmDbBufLastBufWr1;
    uint32_T rtmDbBufClockTick1[2];
    uint32_T rtmDbBufClockTickH1[2];
    time_T tFinal;
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block parameters (default storage) */
extern P_hw_Pi_LSM9DS1_template_T hw_Pi_LSM9DS1_template_P;

/* Block signals (default storage) */
extern B_hw_Pi_LSM9DS1_template_T hw_Pi_LSM9DS1_template_B;

/* Block states (default storage) */
extern DW_hw_Pi_LSM9DS1_template_T hw_Pi_LSM9DS1_template_DW;

/* Model entry point functions */
extern void hw_Pi_LSM9DS1_template_initialize(void);
extern void hw_Pi_LSM9DS1_template_step(void);
extern void hw_Pi_LSM9DS1_template_terminate(void);

/* Real-time Model object */
extern RT_MODEL_hw_Pi_LSM9DS1_templa_T *const hw_Pi_LSM9DS1_template_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'hw_Pi_LSM9DS1_template'
 * '<S1>'   : 'hw_Pi_LSM9DS1_template/Initialize Function'
 */
#endif                                 /* hw_Pi_LSM9DS1_template_h_ */
