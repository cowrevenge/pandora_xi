/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_ctor_with_hr_10261290.h"
#include "CUnknown_ctor_102659d0.h"

void CBaseFilter_ctor_with_hr(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *param_5, uint32_t param_6, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param_3;
*out_esi = (*out_ecx);
*out_ecx = in_esi;
*out_edx = (uint32_t)(param_4);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    (CUnknown_ctor(param_1, param_2, param_3, param_3, 0u, (*out_edx), out_eax), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)((*(uint32_t *)((char *)(param_5) + 0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)((*(uint32_t *)((char *)(param_5) + 4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)((*(uint32_t *)((char *)(param_5) + 8u))));
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_5) + 12u)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
