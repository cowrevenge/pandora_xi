/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_forward_to_XiActor_GetNext_10082c40.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

uint32_t XiActor_XiActor_forward_to_XiActor_GetNext(struct XiActor *self, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t tail_self, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* 10082c43: call 0x10085270  (ecx = self, bare ret => caller pops) */
    *out_eax = (XiActor_GetNext(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));

    /* 10082c48: test eax, eax / 10082c4a: je */
    if ((*out_eax) == 0u)
    {
        /* 10082c54: pop esi */
        *out_esi = entry_esi;

        /* 10082c55: jmp 0x10085240
         * ecx is whatever the first call left in ecx.
         * Target has no stack args and bare ret => rt_return pops 0.
         */
        *out_eax = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return (*out_eax);
    }

    /* 10082c4c: mov ecx, esi */

    /* 10082c4e: pop esi */
    *out_esi = entry_esi;

    /* 10082c4f: jmp 0x10085270
     * ecx = tail_self, bare ret => rt_return pops 0.
     */
    *out_eax = (XiActor_GetNext(XI_CAST(uint32_t *, tail_self), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
    return (*out_eax);
    return 0u;
}
