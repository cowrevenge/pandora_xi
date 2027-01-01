/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269d20 */
#define XI_TYPED
#include "CBaseList_AddHeadI_10269d20.h"
#include "Allocator_Generic_10311bfb.h"

struct o_10269320_v237 *CBaseList_AddHeadI(struct o_10269d20_0 *self, struct o_10269320_9 *arg1, struct o_10269320_v237 *in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ecx;
    struct o_10269ac0_v15 *t1;
    uint32_t t2;
    struct o_10269320_v237 *t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_14 == 0)
    {
        ecx = (uintptr_t)self;
        goto L_10269d3b;
    }
    eax = (uintptr_t)self->f_14;
    t1 = ((struct o_10269ac0_v15 *)eax)->f_4;
    self->f_14 = t1;
    t2 = self->f_10 - 1u;
    self->f_10 = t2;
    if (((struct o_10269ac0_v15 *)eax) != 0)
    {
        goto L_10269d4d;
    }
    ecx = t2;
L_10269d3b:;
    t3 = ((struct o_10269320_v237 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        goto L_10269d4d;
    }
    return ((struct o_10269320_v237 *)eax);
L_10269d4d:;
    ((struct o_10269d20_v7 *)eax)->f_0 = 0;
    ((struct o_10269d20_v7 *)eax)->f_8 = arg1;
    ((struct o_10269d20_v7 *)eax)->f_4 = self->f_0;
    if (self->f_0 != 0)
    {
        ecx = (uintptr_t)self->f_0;
        goto L_10269d75;
    }
    t4 = self->f_8;
    self->f_4 = (uintptr_t)((struct o_10269d20_v7 *)eax);
    self->f_0 = (struct o_10269ac0_v15 *)((struct o_10269d20_v7 *)eax);
    self->f_8 = (uint32_t)(t4 + 1u);
    return (struct o_10269320_v237 *)((struct o_10269d20_v7 *)eax);
L_10269d75:;
    ((struct o_10269ac0_v15 *)ecx)->f_0 = (struct o_10269c30_v5 *)((struct o_10269d20_v7 *)eax);
    t5 = self->f_8;
    self->f_0 = (struct o_10269ac0_v15 *)((struct o_10269d20_v7 *)eax);
    self->f_8 = (uint32_t)(t5 + 1u);
    return (struct o_10269320_v237 *)((struct o_10269d20_v7 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddHeadI(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseList_AddHeadI((struct o_10269d20_0 *)(uintptr_t)(a0), (struct o_10269320_9 *)(uintptr_t)(a1), (struct o_10269320_v237 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
