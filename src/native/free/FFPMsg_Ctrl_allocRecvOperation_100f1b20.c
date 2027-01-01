/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1b20 */
#define XI_TYPED
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"

struct x_FFMsg *FFPMsg_Ctrl_allocRecvOperation(uint32_t pnx_entry, struct o_100f1b20_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_100f1b20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100f1b20_t3 *t1;
    uint32_t t2;
    struct o_100f1b20_t3 *t3;
    struct o_100f1b20_6 *t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            self = ((struct o_100f1b20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b2a;
        case 2:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            self = ((struct o_100f1b20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b34;
        case 3:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            self = ((struct o_100f1b20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b3b;
        case 4:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            self = ((struct o_100f1b20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b42;
        case 5:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b53;
        case 6:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b5c;
        case 7:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b67;
        case 8:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b6f;
        case 9:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b73;
        case 10:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b77;
        case 11:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b82;
        case 12:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b88;
        case 13:
            eax = (uintptr_t)((struct o_100f1b20_6 *)(*out_eax));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1b95;
        default:
            break;
    }
    if (self->f_1c == 0)
    {
        eax = (uintptr_t)self->f_1c;
        goto L_100f1b3b;
    }
    eax = (uintptr_t)self->f_1c;
L_100f1b2a:;
E_100f1b2a:;
    if (((struct o_100f1b20_v37 *)eax)->f_1058 == 0u)
    {
        goto L_100f1b5c;
    }
E_100f1b34:;
    if (((struct o_100f1b20_v38 *)eax)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_100f1b20_v38 *)eax)->f_4;
        goto L_100f1b2a;
    }
    eax = (uintptr_t)((struct o_100f1b20_v38 *)eax)->f_4;
L_100f1b3b:;
E_100f1b3b:;
    if (self->f_18 >= 0x1eu)
    {
        goto L_100f1b95;
    }
E_100f1b42:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_100f1b20_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_100f1b6f;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_100f1b53:;
    *out_eax = (uintptr_t)((struct o_100f1b20_t3 *)eax);
    t3 = ((struct o_100f1b20_t3 *)FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)((struct o_100f1b20_t3 *)eax)));
    eax = (uintptr_t)t3;
E_100f1b73:;
    if (eax != 0)
    {
    E_100f1b77:;
        self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
        if (self->f_8 == 0u)
        {
        E_100f1b82:;
            self->f_8 = (uint16_t)1u;
        }
    E_100f1b88:;
        t4 = self->f_1c;
        self->f_18 = (uint16_t)((uint16_t)(self->f_18 + 1u));
        ((struct o_100f1b20_t3 *)eax)->f_4 = t4;
        self->f_1c = (struct o_100f1b20_6 *)((struct o_100f1b20_t3 *)eax);
    }
L_100f1b95:;
E_100f1b95:;
    *out_esi = in_esi;
    return ((struct x_FFMsg *)eax);
L_100f1b5c:;
E_100f1b5c:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 != 0u)
    {
        goto L_100f1b95;
    }
E_100f1b67:;
    self->f_8 = (uint16_t)1u;
    *out_esi = in_esi;
    return ((struct x_FFMsg *)eax);
L_100f1b6f:;
E_100f1b6f:;
    *out_esi = in_esi;
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_allocRecvOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) FFPMsg_Ctrl_allocRecvOperation(((a0) == 0x100f1b2au ? 1u : (a0) == 0x100f1b34u ? 2u : (a0) == 0x100f1b3bu ? 3u : (a0) == 0x100f1b42u ? 4u : (a0) == 0x100f1b53u ? 5u : (a0) == 0x100f1b5cu ? 6u : (a0) == 0x100f1b67u ? 7u : (a0) == 0x100f1b6fu ? 8u : (a0) == 0x100f1b73u ? 9u : (a0) == 0x100f1b77u ? 10u : (a0) == 0x100f1b82u ? 11u : (a0) == 0x100f1b88u ? 12u : (a0) == 0x100f1b95u ? 13u : 0u), (struct o_100f1b20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100f1b20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
