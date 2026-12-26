/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101264c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_AddHead_101264c0.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"

void CTkObList_AddHead(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)CTkMenuMng_fn_101263b0(XI_CAST(struct CTkMenuMng *, param_1), 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, out_edx);
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0) {
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(0));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (4), (uint32_t)(piVar1));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((int)piVar1));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)((int)piVar1));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + 1));
      xi_st32(XI_PTR(unsigned char *, piVar1) + (16), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
