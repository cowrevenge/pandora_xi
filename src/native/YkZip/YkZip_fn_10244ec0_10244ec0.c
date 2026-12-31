/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244ec0 */
#define XI_TYPED
#include "YkZip_fn_10244ec0_10244ec0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"

/* not converted yet: YmSePlayWindowSelect */
#ifdef XI_JUDGE32
#include "YmSePlayWindowSelect_10037e90.h"
#ifdef XI_STACK
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayWindowSelect(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayWindowSelect(sp, ...) (YmSePlayWindowSelect)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
uintptr_t YkZip_fn_10244ec0(uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10244efe;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10244ed3;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_10244f2d;
    }
L_10244ed3:;
    t1 = ((struct o_10164b80_v89 *)g_10669080)->f_8;
    *out_eax = g_10669080;
    t2 = g_10669080;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = YmSePlayWindowSelect(-8, t4, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t7 = g_10669078;
    ((struct o_10164b80_v185 *)t7)->a_0[0].f_2c = 0x11u;
    *out_edx = t7;
    return t6;
L_10244efe:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10244f31;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_10244f2d;
    }
    eax = ((uint32_t)((int16_t)arg2)) - 2u;
    esi = 1u;
L_10244f0e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388888), 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (uintptr_t)(&g_10388888), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388888), 1u, 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (YkZipSubB_OnKeyDown_set_member_helper((struct o_1003b210_v266 *)g_10669088, esi), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10244f2d:;
    *out_edx = edx;
    return eax;
L_10244f31:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    esi = 0u;
    goto L_10244f0e;
}

#undef YmSePlayWindowSelect
#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_fn_10244ec0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkZip_fn_10244ec0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
