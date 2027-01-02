/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9a20 */
#define XI_TYPED
#include "PriceCallBack_101d9a20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t PriceCallBack(uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) <= 0)
    {
        goto L_101d9a7f;
    }
    t1 = (uintptr_t)g_10664514;
    g_1037edd4.f_0 = arg1;
    *out_edx = in_edx;
    (XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t1, 0u, 0u, 1u, 0u, (uintptr_t)c_101d9ac0, arg2, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t3;
        goto L_101d9aa6;
    }
    eax = g_105781f8;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x38u, (*out_edx), 0xeu, 0x38u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        *out_ecx = g_105781f8;
        t6 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t4, 2u, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101d9a7f:;
    t10 = g_105781f8;
    g_1037edd4.f_0 = 0xffffffffu;
    if (t10 == 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        ecx = t10;
        *out_eax = arg1;
        *out_edx = in_edx;
        {
            *out_ecx = ecx;
            t11 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    ((struct o_101d9640_0 *)g_10663440)->f_4 = (uint8_t)0u;
L_101d9aa6:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) PriceCallBack((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
