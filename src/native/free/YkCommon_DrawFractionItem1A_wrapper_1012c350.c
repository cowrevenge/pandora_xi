/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawFractionItem1A_wrapper_1012c350.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"

uint32_t YkCommon_DrawFractionItem1A_wrapper(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu));
    reg_eax = t1;
    *out_edx = param_2 + 8u;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(t1)); YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, param_3 + 9u), 0u, param_2 + 8u, param_3 + 9u, (pnx_sp0_src - 0x14u), out_ecx); t2 = 0u; }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}
