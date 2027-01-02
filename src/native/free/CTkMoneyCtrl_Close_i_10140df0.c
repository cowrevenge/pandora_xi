/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140df0 */
#define XI_TYPED
#include "CTkMoneyCtrl_Close_i_10140df0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t CTkMoneyCtrl_Close_i(uint32_t pnx_entry, struct o_10140df0_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10140df0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140dfa;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140e0f;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140e16;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140e1f;
        default:
            break;
    }
E_10140df0:;
    if (self->f_2c == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_2c;
    E_10140dfa:;
        t1 = self->f_30;
        *out_edx = arg1;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)t1);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->f_2c = 0u;
        ecx = t2;
        edx = t3;
    }
E_10140e0f:;
    if (self->f_34 != 0u)
    {
        eax = self->f_34;
    E_10140e16:;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        t4 = (*out_edx);
        self->f_34 = 0u;
        edx = t4;
    }
E_10140e1f:;
    t5 = self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMoneyCtrl_Close_i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMoneyCtrl_Close_i(((a0) == 0x10140dfau ? 1u : (a0) == 0x10140e0fu ? 2u : (a0) == 0x10140e16u ? 3u : (a0) == 0x10140e1fu ? 4u : 0u), (struct o_10140df0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10140df0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
