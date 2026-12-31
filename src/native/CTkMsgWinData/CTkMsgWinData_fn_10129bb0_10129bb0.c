/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129bb0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"
#include "GetTextColorNo_1012a120.h"
#include "config_get_value_10193850.h"

/* not converted yet: CTkMsgWinData_fn_10129cd0 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#define CTkMsgWinData_fn_10129cd0(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10129cd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkMsgWinData_fn_10129cd0(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_windowps_fn_10193a10 */
#ifdef XI_JUDGE32
#include "menu_windowps_fn_10193a10_10193a10.h"
#define menu_windowps_fn_10193a10(a0, a1, a2) ((uintptr_t)(uint32_t)(menu_windowps_fn_10193a10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t menu_windowps_fn_10193a10(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMsgWinData_fn_10129bb0(uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    l_10 = arg1;
    t1 = CTkMsgWinData_fn_10129cd0(arg1, in_edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10129bd9;
    }
    eax = t1;
    edx = t2;
    t3 = ((struct o_1005e2a0_0 *)eax)->f_2;
    l_10 = t3;
    *out_ecx = t3;
    *out_edx = edx;
    t4 = (GetTextColorNo(t3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        ecx = t5;
        esi = t4;
        goto L_10129be9;
    }
    eax = t4;
    edx = t6;
L_10129bd9:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)arg2) != 0u);
L_10129be9:;
    l_10 = arg3;
    *out_ecx = ecx;
    *out_edx = arg3;
    t7 = (config_get_value(arg3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_8 = t7;
    l_14 = arg4;
    *out_edx = t9;
    t10 = (config_get_value(arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    l_4 = t10;
    l_18 = (uintptr_t)(&l_8);
    l_1c = esi;
    *out_edx = t11;
    t12 = ((uint32_t)menu_windowps_fn_10193a10(esi, (uintptr_t)(&l_8), out_edx));
    t13 = (uint32_t)(*out_edx);
    *out_esi = l_c;
    *out_edx = t13;
    return (t12 & 0xffffff00u) | (((uint8_t)t12) != 0u);
    return eax;
}

#undef CTkMsgWinData_fn_10129cd0
#undef menu_windowps_fn_10193a10
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10129bb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMsgWinData_fn_10129bb0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
