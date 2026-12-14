/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading.h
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
  real_T ErrorRPM;                     /* '<S2>/Sum' */
  real_T Saturation;                   /* '<S104>/Saturation' */
  real_T dutynumber;                   /* '<S2>/Gain2' */
  real_T dutynumber_p;                 /* '<S2>/Gain1' */
  real_T Constant1;                    /* '<Root>/Constant1' */
  real_T ErrorRPM_l;                   /* '<S1>/Sum' */
  real_T Saturation_d;                 /* '<S48>/Saturation' */
  real_T dutynumber_i;                 /* '<S1>/Gain2' */
  real_T dutynumber_n;                 /* '<S1>/Gain1' */
  real_T RPM;                          /* '<S2>/Gain' */
  real_T RPM_g;                        /* '<S1>/Gain' */
} B_InitialEncoderReading_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  raspi_internal_PWMBlock_Initi_T obj; /* '<Root>/PWM3' */
  raspi_internal_PWMBlock_Initi_T obj_n;/* '<Root>/PWM2' */
  raspi_internal_PWMBlock_Initi_T obj_nv;/* '<Root>/PWM1' */
  raspi_internal_PWMBlock_Initi_T obj_j;/* '<Root>/PWM' */
  codertarget_raspi_internal_Ro_T obj_h;/* '<Root>/Encoder1' */
  codertarget_raspi_internal_Ro_T obj_n2;/* '<Root>/Encoder' */
  real_T DiscreteTransferFcn1_states;  /* '<S2>/Discrete Transfer Fcn1' */
  real_T Integrator_DSTATE;            /* '<S97>/Integrator' */
  real_T DiscreteTransferFcn1_states_o;/* '<S1>/Discrete Transfer Fcn1' */
  real_T Integrator_DSTATE_c;          /* '<S41>/Integrator' */
  real_T UD_DSTATE;                    /* '<S59>/UD' */
  real_T UD_DSTATE_c;                  /* '<S3>/UD' */
} DW_InitialEncoderReading_T;

