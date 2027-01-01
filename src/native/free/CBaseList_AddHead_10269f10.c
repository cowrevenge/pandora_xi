/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269f10 */
#define XI_TYPED
#include "CBaseList_AddHead_10269f10.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseList_AddHeadI_10269d20.h"
#include "CBaseList_AddTailI_10269cb0.h"

void CBaseList_AddHead(uint32_t pnx_entry, struct o_10269e30_0 *self, struct o_10269c30_v6 *arg1, struct o_10269320_9 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10269e30_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    struct o_10269ac0_v15 *t1;
    uint32_t t2;
    struct o_10269f10_t3 *t3;
    struct o_10269c30_v5 *t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            self = ((struct o_10269e30_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f1c;
        case 2:
            self = ((struct o_10269e30_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f2b;
        case 3:
            ecx = (uintptr_t)((struct o_10269e30_0 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f2f;
        case 4:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            self = ((struct o_10269e30_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f40;
        case 5:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10269e30_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f47;
        case 6:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10269e30_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f58;
        case 7:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10269e30_0 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f66;
        case 8:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10269e30_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10269f6b;
        default:
            break;
    }
E_10269f10:;
    if (arg1 != 0)
    {
        goto L_10269f2b;
    }
E_10269f1c:;
    *out_eax = (uintptr_t)((XI_AT(-16) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)self, (uintptr_t)arg2, edx, in_esi, (struct o_10269cb0_1 *)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10269320_v237 *)(*out_eax)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f2b:;
E_10269f2b:;
    if ((uintptr_t)arg1 != (uintptr_t)self->f_0)
    {
        goto L_10269f40;
    }
E_10269f2f:;
    *out_eax = (uintptr_t)(XI_AT(-16) CBaseList_AddHeadI((struct o_10269d20_0 *)self, arg2, (struct o_10269320_v237 *)eax, edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f40:;
E_10269f40:;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10269f58;
    }
    eax = (uintptr_t)self->f_14;
E_10269f47:;
    t1 = ((struct o_10269f10_v47 *)eax)->f_4;
    t2 = self->f_10;
    self->f_14 = t1;
    self->f_10 = (uint32_t)(t2 - 1u);
    if (((struct o_10269f10_v47 *)eax) != 0)
    {
        goto L_10269f6b;
    }
    ecx = t2 - 1u;
    edx = (uintptr_t)t1;
L_10269f58:;
E_10269f58:;
    *out_eax = eax;
    t3 = ((struct o_10269f10_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xcu), out_eax, out_ecx, out_edx)));
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        goto L_10269f6b;
    }
E_10269f66:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f6b:;
E_10269f6b:;
    ((struct o_10269f10_v56 *)eax)->f_8 = arg2;
    t4 = arg1->f_0;
    ((struct o_10269f10_v56 *)eax)->f_0 = t4;
    ((struct o_10269f10_v56 *)eax)->f_4 = (struct o_10269b20_v4 *)arg1;
    arg1->f_0 = (struct o_10269c30_v5 *)((struct o_10269f10_v56 *)eax);
    t4->f_4 = (struct o_10269b20_v4 *)((struct o_10269f10_v56 *)eax);
    t5 = self->f_8 + 1u;
    self->f_8 = t5;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddHead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CBaseList_AddHead(((a0) == 0x10269f1cu ? 1u : (a0) == 0x10269f2bu ? 2u : (a0) == 0x10269f2fu ? 3u : (a0) == 0x10269f40u ? 4u : (a0) == 0x10269f47u ? 5u : (a0) == 0x10269f58u ? 6u : (a0) == 0x10269f66u ? 7u : (a0) == 0x10269f6bu ? 8u : 0u), (struct o_10269e30_0 *)(uintptr_t)(a1), (struct o_10269c30_v6 *)(uintptr_t)(a2), (struct o_10269320_9 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10269e30_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
