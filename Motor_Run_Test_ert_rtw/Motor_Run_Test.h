/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Motor_Run_Test.h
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

#ifndef Motor_Run_Test_h_
#define Motor_Run_Test_h_
#ifndef Motor_Run_Test_COMMON_INCLUDES_
#define Motor_Run_Test_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#include "MW_gpio.h"
#include "MW_pigs.h"
#endif                                 /* Motor_Run_Test_COMMON_INCLUDES_ */

#include "Motor_Run_Test_types.h"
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
  boolean_T pin16;                     /* '<Root>/GPIO Read1' */
  boolean_T GPIORead;                  /* '<Root>/GPIO Read' */
} B_Motor_Run_Test_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  raspi_internal_PWMBlock_Motor_T obj; /* '<Root>/PWM' */
  codertarget_raspi_internal_Ra_T obj_i;/* '<Root>/GPIO Read1' */
  codertarget_raspi_internal_Ra_T obj_b;/* '<Root>/GPIO Read' */
  codertarget_raspi_internal__o_T obj_h;/* '<Root>/GPIO Write' */
} DW_Motor_Run_Test_T;

/* Parameters (default storage) */
struct P_Motor_Run_Test_T_ {
  real_T Constant_Value;               /* Expression: 0.5
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T Constant1_Value;              /* Expression: 0
                                        * Referenced by: '<Root>/Constant1'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_Motor_Run_Test_T {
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
    time_T stepSize0;
    time_T tFinal;
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block parameters (default storage) */
extern P_Motor_Run_Test_T Motor_Run_Test_P;

/* Block signals (default storage) */
extern B_Motor_Run_Test_T Motor_Run_Test_B;

/* Block states (default storage) */
extern DW_Motor_Run_Test_T Motor_Run_Test_DW;

/* Model entry point functions */
extern void Motor_Run_Test_initialize(void);
extern void Motor_Run_Test_step(void);
extern void Motor_Run_Test_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Motor_Run_Test_T *const Motor_Run_Test_M;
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
 * '<Root>' : 'Motor_Run_Test'
 */
#endif                                 /* Motor_Run_Test_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
