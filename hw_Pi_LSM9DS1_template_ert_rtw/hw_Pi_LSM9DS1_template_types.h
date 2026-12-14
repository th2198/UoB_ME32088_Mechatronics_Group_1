/*
 * hw_Pi_LSM9DS1_template_types.h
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

#ifndef hw_Pi_LSM9DS1_template_types_h_
#define hw_Pi_LSM9DS1_template_types_h_
#include "rtwtypes.h"
#include "MW_SVD.h"
#ifndef struct_tag_Wz2d2HkqjZj9uqbwniGuLD
#define struct_tag_Wz2d2HkqjZj9uqbwniGuLD

struct tag_Wz2d2HkqjZj9uqbwniGuLD
{
  int32_T __dummy;
};

#endif                                 /* struct_tag_Wz2d2HkqjZj9uqbwniGuLD */

#ifndef typedef_d_codertarget_raspi_internal__T
#define typedef_d_codertarget_raspi_internal__T

typedef struct tag_Wz2d2HkqjZj9uqbwniGuLD d_codertarget_raspi_internal__T;

#endif                             /* typedef_d_codertarget_raspi_internal__T */

#ifndef struct_tag_MykOCvnBDaGHiOfKYJZGwG
#define struct_tag_MykOCvnBDaGHiOfKYJZGwG

struct tag_MykOCvnBDaGHiOfKYJZGwG
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  d_codertarget_raspi_internal__T Hw;
  uint32_T BusSpeed;
  MW_Handle_Type MW_I2C_HANDLE;
};

#endif                                 /* struct_tag_MykOCvnBDaGHiOfKYJZGwG */

#ifndef typedef_codertarget_raspi_internal_I2_T
#define typedef_codertarget_raspi_internal_I2_T

typedef struct tag_MykOCvnBDaGHiOfKYJZGwG codertarget_raspi_internal_I2_T;

#endif                             /* typedef_codertarget_raspi_internal_I2_T */

#ifndef struct_tag_QdLCjbNpC7GpuztBcnCZKC
#define struct_tag_QdLCjbNpC7GpuztBcnCZKC

struct tag_QdLCjbNpC7GpuztBcnCZKC
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  d_codertarget_raspi_internal__T Hw;
  uint32_T BusSpeed;
  MW_Handle_Type MW_I2C_HANDLE;
};

#endif                                 /* struct_tag_QdLCjbNpC7GpuztBcnCZKC */

#ifndef typedef_codertarget_raspi_internal__e_T
#define typedef_codertarget_raspi_internal__e_T

typedef struct tag_QdLCjbNpC7GpuztBcnCZKC codertarget_raspi_internal__e_T;

#endif                             /* typedef_codertarget_raspi_internal__e_T */

/* Parameters (default storage) */
typedef struct P_hw_Pi_LSM9DS1_template_T_ P_hw_Pi_LSM9DS1_template_T;

/* Forward declaration for rtModel */
typedef struct tag_RTM_hw_Pi_LSM9DS1_templat_T RT_MODEL_hw_Pi_LSM9DS1_templa_T;

#endif                                 /* hw_Pi_LSM9DS1_template_types_h_ */
