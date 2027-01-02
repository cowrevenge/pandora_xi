/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141880 */
#define XI_TYPED
#include "AbilitySortMenuSubH_OnInitialUpdatePrimitive_10141880.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t AbilitySortMenuSubH_OnInitialUpdatePrimitive(struct o_10141880_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012de20_v40 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1012de20_v40 *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_24 = 0u;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101418a3;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_101418a7;
    }
    if (ecx == 3u)
    {
        goto L_101418a7;
    }
L_101418a3:;
    if (ecx == 0)
    {
        goto L_101418af;
    }
L_101418a7:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = self->f_8;
    {
        pnx_callee_edi = reg_edi;
        t2 = (XI_AT(-8) CTkMenuCtrlData_UpdateMenuFrameSize_forUS((struct o_10118c10_0 *)t1, (*out_eax), out_ecx, &pnx_callee_edi, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_101418af:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2b7u, (*out_edx), 0xeu, 0x2b7u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = self->f_8;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t7, 1u, t5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2b6u, (*out_edx), 0xeu, 0x2b6u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 2u, t11, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubH_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubH_OnInitialUpdatePrimitive((struct o_10141880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
