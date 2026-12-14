/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: InitialEncoderReading_data.c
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

/* Block parameters (default storage) */
P_InitialEncoderReading_T InitialEncoderReading_P = {
  /* Mask Parameter: DiscretePIDController_I
   * Referenced by: '<S36>/Integral Gain'
   */
  0.0035,

  /* Mask Parameter: DiscreteDerivative_ICPrevScaled
   * Referenced by: '<S1>/UD'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_InitialCo
   * Referenced by: '<S39>/Integrator'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_LowerSatu
   * Referenced by:
   *   '<S46>/Saturation'
   *   '<S31>/DeadZone'
   */
  0.0,

  /* Mask Parameter: DiscretePIDController_P
   * Referenced by: '<S44>/Proportional Gain'
   */
  0.013,

  /* Mask Parameter: DiscretePIDController_UpperSatu
   * Referenced by:
   *   '<S46>/Saturation'
   *   '<S31>/DeadZone'
   */
  1.0,

  /* Expression: 0
   * Referenced by: '<S29>/Constant1'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<Root>/Constant1'
   */
  0.0,

  /* Expression: 0.1
   * Referenced by: '<Root>/Discrete Transfer Fcn'
   */
  0.1,

  /* Expression: [1 -0.9]
   * Referenced by: '<Root>/Discrete Transfer Fcn'
   */
  { 1.0, -0.9 },

  /* Expression: 0
   * Referenced by: '<Root>/Discrete Transfer Fcn'
   */
  0.0,

  /* Computed Parameter: TSamp_WtEt
   * Referenced by: '<S1>/TSamp'
   */
  100.0,

  /* Expression: (-60)/(16*150)
   * Referenced by: '<Root>/Gain'
   */
  -0.025,

  /* Expression: 1/44
   * Referenced by: '<Root>/Gain1'
   */
  0.022727272727272728,

  /* Computed Parameter: Integrator_gainval
   * Referenced by: '<S39>/Integrator'
   */
  0.01,

  /* Expression: 0
   * Referenced by: '<S29>/Clamping_zero'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<Root>/Constant'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<Root>/Switch'
   */
  0.0,

  /* Expression: 0
   * Referenced by: '<Root>/Switch1'
   */
  0.0,

  /* Computed Parameter: Constant_Value_n
   * Referenced by: '<S29>/Constant'
   */
  1,

  /* Computed Parameter: Constant2_Value
   * Referenced by: '<S29>/Constant2'
   */
  -1,

  /* Computed Parameter: Constant3_Value
   * Referenced by: '<S29>/Constant3'
   */
  1,

  /* Computed Parameter: Constant4_Value
   * Referenced by: '<S29>/Constant4'
   */
  -1
};

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
