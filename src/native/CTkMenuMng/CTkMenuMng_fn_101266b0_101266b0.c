/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101266b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101266b0_101266b0.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

void CTkMenuMng_fn_101266b0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t piVar2;
    if (param_2 == 0) {
        *out_eax = (CTkMenuMng_fn_10126480(XI_CAST(struct CTkMenuMng *, param_1), param_3, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
        return;
      }
      piVar2 = (uint32_t)CTkMenuMng_fn_101263b0(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      piVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (4));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == param_2) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((int)piVar2));
      }
      xi_st32(XI_PTR(unsigned char *, piVar2) + (4), (uint32_t)((int)piVar1));
      xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(piVar2));
      if (piVar1 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)((int)piVar2));
      }
      xi_st32(XI_PTR(unsigned char *, piVar2) + (16), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + 1));
      return;
/* COW_LIFTED END */
}
