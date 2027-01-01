/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_ctor_10263330.h"
#include "CBasePin_ctor_10262470.h"

void CBaseInputPin_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_6;
*out_edx = param_4;
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(12u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    CBasePin_ctor(XI_CAST(unsigned char *, param_1), param_2, param_3, param_4, param_5, param_6, 0, (pnx_sp0_src - 0x24u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (160), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (161), (uint8_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0xa8);
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
