/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_ctor_alt_101c7270.h"
#include "YkBitmap_YkBitmap_read_user_file_101c72e0.h"

void YkBitmap_ctor_alt(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337d0cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      YkBitmap_YkBitmap_read_user_file(0u, XI_CAST(struct YkBitmap *, 0u), param_1, param_2, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
