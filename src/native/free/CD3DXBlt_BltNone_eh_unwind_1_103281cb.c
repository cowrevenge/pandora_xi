/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103281cb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltNone_eh_unwind_1_103281cb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltNone_eh_unwind_1(uint32_t *ebp, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 20u))));
    *out_eax = operator_delete(arg, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* pop ecx: the value popped is the return address pushed by the call */
    *out_ecx = 0x103281D3u + XI_RD;
    return (*out_eax);
    return 0u;
}
