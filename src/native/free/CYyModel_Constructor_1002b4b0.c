/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_Constructor_1002b4b0.h"
#include "BoneShadow_Construct_10033710.h"
#include "EnvMapProjTex_ClearCounter_10025bf0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "PostCapture_Init_10038a20.h"
#include "ProjTexTarget_Init_10025260.h"

void CYyModel_Constructor(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103299f0u));
      *out_eax = BoneShadow_Construct(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = ModelTranslucent_Construct(XI_CAST(unsigned char *, (in_esi + 116u)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (EnvMapProjTex_ClearCounter(XI_CAST(uint32_t *, (in_esi + 140u))), 0u);
      *out_eax = ProjTexTarget_Init(XI_CAST(unsigned char *, (in_esi + 144u)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (PostCapture_Init(XI_CAST(uint32_t *, (in_esi + 156u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a75cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0x40000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (176), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (184), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
