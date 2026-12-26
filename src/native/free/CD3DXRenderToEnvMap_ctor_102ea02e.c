/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea02e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_ctor_102ea02e.h"

void CD3DXRenderToEnvMap_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_edx = (*out_ecx);
*out_esi = 0u;
*out_ecx = (uint32_t)(260u);
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103464e0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      puVar1 = param_1 + 4u * (uint32_t)(0x10);
      iVar2 = 2;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-8), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar1 = param_1 + 4u * (uint32_t)(0x14);
      for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (1120), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1136), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1164), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1128), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
