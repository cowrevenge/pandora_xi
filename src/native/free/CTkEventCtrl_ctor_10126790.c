/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_ctor_10126790.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"

void CTkEventCtrl_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, param_1), out_eax, &pnx_callee_ecx), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(param_2));
      *out_eax = (CTkObList_RemoveAll(XI_CAST(uint32_t *, in_esi), (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
      xi_st8(XI_PTR(unsigned char *, param_1) + (52), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
