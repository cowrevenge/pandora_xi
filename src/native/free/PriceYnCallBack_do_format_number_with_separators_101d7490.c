/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7490 */
#define XI_TYPED
#include "PriceYnCallBack_do_format_number_with_separators_101d7490.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "format_number_with_separators_101c9440.h"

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
/* not converted yet: menu_holdtime_fn_10210f10 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210f10_10210f10.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210f10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210f10)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_holdtime_fn_10210f10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210f10)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210f10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210f10(sp, ...) (menu_holdtime_fn_10210f10)(__VA_ARGS__)
#endif
uintptr_t PriceYnCallBack_do_format_number_with_separators(struct o_101d7490_0 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d750c;
    }
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101d74fd;
    }
    t1 = (arg1->f_b != 0u) + 1u;
    t2 = arg1->f_8;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = arg1->f_0;
    t4 = (XI_AT(-32) format_number_with_separators(t3, 0u, 1u, 0u, 0u, 0u, 0u, out_ecx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    ((uint32_t)XiStrSnprintfStr(-44, 0x1fu, 1u, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0x1fu, 1u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ((uint32_t)menu_holdtime_fn_10210f10(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d7510, (uintptr_t)arg1, (uintptr_t)(&g_106631f0), eax, out_eax, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101d74fd:;
    t10 = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_a;
    *out_eax = t10;
    *out_edx = in_edx;
    t11 = (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a((uintptr_t)g_10663444, eax, out_ecx, out_edx), 0u);
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
L_101d750c:;
    *out_edx = edx;
    return eax;
}

#undef XiStrSnprintfStr
#undef menu_holdtime_fn_10210f10

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack_do_format_number_with_separators(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) PriceYnCallBack_do_format_number_with_separators((struct o_101d7490_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
