/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100845f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_DefSchedularCall_100845f0.h"
#include "XiAtelBuff_DefSchedularCall_1008f250.h"

uint32_t XiActor_XiActor_DefSchedularCall(struct XiActor *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (ecx == 0u)
    {
        return 0u;
    }

    *out_ecx = ecx;
    return XiAtelBuff_DefSchedularCall(XI_CAST(unsigned char *, ecx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
}
