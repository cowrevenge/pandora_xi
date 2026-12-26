/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327f9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_dtor_eh_unwind_1_10327f9b.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_dtor_eh_unwind_1(uint32_t *ebp, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    ecx = (uint32_t)(ecx + 0x20u);

    uint32_t result = (CGenericList_dtor(XI_CAST(unsigned char *, ecx), (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);

    *out_edx = (*out_edx);
    return result;
    return 0u;
}
