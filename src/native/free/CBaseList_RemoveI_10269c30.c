/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269c30 */
#define XI_TYPED
#include "CBaseList_RemoveI_10269c30.h"
#include "operator_delete_10311bf0.h"

struct o_10265ff0_10 *CBaseList_RemoveI(struct o_10269c30_0 *self, struct o_10269c30_1 *arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t ecx;
    struct o_10269320_9 *edi;
    uint32_t edx;
    uintptr_t t1;
    struct o_10269c30_v6 *t2;
    struct o_10269b20_v4 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0)
    {
        goto L_10269c3f;
    }
    return (struct o_10265ff0_10 *)arg1;
L_10269c3f:;
    if (arg1->f_0 != 0)
    {
        ecx = (uintptr_t)arg1->f_0;
        t2 = arg1->f_4;
        ((struct o_10269c30_v5 *)ecx)->f_4 = (struct o_10269b20_v4 *)t2;
    }
    else
    {
        t1 = (uintptr_t)arg1->f_4;
        self->f_0 = t1;
    }
    if (arg1->f_4 != 0)
    {
        ecx = (uintptr_t)arg1->f_4;
        ((struct o_10269c30_v6 *)ecx)->f_0 = arg1->f_0;
    }
    else
    {
        self->f_4 = (uintptr_t)arg1->f_0;
    }
    if (((int32_t)self->f_10) >= ((int32_t)self->f_c))
    {
        ecx = self->f_10;
        edx = self->f_c;
        edi = arg1->f_8;
        goto L_10269c90;
    }
    edi = arg1->f_8;
    t3 = self->f_14;
    arg1->f_4 = (struct o_10269c30_v6 *)t3;
    self->f_14 = (struct o_10269b20_v4 *)arg1;
    t4 = self->f_10 + 1u;
    self->f_10 = t4;
    t5 = self->f_8 - 1u;
    self->f_8 = t5;
    return (struct o_10265ff0_10 *)edi;
L_10269c90:;
    (XI_AT(-16) operator_delete((uintptr_t)arg1, &pnx_callee_eax, &reg_ecx));
    t6 = self->f_8 - 1u;
    self->f_8 = t6;
    return (struct o_10265ff0_10 *)edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveI(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseList_RemoveI((struct o_10269c30_0 *)(uintptr_t)(a0), (struct o_10269c30_1 *)(uintptr_t)(a1))))
