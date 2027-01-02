/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1140 */
#define XI_TYPED
#include "YkWndCombine_OnDestroyPrimitive_101e1140.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

void YkWndCombine_OnDestroyPrimitive(uint32_t pnx_entry, struct o_101e1140_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_101e1140_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1158;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1172;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e117c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1183;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e118a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e119f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e11a4;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f2c4), (*out_esi), out_edx));
    t2 = (*out_edx);
    if (self->a_0[0].f_70_4 != 2u)
    {
        eax = t1;
        edx = t2;
        goto L_101e1172;
    }
    eax = t1;
    edx = t2;
E_101e1158:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) YkWndList_YkWndList_DestroyMenu((struct o_1000f790_v123 *)g_106634c4, out_edx));
    t4 = (*out_edx);
    self->a_0[0].f_4c_4 = 0u;
    *out_esi = in_esi;
    *out_edx = t4;
    {
        *out_eax = menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
        return;
    }
L_101e1172:;
E_101e1172:;
    if (g_10663740 == 0)
    {
        goto L_101e11a4;
    }
    ecx = g_10663740;
E_101e117c:;
    if (self->a_0[0].f_4a_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_4a_1;
        goto L_101e119f;
    }
E_101e1183:;
    if (self->a_0[0].f_4c_4 == 0)
    {
        eax = self->a_0[0].f_4c_4;
        goto L_101e119f;
    }
    eax = self->a_0[0].f_4c_4;
E_101e118a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)ecx, eax, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    self->a_0[0].f_4c_4 = 0u;
    *out_esi = in_esi;
    *out_edx = t6;
    {
        *out_eax = menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
        return;
    }
L_101e119f:;
E_101e119f:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)((struct x_CTkMyRoom2 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_esi), out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e11a4:;
E_101e11a4:;
    self->a_0[0].f_4c_4 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
        return;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) YkWndCombine_OnDestroyPrimitive(((a0) == 0x101e1158u ? 1u : (a0) == 0x101e1172u ? 2u : (a0) == 0x101e117cu ? 3u : (a0) == 0x101e1183u ? 4u : (a0) == 0x101e118au ? 5u : (a0) == 0x101e119fu ? 6u : (a0) == 0x101e11a4u ? 7u : 0u), (struct o_101e1140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_101e1140_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
