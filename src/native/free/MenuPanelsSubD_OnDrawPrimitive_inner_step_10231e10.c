/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231e10 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_10231e10.h"
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

void MenuPanelsSubD_OnDrawPrimitive_inner_step(struct o_10231e10_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n22554 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_n22554 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10154550_r *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = self->f_30;
    l_34.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_1022a7d0_0 *)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        edx = t3;
        edi = t2;
        l_34.f_0 = 0u;
        l_38.f_0 = 0x10u;
        l_3c.f_0 = 0x32u;
        l_40.f_0 = 0x28u;
        l_44.f_0 = 0x14u;
        l_48.f_0 = 0x20u;
        t4 = (uint32_t)self->f_8 + 0xc4u;
        l_4c.f_0 = (uint32_t)t4;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-80) MenuPanelsSubC_do_ctor((struct o_10233130_0 *)(&l_28), t4, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_34.f_0 = edi;
        *out_eax = self->f_6c;
        *out_edx = (uint32_t)self->f_6c * 0x25u;
        t5 = self->f_6c;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (XI_AT(-56) MenuPanelsSubC_do_GetEntryPtr_method(0u, (struct o_1022f150_1 *)(&g_10668380.a_0[(int32_t)((uint32_t)t5)]), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_1022f150_1 *)reg_esi, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 0)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        }
        else
        {
            ecx = t7;
            edx = t8;
            eax = (uintptr_t)(&g_103d3c84);
        }
        l_34.f_0 = 0u;
        l_38.f_0 = eax;
        l_3c.f_0 = edi;
        t9 = self->f_6c;
        l_40.f_0 = t9;
        *out_eax = t9;
        *out_edx = edx;
        t10 = ((struct o_10154550_r *)MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(t9, edi, &pnx_callee_eax));
        t11 = (*out_edx);
        l_3c.f_0 = (uintptr_t)t10;
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-64) MenuPanelsSubC_do_GetTableEntry(0u, (struct o_10233190_1 *)(&l_28), t10, l_38.f_0, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (struct o_10233190_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t13 = (uint32_t)(*out_edx);
        (XI_AT(-52) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(&l_28), (*out_eax), t13));
    }
    return;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MenuPanelsSubD_OnDrawPrimitive_inner_step((struct o_10231e10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
