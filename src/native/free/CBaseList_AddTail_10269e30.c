/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269e30 */
#define XI_TYPED
#include "CBaseList_AddTail_10269e30.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseList_AddHeadI_10269d20.h"
#include "CBaseList_AddTailI_10269cb0.h"

void CBaseList_AddTail(struct o_10269e30_0 *self, struct o_10269e30_1 *arg1, struct o_10269320_9 *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    struct o_10269ac0_v15 *t1;
    uint32_t t2;
    struct o_10269320_v237 *t3;
    struct o_10269ac0_v15 *t4;
    uint32_t t5;
    if (arg1 != 0)
    {
        goto L_10269e4b;
    }
    *out_eax = (uintptr_t)((struct o_10269e30_v15 *)(XI_AT(-16) CBaseList_AddHeadI((struct o_10269d20_0 *)self, arg2, (struct o_10269320_v237 *)eax, edx)));
    return;
L_10269e4b:;
    if ((uintptr_t)arg1 != (uintptr_t)self->f_4)
    {
        goto L_10269e61;
    }
    *out_eax = (uintptr_t)((XI_AT(-16) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)self, (uintptr_t)arg2, edx, in_esi, (struct o_10269cb0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), ((struct o_10269e30_v15 *)(*out_eax)));
    return;
L_10269e61:;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10269e79;
    }
    eax = (uintptr_t)self->f_14;
    t1 = ((struct o_10269ac0_v15 *)eax)->f_4;
    t2 = self->f_10;
    self->f_14 = t1;
    self->f_10 = (uint32_t)(t2 - 1u);
    if (((struct o_10269ac0_v15 *)eax) != 0)
    {
        goto L_10269e8c;
    }
    ecx = t2 - 1u;
    edx = (uintptr_t)t1;
L_10269e79:;
    *out_eax = eax;
    t3 = ((struct o_10269320_v237 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        goto L_10269e8c;
    }
    return;
L_10269e8c:;
    ((struct o_10269d20_v7 *)eax)->f_8 = arg2;
    t4 = arg1->f_4;
    ((struct o_10269d20_v7 *)eax)->f_0 = (struct o_10269c30_v5 *)arg1;
    ((struct o_10269d20_v7 *)eax)->f_4 = t4;
    t4->f_0 = (struct o_10269c30_v5 *)((struct o_10269d20_v7 *)eax);
    arg1->f_4 = (struct o_10269ac0_v15 *)((struct o_10269d20_v7 *)eax);
    t5 = self->f_8 + 1u;
    self->f_8 = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddTail(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CBaseList_AddTail((struct o_10269e30_0 *)(uintptr_t)(a0), (struct o_10269e30_1 *)(uintptr_t)(a1), (struct o_10269320_9 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
