/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a33e0 */
#define XI_TYPED
#include "FsMacroController_canUseMacro_101a33e0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uintptr_t FsMacroController_canUseMacro(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        esi = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        esi = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        goto L_101a34f2;
    }
    t1 = CTkMenuMng_CTkMenuMng_IsNoWindow(reg_eax, (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101a34f2;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        goto L_101a34f2;
    }
    eax = g_1057876c;
    if (((struct o_10020ba0_v258 *)eax)->f_c4 != 0)
    {
        goto L_101a34f2;
    }
    ecx = ((struct o_10020ba0_v258 *)eax)->f_c4;
    if (g_106631d4 == 0)
    {
        eax = g_106631d4;
        goto L_101a344b;
    }
    eax = g_106631d4;
    if (((struct o_100108b0_v89 *)eax)->f_1c_2 != 0u)
    {
        goto L_101a34f2;
    }
L_101a344b:;
    *out_edx = edx;
    t4 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_101a34f2;
    }
    edx = t5;
    if (((struct o_100bcdd0_v60 *)esi) == 0)
    {
        goto L_101a3475;
    }
    if (((struct o_100bcdd0_v60 *)esi)->f_170 == 2u)
    {
        eax = ((struct o_100bcdd0_v60 *)esi)->f_170;
        goto L_101a34f2;
    }
    eax = ((struct o_100bcdd0_v60 *)esi)->f_170;
    if (eax == 3u)
    {
        goto L_101a34f2;
    }
L_101a3475:;
    *out_edx = edx;
    t6 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
        goto L_101a3490;
    }
    eax = t6;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 == 0u)
    {
        goto L_101a34ee;
    }
    edx = g_1057876c;
L_101a3490:;
    t8 = ((struct o_101336d0_v44 *)g_10578170)->f_8;
    t9 = g_10578170;
    t10 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t8);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        goto L_101a34ee;
    }
    t11 = g_106627a0->f_8;
    t12 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t11);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        goto L_101a34ee;
    }
    t13 = g_106627a4->a_0[0].f_8_4;
    *out_edx = t13;
    t14 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t13);
    t15 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        goto L_101a34ee;
    }
    edx = t15;
    t16 = (uintptr_t)g_10578250->f_8;
    t17 = (uintptr_t)g_10578250;
    t18 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t16);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        goto L_101a34f2;
    }
    eax = t18;
L_101a34ee:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101a34f2:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController_canUseMacro(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsMacroController_canUseMacro((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
