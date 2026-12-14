/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading.h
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

#ifndef InitialEncoderReading_h_
#define InitialEncoderReading_h_
#ifndef InitialEncoderReading_COMMON_INCLUDES_
#define InitialEncoderReading_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#include "MW_RaspiEncoder.h"
#include "MW_pigs.h"
#endif                              /* InitialEncoderReading_COMMON_INCLUDES_ */

#include "InitialEncoderReading_types.h"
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
  real_T Constant1;                    /* '<Root>/Constant1' */
  real_T DiscreteTransferFcn;          /* '<Root>/Discrete Transfer Fcn' */
  real_T TmpSignalConversionAtTAQSigLogg[2];
  /* '<Root>/TmpSignal ConversionAtTAQSigLogging_InsertedFor_Mux_at_outport_0Inport1' */
  real_T RPM;                          /* '<Root>/Gain' */
  real_T dutynumber;                   /* '<Root>/Gain1' */
  real_T Saturation;                   /* '<S46>/Saturation' */
  real_T Switch;                       /* '<Root>/Switch' */
  real_T Abs;                          /* '<Root>/Abs' */
  int32_T Encoder;                     /* '<Root>/Encoder' */
} B_InitialEncoderReading_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  raspi_internal_PWMBlock_Initi_T obj; /* '<Root>/PWM1' */
  raspi_internal_PWMBlock_Initi_T obj_j;/* '<Root>/PWM' */
  codertarget_raspi_internal_Ro_T obj_n;/* '<Root>/Encoder' */
  real_T DiscreteTransferFcn_states;   /* '<Root>/Discrete Transfer Fcn' */
  real_T UD_DSTATE;                    /* '<S1>/UD' */
  real_T Integrator_DSTATE;            /* '<S39>/Integrator' */
  struct {
    void *LoggedData[2];
  } Scope1_PWORK;                      /* '<Root>/Scope1' */

  struct {
    void *LoggedData[2];
  } Scope2_PWORK;                      /* '<Root>/Scope2' */

  struct {
    void *LoggedData[3];
  } Scope3_PWORK;                      /* '<Root>/Scope3' */
} DW_InitialEncoderReading_T;

