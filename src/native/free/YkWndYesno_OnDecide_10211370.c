/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211370 */
#define XI_TYPED
#include "YkWndYesno_OnDecide_10211370.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void YkWndYesno_OnDecide(uint32_t pnx_entry, struct o_10211370_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10211370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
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
            eax = (*out_eax);
            self = ((struct o_10211370_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021137a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021137f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211386;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211398;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102113a2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102113aa;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102113b0;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102113c1;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102113e4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021140c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10211370_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211416;
        default:
            break;
    }
    if (self->f_40 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_40;
    E_1021137a:;
        *out_edx = in_edx;
        (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
E_1021137f:;
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        goto L_10211398;
    }
E_10211386:;
    t2 = (uintptr_t)self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
L_10211398:;
E_10211398:;
    if (self->f_8->f_4c != 1u)
    {
    E_102113aa:;
        t4 = self->f_18;
        ecx = t4;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
    E_102113a2:;
        t3 = self->f_18;
        edx = t3;
    }
E_102113b0:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (self->f_3a != 0u)
    {
        edx = t6;
        goto L_102113e4;
    }
    eax = ((uint32_t)t5 & 0xffffff00u) | self->f_3a;
    edx = t6;
E_102113c1:;
    self->f_14 = 0u;
    *out_eax = eax;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f618), (*out_esi), out_edx));
    t8 = (uintptr_t)self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t7, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
L_102113e4:;
E_102113e4:;
    t9 = (uintptr_t)self->f_8;
    *out_edx = edx;
    t10 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&self->p_20), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    t14 = self->f_3b;
    self->f_3a = (uint8_t)0u;
    if (((uint8_t)t14) == 0u)
    {
        eax = ((uint32_t)t12 & 0xffffff00u) | t14;
        edx = t13;
    E_1021140c:;
        (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)self->f_8, 2u, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10211416:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDecide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) YkWndYesno_OnDecide(((a0) == 0x1021137au ? 1u : (a0) == 0x1021137fu ? 2u : (a0) == 0x10211386u ? 3u : (a0) == 0x10211398u ? 4u : (a0) == 0x102113a2u ? 5u : (a0) == 0x102113aau ? 6u : (a0) == 0x102113b0u ? 7u : (a0) == 0x102113c1u ? 8u : (a0) == 0x102113e4u ? 9u : (a0) == 0x1021140cu ? 10u : (a0) == 0x10211416u ? 11u : 0u), (struct o_10211370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_10211370_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
