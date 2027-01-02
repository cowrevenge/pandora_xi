/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d82c0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d82c0_101d82c0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndItemCtrlAuction_fn_101d82c0(struct o_101d82c0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101d82c0_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_38 == 0)
    {
        eax = self->f_38;
        edx = in_edx;
    }
    else
    {
        eax = self->f_38;
        if (self->f_898 == 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = ((struct o_101d82c0_v4 *)YkWndSearchList_GetCurData((void *)self));
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                eax = (uintptr_t)t1;
                edx = t2;
                self->f_8a0 = (uint16_t)((struct o_101d82c0_v4 *)eax)->f_4_2;
            }
            *out_edx = (uint32_t)edx;
            t3 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
            t4 = (uint32_t)(*out_edx);
            self->f_89e = (uint16_t)((uint16_t)t3);
            eax = t3;
            edx = t4;
        }
    }
    t5 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = (uint32_t)edx;
    t6 = g_10578204;
    t7 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t6, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee3c), reg_esi, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee8c), reg_esi, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee78), reg_esi, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee64), reg_esi, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee50), reg_esi, out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (self->f_8bc == 0)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = self->f_8bc;
        ecx = t19;
        edx = t20;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        self->f_8bc = 0u;
        ecx = t21;
        edx = t22;
    }
    if (self->f_8b8 == 0)
    {
        eax = self->f_8b8;
    }
    else
    {
        eax = self->f_8b8;
        *out_eax = eax;
        *out_edx = edx;
        t23 = (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t24 = (*out_edx);
        self->f_8b8 = 0u;
        eax = t23;
        edx = t24;
    }
    *out_eax = eax;
    *out_edx = edx;
    t25 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d82c0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndItemCtrlAuction_fn_101d82c0((struct o_101d82c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
