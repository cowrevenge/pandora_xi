/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327668.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_GetPin_eh_unwind_1_10327668.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseRenderer_GetPin_eh_unwind_1(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* After the call, eax holds the callee's return value. ecx is popped from stack (dead). */
    return (*out_eax);
    return 0u;
}
