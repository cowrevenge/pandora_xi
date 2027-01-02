/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145180 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMyRoom_OnInitialUpdatePrimitive_10145180.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

uintptr_t CTkMyRoom_OnInitialUpdatePrimitive(struct o_10145180_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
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
    struct o_10140270_v156 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_101451a5;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101451a7;
    }
    edx = t3;
    t4 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    *out_edx = (uint32_t)edx;
    t5 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t4, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101451a5:;
    *out_edx = edx;
    return eax;
L_101451a7:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t7 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t9 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 4u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 6u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t16 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t15, 5u, 7u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2bu, (*out_edx), 0xeu, 0x2bu, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = *(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t21, 3u, t19, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = t22;
        *out_ecx = t23;
        *out_edx = t24;
        return (myroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMyRoom_OnInitialUpdatePrimitive((struct o_10145180_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
