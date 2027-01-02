/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c290 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwOkMenu_OnKeyDown_1023c290.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uintptr_t CIwOkMenu_OnKeyDown(uint32_t pnx_entry, struct o_1023c290_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_1023c290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1023c290_v22 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_1023c290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c29c;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1023c290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c2a4;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c2c1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c2da;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c2e4;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023c2f4;
        default:
            break;
    }
    if (self->f_25c == 1u)
    {
        eax = (uint32_t)in_eax;
        edx = in_edx;
    }
    else
    {
    E_1023c29c:;
        if (((uint16_t)arg1) != 5u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_1023c2a4:;
            t1 = *(struct o_1023c290_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t1->f_5d = (uint8_t)1u;
            self->f_25c = 1u;
            *out_edx = in_edx;
            (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t2 = (*out_edx);
            if (self->a_0[0].f_14_4 == 0)
            {
                eax = self->a_0[0].f_14_4;
                edx = t2;
            }
            else
            {
                eax = self->a_0[0].f_14_4;
                edx = t2;
            E_1023c2c1:;
                t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
                *out_eax = eax;
                t4 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)t3);
                t5 = (uintptr_t)(*(struct o_1023c290_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                *out_edx = t5;
                t6 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
        E_1023c2da:;
            if (self->f_258 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_258;
            }
            else
            {
            E_1023c2e4:;
                t8 = (uintptr_t)(*(struct o_1023c290_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                *out_edx = edx;
                t9 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t8, (*out_edx), &pnx_callee_eax, out_edx));
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
E_1023c2f4:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CIwOkMenu_OnKeyDown(((a0) == 0x1023c29cu ? 1u : (a0) == 0x1023c2a4u ? 2u : (a0) == 0x1023c2c1u ? 3u : (a0) == 0x1023c2dau ? 4u : (a0) == 0x1023c2e4u ? 5u : (a0) == 0x1023c2f4u ? 6u : 0u), (struct o_1023c290_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_1023c290_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
