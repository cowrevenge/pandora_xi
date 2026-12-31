/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b440 */
#define XI_TYPED
#include "UserMessageCallBack_1020b440.h"

/* not converted yet: menu_itemctrl_fn_101dd780 */
#ifdef XI_JUDGE32
#include "menu_itemctrl_fn_101dd780_101dd780.h"
#ifdef XI_STACK
#define menu_itemctrl_fn_101dd780(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, ...) (menu_itemctrl_fn_101dd780)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define menu_itemctrl_fn_101dd780(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, ...) (menu_itemctrl_fn_101dd780)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void menu_itemctrl_fn_101dd780(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define menu_itemctrl_fn_101dd780(sp, ...) (menu_itemctrl_fn_101dd780)(__VA_ARGS__)
#endif
uintptr_t UserMessageCallBack(uintptr_t arg1, struct o_1020b440_1 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg2 == 0)
    {
        goto L_1020b494;
    }
    if (arg2->f_0 != 3u)
    {
        goto L_1020b494;
    }
    if (arg2->f_4 != 4u)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
        goto L_1020b48b;
    }
    if (arg2->f_8->f_0 != arg1)
    {
        eax = (uintptr_t)(&arg2->f_8->f_4);
        ecx = *(&g_10662e98.f_5ec);
        goto L_1020b483;
    }
    eax = (uintptr_t)(&arg2->f_8->f_4);
    ecx = *(&g_10662e98.f_5ec);
    *out_eax = eax;
    *out_edx = arg1;
    t1 = (menu_itemctrl_fn_101dd780(-16, 0x0u, eax, (uintptr_t)(&g_10664448), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, (uintptr_t)(&g_10664448)), (*out_eax));
    t2 = (*out_edx);
    g_10385a04.f_0_2 = (uint16_t)4u;
    *out_edx = t2;
    return t1;
L_1020b483:;
    *out_eax = eax;
    *out_edx = arg1;
    t3 = (menu_itemctrl_fn_101dd780(-16, 0x0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, 0u), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1020b48b:;
    g_10385a04.f_0_2 = (uint16_t)4u;
    *out_edx = edx;
    return eax;
L_1020b494:;
    g_10385a04.f_0_2 = (uint16_t)4u;
    return (uintptr_t)arg2;
}

#undef menu_itemctrl_fn_101dd780

/* the judge's shim includes this file and calls it with 32-bit words */
#define UserMessageCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) UserMessageCallBack((uintptr_t)(uintptr_t)(a0), (struct o_1020b440_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