/* Parameters (default storage) */
struct P_InitialEncoderReading_T_ {
  real_T DiscretePIDController_I;     /* Mask Parameter: DiscretePIDController_I
                                       * Referenced by: '<S36>/Integral Gain'
                                       */
  real_T DiscreteDerivative_ICPrevScaled;
                              /* Mask Parameter: DiscreteDerivative_ICPrevScaled
                               * Referenced by: '<S1>/UD'
                               */
  real_T DiscretePIDController_InitialCo;
                              /* Mask Parameter: DiscretePIDController_InitialCo
                               * Referenced by: '<S39>/Integrator'
                               */
  real_T DiscretePIDController_LowerSatu;
                              /* Mask Parameter: DiscretePIDController_LowerSatu
                               * Referenced by:
                               *   '<S46>/Saturation'
                               *   '<S31>/DeadZone'
                               */
  real_T DiscretePIDController_P;     /* Mask Parameter: DiscretePIDController_P
                                       * Referenced by: '<S44>/Proportional Gain'
                                       */
  real_T DiscretePIDController_UpperSatu;
                              /* Mask Parameter: DiscretePIDController_UpperSatu
                               * Referenced by:
                               *   '<S46>/Saturation'
                               *   '<S31>/DeadZone'
                               */
  real_T Constant1_Value;              /* Expression: 0
                                        * Referenced by: '<S29>/Constant1'
                                        */
  real_T Constant1_Value_k;            /* Expression: 0
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T DiscreteTransferFcn_NumCoef;  /* Expression: 0.1
                                        * Referenced by: '<Root>/Discrete Transfer Fcn'
                                        */
  real_T DiscreteTransferFcn_DenCoef[2];/* Expression: [1 -0.9]
                                         * Referenced by: '<Root>/Discrete Transfer Fcn'
                                         */
  real_T DiscreteTransferFcn_InitialStat;/* Expression: 0
                                          * Referenced by: '<Root>/Discrete Transfer Fcn'
                                          */
  real_T TSamp_WtEt;                   /* Computed Parameter: TSamp_WtEt
                                        * Referenced by: '<S1>/TSamp'
                                        */
  real_T Gain_Gain;                    /* Expression: (-60)/(16*150)
                                        * Referenced by: '<Root>/Gain'
                                        */
  real_T Gain1_Gain;                   /* Expression: 1/44
                                        * Referenced by: '<Root>/Gain1'
                                        */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S39>/Integrator'
                                        */
  real_T Clamping_zero_Value;          /* Expression: 0
                                        * Referenced by: '<S29>/Clamping_zero'
                                        */
  real_T Constant_Value;               /* Expression: 0
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<Root>/Switch'
                                        */
  real_T Switch1_Threshold;            /* Expression: 0
                                        * Referenced by: '<Root>/Switch1'
                                        */
  int8_T Constant_Value_n;             /* Computed Parameter: Constant_Value_n
                                        * Referenced by: '<S29>/Constant'
                                        */
  int8_T Constant2_Value;              /* Computed Parameter: Constant2_Value
                                        * Referenced by: '<S29>/Constant2'
                                        */
  int8_T Constant3_Value;              /* Computed Parameter: Constant3_Value
                                        * Referenced by: '<S29>/Constant3'
                                        */
  int8_T Constant4_Value;              /* Computed Parameter: Constant4_Value
                                        * Referenced by: '<S29>/Constant4'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_InitialEncoderReading_T {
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
extern P_InitialEncoderReading_T InitialEncoderReading_P;

/* Block signals (default storage) */
extern B_InitialEncoderReading_T InitialEncoderReading_B;

/* Block states (default storage) */
extern DW_InitialEncoderReading_T InitialEncoderReading_DW;

/* Model entry point functions */
extern void InitialEncoderReading_initialize(void);
extern void InitialEncoderReading_step(void);
extern void InitialEncoderReading_terminate(void);

/* Real-time Model object */
extern RT_MODEL_InitialEncoderReadin_T *const InitialEncoderReading_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/Data Type Duplicate' : Unused code path elimination
 */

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
 * '<Root>' : 'InitialEncoderReading'
 * '<S1>'   : 'InitialEncoderReading/Discrete Derivative'
 * '<S2>'   : 'InitialEncoderReading/Discrete PID Controller'
 * '<S3>'   : 'InitialEncoderReading/Discrete PID Controller/Anti-windup'
 * '<S4>'   : 'InitialEncoderReading/Discrete PID Controller/D Gain'
 * '<S5>'   : 'InitialEncoderReading/Discrete PID Controller/External Derivative'
 * '<S6>'   : 'InitialEncoderReading/Discrete PID Controller/Filter'
 * '<S7>'   : 'InitialEncoderReading/Discrete PID Controller/Filter ICs'
 * '<S8>'   : 'InitialEncoderReading/Discrete PID Controller/I Gain'
 * '<S9>'   : 'InitialEncoderReading/Discrete PID Controller/Ideal P Gain'
 * '<S10>'  : 'InitialEncoderReading/Discrete PID Controller/Ideal P Gain Fdbk'
 * '<S11>'  : 'InitialEncoderReading/Discrete PID Controller/Integrator'
 * '<S12>'  : 'InitialEncoderReading/Discrete PID Controller/Integrator ICs'
 * '<S13>'  : 'InitialEncoderReading/Discrete PID Controller/N Copy'
 * '<S14>'  : 'InitialEncoderReading/Discrete PID Controller/N Gain'
 * '<S15>'  : 'InitialEncoderReading/Discrete PID Controller/P Copy'
 * '<S16>'  : 'InitialEncoderReading/Discrete PID Controller/Parallel P Gain'
 * '<S17>'  : 'InitialEncoderReading/Discrete PID Controller/Reset Signal'
 * '<S18>'  : 'InitialEncoderReading/Discrete PID Controller/Saturation'
 * '<S19>'  : 'InitialEncoderReading/Discrete PID Controller/Saturation Fdbk'
 * '<S20>'  : 'InitialEncoderReading/Discrete PID Controller/Sum'
 * '<S21>'  : 'InitialEncoderReading/Discrete PID Controller/Sum Fdbk'
 * '<S22>'  : 'InitialEncoderReading/Discrete PID Controller/Tracking Mode'
 * '<S23>'  : 'InitialEncoderReading/Discrete PID Controller/Tracking Mode Sum'
 * '<S24>'  : 'InitialEncoderReading/Discrete PID Controller/Tsamp - Integral'
 * '<S25>'  : 'InitialEncoderReading/Discrete PID Controller/Tsamp - Ngain'
 * '<S26>'  : 'InitialEncoderReading/Discrete PID Controller/postSat Signal'
 * '<S27>'  : 'InitialEncoderReading/Discrete PID Controller/preInt Signal'
 * '<S28>'  : 'InitialEncoderReading/Discrete PID Controller/preSat Signal'
 * '<S29>'  : 'InitialEncoderReading/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S30>'  : 'InitialEncoderReading/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S31>'  : 'InitialEncoderReading/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S32>'  : 'InitialEncoderReading/Discrete PID Controller/D Gain/Disabled'
 * '<S33>'  : 'InitialEncoderReading/Discrete PID Controller/External Derivative/Disabled'
 * '<S34>'  : 'InitialEncoderReading/Discrete PID Controller/Filter/Disabled'
 * '<S35>'  : 'InitialEncoderReading/Discrete PID Controller/Filter ICs/Disabled'
 * '<S36>'  : 'InitialEncoderReading/Discrete PID Controller/I Gain/Internal Parameters'
 * '<S37>'  : 'InitialEncoderReading/Discrete PID Controller/Ideal P Gain/Passthrough'
 * '<S38>'  : 'InitialEncoderReading/Discrete PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S39>'  : 'InitialEncoderReading/Discrete PID Controller/Integrator/Discrete'
 * '<S40>'  : 'InitialEncoderReading/Discrete PID Controller/Integrator ICs/Internal IC'
 * '<S41>'  : 'InitialEncoderReading/Discrete PID Controller/N Copy/Disabled wSignal Specification'
 * '<S42>'  : 'InitialEncoderReading/Discrete PID Controller/N Gain/Disabled'
 * '<S43>'  : 'InitialEncoderReading/Discrete PID Controller/P Copy/Disabled'
 * '<S44>'  : 'InitialEncoderReading/Discrete PID Controller/Parallel P Gain/Internal Parameters'
 * '<S45>'  : 'InitialEncoderReading/Discrete PID Controller/Reset Signal/Disabled'
 * '<S46>'  : 'InitialEncoderReading/Discrete PID Controller/Saturation/Enabled'
 * '<S47>'  : 'InitialEncoderReading/Discrete PID Controller/Saturation Fdbk/Disabled'
 * '<S48>'  : 'InitialEncoderReading/Discrete PID Controller/Sum/Sum_PI'
 * '<S49>'  : 'InitialEncoderReading/Discrete PID Controller/Sum Fdbk/Disabled'
 * '<S50>'  : 'InitialEncoderReading/Discrete PID Controller/Tracking Mode/Disabled'
 * '<S51>'  : 'InitialEncoderReading/Discrete PID Controller/Tracking Mode Sum/Passthrough'
 * '<S52>'  : 'InitialEncoderReading/Discrete PID Controller/Tsamp - Integral/TsSignalSpecification'
 * '<S53>'  : 'InitialEncoderReading/Discrete PID Controller/Tsamp - Ngain/Passthrough'
 * '<S54>'  : 'InitialEncoderReading/Discrete PID Controller/postSat Signal/Forward_Path'
 * '<S55>'  : 'InitialEncoderReading/Discrete PID Controller/preInt Signal/Internal PreInt'
 * '<S56>'  : 'InitialEncoderReading/Discrete PID Controller/preSat Signal/Forward_Path'
 */
#endif                                 /* InitialEncoderReading_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
