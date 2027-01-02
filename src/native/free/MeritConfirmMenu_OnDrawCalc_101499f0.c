/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101499f0 */
#define XI_TYPED
#include "MeritConfirmMenu_OnDrawCalc_101499f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"

uintptr_t MeritConfirmMenu_OnDrawCalc(uintptr_t self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_4;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((struct o_101490c0_0 *)g_10578408, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a((struct o_101490c0_0 *)g_10578408, (*out_edx), &reg_ecx, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t3;
        edx = t4;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
        goto L_10149a1f;
    }
    eax = t3;
    edx = t4;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
    if (((uint8_t)eax) == 0u)
    {
        goto L_10149a29;
    }
    if (((struct o_10134b20_1 *)self)->a_0[0].f_14_4 == 1u)
    {
        goto L_10149a29;
    }
L_10149a1f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10149a6f;
    }
    if (((struct o_10134b20_1 *)self)->a_0[0].f_14_4 != 2u)
    {
        goto L_10149a6f;
    }
L_10149a29:;
    t5 = g_10578438;
    ((struct o_10146c60_v169 *)t5)->f_3a = (uint8_t)0u;
    ((struct o_10146c60_v169 *)t5)->f_14 = 0u;
    t6 = ((struct o_10146c60_v169 *)t5)->f_8;
    t7 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = g_10666ea4->f_8;
    *out_edx = t8;
    (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t7, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    t10 = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
    *out_edx = t9;
    t11 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, t10, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_10149a6f:;
    if (((uint8_t)ebx) != 0u)
    {
        ecx = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
        goto L_10149a7c;
    }
    ecx = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
    loc_14 = 5u;
L_10149a8d:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_14, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_10149a92:;
    if ((loc_4 >> 0x18u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
        ecx = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
        goto L_10149aac;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
    ecx = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t17 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10149a7c:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-20) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)ecx, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    if (t13 != 5u)
    {
        eax = t13;
        edx = t14;
        goto L_10149a92;
    }
    eax = t13;
    edx = t14;
    ecx = ((struct o_10134b20_1 *)self)->a_0[0].f_8_4;
    loc_14 = 0xbu;
    goto L_10149a8d;
L_10149aac:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t19 = (XI_AT(-20) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)ecx, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    if (t19 != 5u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        t21 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10134b20_1 *)self)->a_0[0].f_8_4, 0xbu, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) MeritConfirmMenu_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
