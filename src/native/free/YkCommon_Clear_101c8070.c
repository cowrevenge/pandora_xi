/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Clear_101c8070.h"
#include "DmsgText_Clear_10257b80.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void YkCommon_Clear(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (DmsgText_Clear(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      (TextInputFiles_EntriesCtorEmpty((in_esi + 92u), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
