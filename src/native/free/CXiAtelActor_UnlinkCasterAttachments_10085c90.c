/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085c90 */
#define XI_TYPED
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"

void CXiAtelActor_UnlinkCasterAttachments(uint32_t pnx_entry, struct o_10085c90_1 *self, struct o_10085c90_2 *arg1, struct o_10085c90_3 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10085c90_v38 *t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085c99;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085ca2;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085ca6;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085caf;
        case 5:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085cb3;
        case 6:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085cb7;
        case 7:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085cd1;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10085ce7;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_10085ce7;
    }
E_10085c99:;
    if (self->f_68 == 0)
    {
        goto L_10085ce7;
    }
    eax = (uintptr_t)self->f_68;
    edx = 0u;
L_10085ca2:;
E_10085ca2:;
    if (eax == (uintptr_t)arg1)
    {
        goto L_10085cb3;
    }
E_10085ca6:;
    if (((struct o_10085c90_3 *)eax)->f_2c != 0)
    {
        edx = (uintptr_t)((struct o_10085c90_3 *)eax);
        eax = (uintptr_t)((struct o_10085c90_3 *)eax)->f_2c;
        goto L_10085ca2;
    }
E_10085caf:;
    *out_esi = in_esi;
    return;
L_10085cb3:;
E_10085cb3:;
    if (edx == 0)
    {
        goto L_10085cd1;
    }
E_10085cb7:;
    t1 = ((struct o_10085c90_v29 *)eax)->f_2c;
    ((struct o_10085c90_v29 *)edx)->f_2c = t1;
    arg1->f_2c = 0u;
    (XI_AT(-12) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)arg1, 0u, (uintptr_t)((struct o_10085c90_7 *)(*out_edx)), out_edx));
    *out_esi = in_esi;
    return;
L_10085cd1:;
E_10085cd1:;
    t2 = ((struct o_10085c90_v37 *)eax)->f_2c;
    self->f_68 = t2;
    arg1->f_2c = 0u;
    (XI_AT(-12) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)arg1, 0u, (uintptr_t)((struct o_10085c90_7 *)(*out_edx)), out_edx));
L_10085ce7:;
E_10085ce7:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_UnlinkCasterAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiAtelActor_UnlinkCasterAttachments(((a0) == 0x10085c99u ? 1u : (a0) == 0x10085ca2u ? 2u : (a0) == 0x10085ca6u ? 3u : (a0) == 0x10085cafu ? 4u : (a0) == 0x10085cb3u ? 5u : (a0) == 0x10085cb7u ? 6u : (a0) == 0x10085cd1u ? 7u : (a0) == 0x10085ce7u ? 8u : 0u), (struct o_10085c90_1 *)(uintptr_t)(a1), (struct o_10085c90_2 *)(uintptr_t)(a2), (struct o_10085c90_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
