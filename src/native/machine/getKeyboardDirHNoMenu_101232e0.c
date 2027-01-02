/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101232e0 */
#define XI_TYPED
#include "getKeyboardDirHNoMenu_101232e0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_GetPointCameraH_101260d0.h"
#include "FsKeyboard_isShiftDown_10123350.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "getKeyboard_10122e30.h"

uintptr_t getKeyboardDirHNoMenu_101232e0(uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d12;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10122e20_0 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t2 = ((struct o_10122e20_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_101232f8;
    }
    ecx = (uintptr_t)t2;
    edx = t3;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        goto L_10123340;
    }
L_101232f8:;
    *out_ecx = (uintptr_t)((struct o_10122e20_0 *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (FsKeyboard_isShiftDown(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_10123340;
    }
    edx = t6;
    if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d == 5u)
    {
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_10123340;
    }
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_c4 == 0)
    {
        eax = ((struct o_10020ba0_v258 *)g_1057876c)->f_c4;
        edx = g_1057876c;
        goto L_10123335;
    }
    edx = g_1057876c;
    if (g_10662d40 == 0)
    {
        ecx = g_10662d40;
        goto L_10123340;
    }
    ecx = g_10662d40;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_10123340;
    }
    eax = t7;
    edx = t9;
L_10123335:;
    *out_edx = edx;
    return CTkMouse_GetPointCameraH((struct o_101260d0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), pnx_st, pnx_top, pnx_fcw);
L_10123340:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XI_AT(-8) getKeyboard(0u, ((struct o_10122e20_0 *)(*out_ecx)), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_ebx, reg_edi, reg_esi, 3u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, d12);
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHNoMenu_101232e0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) getKeyboardDirHNoMenu_101232e0((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
