/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "fn_10312031_10312031.h"

void FsMacroContainer_fn_101a2610(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
if (arg1 == 0u)
    {
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg0, 0x10360244u, in_ebp, in_edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
    else
    {
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg0, 0x1037aa64u, in_ebp, in_edx, in_esi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
}
