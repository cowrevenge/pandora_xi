/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_EnumMediaTypes_eh_unwind_10327bb0.h"
#include "operator_delete_10311bf0.h"

uint32_t CBasePin_EnumMediaTypes_eh_unwind(uint32_t *ebp, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    uint32_t result = operator_delete(arg, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    *out_edx = (*out_edx); /* edx is preserved by the callee or set by it; we just pass through whatever the call left */
    return result;
    return 0u;
}
