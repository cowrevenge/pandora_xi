/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawEasedPercentItem1A_101cb550.h"
#include "YkCommon_DrawEasedPercentUnitScale_101cb500.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkCommon_DrawEasedPercentItem1A(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
      return (uint32_t)((YkCommon_DrawEasedPercentUnitScale(param_1, param_2, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (388)), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (152)), 0x80001080, 0x80801000, param_3, param_4, (pnx_esp - 0x24u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax));
/* COW_LIFTED END */
}
