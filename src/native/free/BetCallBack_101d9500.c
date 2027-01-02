/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9500 */
#define XI_TYPED
#include "BetCallBack_101d9500.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StringPageDestroyAll_10152f20.h"
#include "format_number_with_separators_101c9440.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
uintptr_t BetCallBack(uintptr_t arg1, struct o_100fbc30_v18 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) <= 0)
    {
        goto L_101d958d;
    }
    g_1066345c = arg1;
    t1 = arg2->f_0 != 4u;
    t2 = arg2->f_0;
    g_10663460 = t1;
    t3 = (-(t1 != 0u)) + 2u;
    t4 = arg2->f_4;
    *out_ecx = arg1;
    *out_edx = t2;
    {
        l_10.f_0 = t4;
        l_c.f_0 = t3;
        t5 = (XI_AT(-32) format_number_with_separators(arg1, 0u, 1u, 0u, reg_ebp, reg_edi, reg_esi, out_ecx));
    }
    t6 = ((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    {
        l_14.f_0 = t5;
        t8 = ((uint32_t)XiStrSnprintfStr(-44, 0x1eu, 1u, (uintptr_t)(&g_106631f0), 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0x1eu, 1u));
    }
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = StringPageDestroyAll(((void *)(*out_ecx)), 0x12u, (*out_edx), 0xdu, 0x12u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    t13 = arg2->f_4;
    *out_edx = t12;
    t14 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, t11, 1u, 0u, (uintptr_t)c_101d95b0, t13, (uintptr_t)(&g_106631f0), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101d958d:;
    {
        *out_edx = in_edx;
        t16 = (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
    }
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
}

#undef XiStrSnprintfStr
#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BetCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) BetCallBack((uintptr_t)(uintptr_t)(a0), (struct o_100fbc30_v18 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
