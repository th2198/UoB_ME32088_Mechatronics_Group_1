/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading_data.c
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

/* Block parameters (default storage) */
P_InitialEncoderReading_T InitialEncoderReading_P = {
  /* Mask Parameter: DiscretePIDController_I
   * Referenced by: '<S94>/Integral Gain'
   */
  0.2,

  /* Mask Parameter: DiscretePIDController_I_h
   * Referenced by: '<S38>/Integral Gain'
   */
  0.2,

  /* Mask Parameter: DiscreteDerivative_ICPrevScaled
   * Referenced by: '<S59>/UD'
   */
  0.0,

  /* Mask Parameter: DiscreteDerivative_ICPrevScal_j
   * Referenced by: '<S3>/UD'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_InitialCo
   * Referenced by: '<S97>/Integrator'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_Initial_d
   * Referenced by: '<S41>/Integrator'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_LowerSatu
   * Referenced by:
   *   '<S104>/Saturation'
   *   '<S89>/DeadZone'
   */
  -100.0,

  /* Mask Parameter: DiscretePIDController_LowerSa_c
   * Referenced by:
   *   '<S48>/Saturation'
   *   '<S33>/DeadZone'
   */
  -100.0,

  /* Mask Parameter: DiscretePIDController_P
   * Referenced by: '<S102>/Proportional Gain'
   */
  0.1,

  /* Mask Parameter: DiscretePIDController_P_e
   * Referenced by: '<S46>/Proportional Gain'
   */
  0.1,

  /* Mask Parameter: DiscretePIDController_UpperSatu
   * Referenced by:
   *   '<S104>/Saturation'
   *   '<S89>/DeadZone'
   */
  100.0,

  /* Mask Parameter: DiscretePIDController_UpperSa_k
   * Referenced by:
   *   '<S48>/Saturation'
   *   '<S33>/DeadZone'
   */
  100.0,

  /* Expression: 0
   * Referenced by: '<S87>/Constant1'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S31>/Constant1'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<Root>/Constant'
   */
  0.0,

  /* Expression: 0.1
   * Referenced by: '<S2>/Discrete Transfer Fcn1'
   */
  0.1,

  /* Expression: [1 -0.9]
   * Referenced by: '<S2>/Discrete Transfer Fcn1'
   */
  { 1.0, -0.9 },

  /* Expression: 0
   * Referenced by: '<S2>/Discrete Transfer Fcn1'
   */
  0.0,

  /* Computed Parameter: Integrator_gainval
   * Referenced by: '<S97>/Integrator'
   */
  0.01,

  /* Expression: 0
   * Referenced by: '<S87>/Clamping_zero'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S2>/Constant'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S2>/Switch'
   */
  0.0,

  /* Expression: 1/44
   * Referenced by: '<S2>/Gain2'
   */
  0.022727272727272728,

  /* Expression: 0
   * Referenced by: '<S2>/Switch1'
   */
  0.0,

  /* Expression: 1/44
   * Referenced by: '<S2>/Gain1'
   */
  0.022727272727272728,

  /* Expression: 2
   * Referenced by: '<Root>/Constant1'
   */
  2.0,

  /* Expression: 0.1
   * Referenced by: '<S1>/Discrete Transfer Fcn1'
   */
  0.1,

  /* Expression: [1 -0.9]
   * Referenced by: '<S1>/Discrete Transfer Fcn1'
   */
  { 1.0, -0.9 },

  /* Expression: 0
   * Referenced by: '<S1>/Discrete Transfer Fcn1'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S31>/Clamping_zero'
   */
  0.0,

  /* Computed Parameter: Integrator_gainval_d
   * Referenced by: '<S41>/Integrator'
   */
  0.01,

  /* Expression: 0
   * Referenced by: '<S1>/Constant'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<S1>/Switch'
   */
  0.0,

  /* Expression: 1/44
   * Referenced by: '<S1>/Gain2'
   */
  0.022727272727272728,

  /* Expression: 0
   * Referenced by: '<S1>/Switch1'
   */
  0.0,

  /* Expression: 1/44
   * Referenced by: '<S1>/Gain1'
   */
  0.022727272727272728,

  /* Computed Parameter: TSamp_WtEt
   * Referenced by: '<S59>/TSamp'
   */
  100.0,

  /* Expression: (60)/(16*150)
   * Referenced by: '<S2>/Gain'
   */
  0.025,

  /* Computed Parameter: TSamp_WtEt_e
   * Referenced by: '<S3>/TSamp'
   */
  100.0,

  /* Expression: (60)/(16*150)
   * Referenced by: '<S1>/Gain'
   */
  0.025,

  /* Computed Parameter: Constant_Value_c
   * Referenced by: '<S31>/Constant'
   */
  1,

  /* Computed Parameter: Constant2_Value
   * Referenced by: '<S31>/Constant2'
   */
  -1,

  /* Computed Parameter: Constant3_Value
   * Referenced by: '<S31>/Constant3'
   */
  1,

  /* Computed Parameter: Constant4_Value
   * Referenced by: '<S31>/Constant4'
   */
  -1,

  /* Computed Parameter: Constant_Value_a
   * Referenced by: '<S87>/Constant'
   */
  1,

  /* Computed Parameter: Constant2_Value_j
   * Referenced by: '<S87>/Constant2'
   */
  -1,

  /* Computed Parameter: Constant3_Value_f
   * Referenced by: '<S87>/Constant3'
   */
  1,

  /* Computed Parameter: Constant4_Value_b
   * Referenced by: '<S87>/Constant4'
   */
  -1
};

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
