/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cc90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMenuSubA_OnInitialUpdatePrimitive_1020cc90.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t YkWndSearchMenuSubA_OnInitialUpdatePrimitive(struct o_1020cc90_0 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1005e710_0 *esi;
    struct o_1005e710_0 *t1;
    uintptr_t t10;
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
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_1005e710_0 *)menu_fulllog_fn_101cc4f0());
    t2 = (uintptr_t)((struct o_1020cc90_0 *)(*out_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = gcConfFlagGet(8u);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        esi = t1;
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            goto L_1020ccbb;
        }
        eax = g_104dfd98;
        if (((struct o_10014220_v6 *)eax)->f_40dec >= 6u)
        {
            goto L_1020ccf4;
        }
    L_1020ccbb:;
        if (esi == 0)
        {
            goto L_1020ccce;
        }
        if (((esi->f_128 >> 0xbu) & 7u) >= 3u)
        {
            eax = ((esi->f_128 >> 0xbu) & 0xffffff00u) | ((esi->f_128 >> 0xbu) & 7u);
            goto L_1020ccf4;
        }
        eax = ((esi->f_128 >> 0xbu) & 0xffffff00u) | ((esi->f_128 >> 0xbu) & 7u);
    L_1020ccce:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t7 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t6, 5u, 1u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (uintptr_t)((struct o_1020cc90_0 *)(*out_ecx));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = StringPageDestroyAll((void *)((struct o_1020cc90_0 *)(*out_ecx)), 0x41cu, (*out_edx), 0xeu, 0x41cu, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        *out_edi = (uintptr_t)self;
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-20) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, t10, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
L_1020ccf4:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndSearchMenuSubA_OnInitialUpdatePrimitive((struct o_1020cc90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
