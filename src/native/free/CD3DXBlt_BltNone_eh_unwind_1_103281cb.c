/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103281cb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltNone_eh_unwind_1_103281cb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltNone_eh_unwind_1(uint32_t *ebp, uint32_t ecx, uint32_t in_eax, uint32_t *out_ecx)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 20u))));
    operator_delete(arg, in_eax);
    /* pop ecx: the value popped is the return address pushed by the call */
    *out_ecx = 0x103281D3u + XI_RD;
    return in_eax;
    return 0u;
}
