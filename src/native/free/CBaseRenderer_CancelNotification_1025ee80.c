/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ee80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseRenderer_CancelNotification_1025ee80.h"
#include "CBaseRenderer_SignalTimerFired_1025ee70.h"

uint32_t CBaseRenderer_CancelNotification(struct o_1025ee80_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    struct o_10029cd0_v30 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_68 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edi = self->f_68;
    }
    else
    {
        edi = self->f_68;
        t1 = *(struct o_10029cd0_v30 **)((unsigned char *)self + XI_BY(0x18, 0x30));
        *out_eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)(t1->f_0) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1->f_0, (uintptr_t)t1, (uintptr_t)edi);
        t3 = (uint32_t)(*out_edx);
        t4 = (uint32_t)((uint32_t)(CBaseRenderer_SignalTimerFired((struct o_1025ee70_0 *)self), 0u));
        t5 = (uint32_t)(*out_ecx);
        eax = t4;
        ecx = t5;
    }
    t6 = self->a_0[2].f_14;
    *out_edx = t6;
    XI_CALL_AT(-8, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t6);
    t7 = (*out_edx);
    *out_edx = t7;
    return edi == 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_CancelNotification(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CBaseRenderer_CancelNotification((struct o_1025ee80_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