/* Parameters (default storage) */
struct P_InitialEncoderReading_T_ {
  real_T DiscretePIDController_I;     /* Mask Parameter: DiscretePIDController_I
                                       * Referenced by: '<S94>/Integral Gain'
                                       */
  real_T DiscretePIDController_I_h; /* Mask Parameter: DiscretePIDController_I_h
                                     * Referenced by: '<S38>/Integral Gain'
                                     */
  real_T DiscreteDerivative_ICPrevScaled;
                              /* Mask Parameter: DiscreteDerivative_ICPrevScaled
                               * Referenced by: '<S59>/UD'
                               */
  real_T DiscreteDerivative_ICPrevScal_j;
                              /* Mask Parameter: DiscreteDerivative_ICPrevScal_j
                               * Referenced by: '<S3>/UD'
                               */
  real_T DiscretePIDController_InitialCo;
                              /* Mask Parameter: DiscretePIDController_InitialCo
                               * Referenced by: '<S97>/Integrator'
                               */
  real_T DiscretePIDController_Initial_d;
                              /* Mask Parameter: DiscretePIDController_Initial_d
                               * Referenced by: '<S41>/Integrator'
                               */
  real_T DiscretePIDController_LowerSatu;
                              /* Mask Parameter: DiscretePIDController_LowerSatu
                               * Referenced by:
                               *   '<S104>/Saturation'
                               *   '<S89>/DeadZone'
                               */
  real_T DiscretePIDController_LowerSa_c;
                              /* Mask Parameter: DiscretePIDController_LowerSa_c
                               * Referenced by:
                               *   '<S48>/Saturation'
                               *   '<S33>/DeadZone'
                               */
  real_T DiscretePIDController_P;     /* Mask Parameter: DiscretePIDController_P
                                       * Referenced by: '<S102>/Proportional Gain'
                                       */
  real_T DiscretePIDController_P_e; /* Mask Parameter: DiscretePIDController_P_e
                                     * Referenced by: '<S46>/Proportional Gain'
                                     */
  real_T DiscretePIDController_UpperSatu;
                              /* Mask Parameter: DiscretePIDController_UpperSatu
                               * Referenced by:
                               *   '<S104>/Saturation'
                               *   '<S89>/DeadZone'
                               */
  real_T DiscretePIDController_UpperSa_k;
                              /* Mask Parameter: DiscretePIDController_UpperSa_k
                               * Referenced by:
                               *   '<S48>/Saturation'
                               *   '<S33>/DeadZone'
                               */
  real_T Constant1_Value;              /* Expression: 0
                                        * Referenced by: '<S87>/Constant1'
                                        */
  real_T Constant1_Value_b;            /* Expression: 0
                                        * Referenced by: '<S31>/Constant1'
                                        */
  real_T Constant_Value;               /* Expression: 0
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T DiscreteTransferFcn1_NumCoef; /* Expression: 0.1
                                        * Referenced by: '<S2>/Discrete Transfer Fcn1'
                                        */
  real_T DiscreteTransferFcn1_DenCoef[2];/* Expression: [1 -0.9]
                                          * Referenced by: '<S2>/Discrete Transfer Fcn1'
                                          */
  real_T DiscreteTransferFcn1_InitialSta;/* Expression: 0
                                          * Referenced by: '<S2>/Discrete Transfer Fcn1'
                                          */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S97>/Integrator'
                                        */
  real_T Clamping_zero_Value;          /* Expression: 0
                                        * Referenced by: '<S87>/Clamping_zero'
                                        */
  real_T Constant_Value_o;             /* Expression: 0
                                        * Referenced by: '<S2>/Constant'
                                        */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<S2>/Switch'
                                        */
  real_T Gain2_Gain;                   /* Expression: 1/44
                                        * Referenced by: '<S2>/Gain2'
                                        */
  real_T Switch1_Threshold;            /* Expression: 0
                                        * Referenced by: '<S2>/Switch1'
                                        */
  real_T Gain1_Gain;                   /* Expression: 1/44
                                        * Referenced by: '<S2>/Gain1'
                                        */
  real_T Constant1_Value_d;            /* Expression: 2
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T DiscreteTransferFcn1_NumCoef_k;/* Expression: 0.1
                                         * Referenced by: '<S1>/Discrete Transfer Fcn1'
                                         */
  real_T DiscreteTransferFcn1_DenCoef_e[2];/* Expression: [1 -0.9]
                                            * Referenced by: '<S1>/Discrete Transfer Fcn1'
                                            */
  real_T DiscreteTransferFcn1_InitialS_f;/* Expression: 0
                                          * Referenced by: '<S1>/Discrete Transfer Fcn1'
                                          */
  real_T Clamping_zero_Value_l;        /* Expression: 0
                                        * Referenced by: '<S31>/Clamping_zero'
                                        */
  real_T Integrator_gainval_d;       /* Computed Parameter: Integrator_gainval_d
                                      * Referenced by: '<S41>/Integrator'
                                      */
  real_T Constant_Value_l;             /* Expression: 0
                                        * Referenced by: '<S1>/Constant'
                                        */
  real_T Switch_Threshold_i;           /* Expression: 0
                                        * Referenced by: '<S1>/Switch'
                                        */
  real_T Gain2_Gain_k;                 /* Expression: 1/44
                                        * Referenced by: '<S1>/Gain2'
                                        */
  real_T Switch1_Threshold_j;          /* Expression: 0
                                        * Referenced by: '<S1>/Switch1'
                                        */
  real_T Gain1_Gain_j;                 /* Expression: 1/44
                                        * Referenced by: '<S1>/Gain1'
                                        */
  real_T TSamp_WtEt;                   /* Computed Parameter: TSamp_WtEt
                                        * Referenced by: '<S59>/TSamp'
                                        */
  real_T Gain_Gain;                    /* Expression: (60)/(16*150)
                                        * Referenced by: '<S2>/Gain'
                                        */
  real_T TSamp_WtEt_e;                 /* Computed Parameter: TSamp_WtEt_e
                                        * Referenced by: '<S3>/TSamp'
                                        */
  real_T Gain_Gain_o;                  /* Expression: (60)/(16*150)
                                        * Referenced by: '<S1>/Gain'
                                        */
  int8_T Constant_Value_c;             /* Computed Parameter: Constant_Value_c
                                        * Referenced by: '<S31>/Constant'
                                        */
  int8_T Constant2_Value;              /* Computed Parameter: Constant2_Value
                                        * Referenced by: '<S31>/Constant2'
                                        */
  int8_T Constant3_Value;              /* Computed Parameter: Constant3_Value
                                        * Referenced by: '<S31>/Constant3'
                                        */
  int8_T Constant4_Value;              /* Computed Parameter: Constant4_Value
                                        * Referenced by: '<S31>/Constant4'
                                        */
  int8_T Constant_Value_a;             /* Computed Parameter: Constant_Value_a
                                        * Referenced by: '<S87>/Constant'
                                        */
  int8_T Constant2_Value_j;            /* Computed Parameter: Constant2_Value_j
                                        * Referenced by: '<S87>/Constant2'
                                        */
  int8_T Constant3_Value_f;            /* Computed Parameter: Constant3_Value_f
                                        * Referenced by: '<S87>/Constant3'
                                        */
  int8_T Constant4_Value_b;            /* Computed Parameter: Constant4_Value_b
                                        * Referenced by: '<S87>/Constant4'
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
 * Block '<S3>/Data Type Duplicate' : Unused code path elimination
 * Block '<S59>/Data Type Duplicate' : Unused code path elimination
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
 * '<S1>'   : 'InitialEncoderReading/Motor A'
 * '<S2>'   : 'InitialEncoderReading/Motor B'
 * '<S3>'   : 'InitialEncoderReading/Motor A/Discrete Derivative'
 * '<S4>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller'
 * '<S5>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller/Anti-windup'
 * '<S6>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller/D Gain'
 * '<S7>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller/External Derivative'
 * '<S8>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller/Filter'
 * '<S9>'   : 'InitialEncoderReading/Motor A/Discrete PID Controller/Filter ICs'
 * '<S10>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/I Gain'
 * '<S11>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Ideal P Gain'
 * '<S12>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Ideal P Gain Fdbk'
 * '<S13>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Integrator'
 * '<S14>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Integrator ICs'
 * '<S15>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/N Copy'
 * '<S16>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/N Gain'
 * '<S17>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/P Copy'
 * '<S18>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Parallel P Gain'
 * '<S19>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Reset Signal'
 * '<S20>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Saturation'
 * '<S21>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Saturation Fdbk'
 * '<S22>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Sum'
 * '<S23>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Sum Fdbk'
 * '<S24>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tracking Mode'
 * '<S25>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tracking Mode Sum'
 * '<S26>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tsamp - Integral'
 * '<S27>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tsamp - Ngain'
 * '<S28>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/postSat Signal'
 * '<S29>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/preInt Signal'
 * '<S30>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/preSat Signal'
 * '<S31>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S32>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S33>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S34>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/D Gain/Disabled'
 * '<S35>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/External Derivative/Disabled'
 * '<S36>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Filter/Disabled'
 * '<S37>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Filter ICs/Disabled'
 * '<S38>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/I Gain/Internal Parameters'
 * '<S39>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Ideal P Gain/Passthrough'
 * '<S40>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S41>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Integrator/Discrete'
 * '<S42>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Integrator ICs/Internal IC'
 * '<S43>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/N Copy/Disabled wSignal Specification'
 * '<S44>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/N Gain/Disabled'
 * '<S45>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/P Copy/Disabled'
 * '<S46>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Parallel P Gain/Internal Parameters'
 * '<S47>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Reset Signal/Disabled'
 * '<S48>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Saturation/Enabled'
 * '<S49>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Saturation Fdbk/Disabled'
 * '<S50>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Sum/Sum_PI'
 * '<S51>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Sum Fdbk/Disabled'
 * '<S52>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tracking Mode/Disabled'
 * '<S53>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tracking Mode Sum/Passthrough'
 * '<S54>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tsamp - Integral/TsSignalSpecification'
 * '<S55>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/Tsamp - Ngain/Passthrough'
 * '<S56>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/postSat Signal/Forward_Path'
 * '<S57>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/preInt Signal/Internal PreInt'
 * '<S58>'  : 'InitialEncoderReading/Motor A/Discrete PID Controller/preSat Signal/Forward_Path'
 * '<S59>'  : 'InitialEncoderReading/Motor B/Discrete Derivative'
 * '<S60>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller'
 * '<S61>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Anti-windup'
 * '<S62>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/D Gain'
 * '<S63>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/External Derivative'
 * '<S64>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Filter'
 * '<S65>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Filter ICs'
 * '<S66>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/I Gain'
 * '<S67>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Ideal P Gain'
 * '<S68>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Ideal P Gain Fdbk'
 * '<S69>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Integrator'
 * '<S70>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Integrator ICs'
 * '<S71>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/N Copy'
 * '<S72>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/N Gain'
 * '<S73>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/P Copy'
 * '<S74>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Parallel P Gain'
 * '<S75>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Reset Signal'
 * '<S76>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Saturation'
 * '<S77>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Saturation Fdbk'
 * '<S78>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Sum'
 * '<S79>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Sum Fdbk'
 * '<S80>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tracking Mode'
 * '<S81>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tracking Mode Sum'
 * '<S82>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tsamp - Integral'
 * '<S83>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tsamp - Ngain'
 * '<S84>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/postSat Signal'
 * '<S85>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/preInt Signal'
 * '<S86>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/preSat Signal'
 * '<S87>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S88>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S89>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S90>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/D Gain/Disabled'
 * '<S91>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/External Derivative/Disabled'
 * '<S92>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Filter/Disabled'
 * '<S93>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Filter ICs/Disabled'
 * '<S94>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/I Gain/Internal Parameters'
 * '<S95>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Ideal P Gain/Passthrough'
 * '<S96>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S97>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Integrator/Discrete'
 * '<S98>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/Integrator ICs/Internal IC'
 * '<S99>'  : 'InitialEncoderReading/Motor B/Discrete PID Controller/N Copy/Disabled wSignal Specification'
 * '<S100>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/N Gain/Disabled'
 * '<S101>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/P Copy/Disabled'
 * '<S102>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Parallel P Gain/Internal Parameters'
 * '<S103>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Reset Signal/Disabled'
 * '<S104>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Saturation/Enabled'
 * '<S105>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Saturation Fdbk/Disabled'
 * '<S106>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Sum/Sum_PI'
 * '<S107>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Sum Fdbk/Disabled'
 * '<S108>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tracking Mode/Disabled'
 * '<S109>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tracking Mode Sum/Passthrough'
 * '<S110>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tsamp - Integral/TsSignalSpecification'
 * '<S111>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/Tsamp - Ngain/Passthrough'
 * '<S112>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/postSat Signal/Forward_Path'
 * '<S113>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/preInt Signal/Internal PreInt'
 * '<S114>' : 'InitialEncoderReading/Motor B/Discrete PID Controller/preSat Signal/Forward_Path'
 */
#endif                                 /* InitialEncoderReading_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
