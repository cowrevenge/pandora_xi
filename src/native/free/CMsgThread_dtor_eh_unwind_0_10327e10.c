/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMsgThread_dtor_eh_unwind_0_10327e10.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CMsgThread_dtor_eh_unwind_0(uint32_t *ebp, uint32_t edx_in, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u)) + 0xCu));
    /* Pass both ecx and edx to the callee via fastcall convention */
    const uint32_t result = (CGenericList_dtor(XI_CAST(unsigned char *, ecx), edx_in, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    /* Set edx on g so it's visible after return ? the callee may or may not have modified it;
       if it didn't touch edx, we need to restore/ensure the original value is present. */
    *out_edx = edx_in;
    return result;
    return 0u;
}
