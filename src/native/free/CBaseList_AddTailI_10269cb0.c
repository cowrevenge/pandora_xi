/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269cb0 */
#define XI_TYPED
#include "CBaseList_AddTailI_10269cb0.h"
#include "Allocator_Generic_10311bfb.h"

void CBaseList_AddTailI(uint32_t pnx_entry, struct o_10269cb0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10269cb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10269cb0_v20 *t1;
    uint32_t t2;
    struct o_1003b4e0_4 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269cba;
        case 2:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269ccb;
        case 3:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269cd9;
        case 4:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269cdd;
        case 5:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269cf7;
        case 6:
            eax = (uintptr_t)((struct o_10261e70_v38 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100bbd80_v181 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269d07;
        default:
            break;
    }
E_10269cb0:;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        ecx = (uintptr_t)self;
        goto L_10269ccb;
    }
    eax = (uintptr_t)self->f_14;
E_10269cba:;
    t1 = ((struct o_10269cb0_v19 *)eax)->f_4;
    self->f_14 = t1;
    t2 = self->f_10 - 1u;
    self->f_10 = t2;
    if (((struct o_10269cb0_v19 *)eax) != 0)
    {
        goto L_10269cdd;
    }
    ecx = t2;
L_10269ccb:;
E_10269ccb:;
    *out_eax = eax;
    t3 = ((struct o_1003b4e0_4 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0xcu), out_eax, out_ecx, out_edx)));
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        goto L_10269cdd;
    }
E_10269cd9:;
    *out_esi = in_esi;
    return;
L_10269cdd:;
E_10269cdd:;
    ((struct o_10038a20_0 *)eax)->f_4 = 0u;
    ((struct o_10038a20_0 *)eax)->f_8 = arg1;
    t4 = (uintptr_t)self->f_4;
    ((struct o_10038a20_0 *)eax)->f_0 = t4;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        goto L_10269d07;
    }
E_10269cf7:;
    t5 = self->f_8;
    self->f_0 = (uintptr_t)((struct o_100bbd80_v181 *)eax);
    self->f_4 = ((struct o_100bbd80_v181 *)eax);
    self->f_8 = (uint32_t)(t5 + 1u);
    *out_esi = in_esi;
    return;
L_10269d07:;
E_10269d07:;
    ((struct o_1003b210_v268 *)ecx)->f_4 = (uintptr_t)((struct o_100bbd80_v181 *)eax);
    t6 = self->f_8;
    self->f_4 = ((struct o_100bbd80_v181 *)eax);
    self->f_8 = (uint32_t)(t6 + 1u);
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddTailI(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CBaseList_AddTailI(((a0) == 0x10269cbau ? 1u : (a0) == 0x10269ccbu ? 2u : (a0) == 0x10269cd9u ? 3u : (a0) == 0x10269cddu ? 4u : (a0) == 0x10269cf7u ? 5u : (a0) == 0x10269d07u ? 6u : 0u), (struct o_10269cb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10269cb0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
