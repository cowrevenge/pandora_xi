/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101814d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_101814d0_101814d0.h"
#include "DbgDrawStrip_10169290.h"

void VCalibrate2_fn_101814d0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10377324u));
*out_edx = (XI_GLOBAL(uint32_t, 0x10377320u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    DbgDrawStrip(XI_CAST(unsigned char *, (param_1 + 376u)), param_2, param_3, param_4, xi_ld32(XI_PTR(unsigned char *, param_1) + (364)), (XI_GLOBAL(uint32_t, 0x10377320u)), (XI_GLOBAL(uint32_t, 0x10377324u)), 0u, 0u, (pnx_esp - 0x1cu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (364))), (XI_GLOBAL(uint32_t, 0x10377320u)), (XI_GLOBAL(uint32_t, 0x10377324u)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
