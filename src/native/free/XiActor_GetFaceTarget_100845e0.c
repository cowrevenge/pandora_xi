/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100845e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetFaceTarget_100845e0.h"
#include "XiAtelBuff_GetFaceTarget_10098360.h"

uint32_t XiActor_GetFaceTarget(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t obj = xi_ld32(self + (112));

    if (obj == 0u)
    {
        /* xor eax, eax; ret  -- edx is left unchanged */
        return 0u;
    }

    /* Tail jmp 0x10098360 with ecx = obj.  The target ends in a bare ret,
       so use the caller-pops form and set ecx as the this/first register arg. */
    const uint32_t result = (XiAtelBuff_GetFaceTarget(obj, &pnx_callee_eax), 0u);

    /* Preserve the target's final edx for the caller-visible state. */
    *out_edx = in_edx;

    return result;
    return 0u;
}
