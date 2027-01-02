/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ec50 */
#define XI_TYPED
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "fn_10312980_10312980.h"

uintptr_t CTkMenuMng_IsDrawWindow(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1015ec50_t3 *esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1015ec50_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        loc_4 = t1;
        goto L_1015eca6;
    }
    edx = t2;
    loc_4 = t1;
L_1015ec69:;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkMenuMng_GetDrawNext((*out_ecx), (uintptr_t)(&l_4), &pnx_callee_eax, out_edx), ((struct o_1015ec50_t3 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        edx = t5;
        goto L_1015ec9e;
    }
    ecx = t4;
    edx = t5;
    esi = t3;
    if (esi->f_4 == 0u)
    {
        goto L_1015ec9e;
    }
    eax = esi->f_4;
    l_10.f_0 = 0x10u;
    l_14 = (uint32_t)(((uint32_t)eax) + 0x46u);
    l_18.f_0 = arg1;
    *out_edx = (uint32_t)edx;
    t6 = (uint32_t)fn_10312980((struct x_menu_conf1 *)arg1, (void *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 70), 0x10u, 0u);
    t7 = (uint32_t)(*out_edx);
    if (t6 != 0u)
    {
        edx = t7;
        goto L_1015ec9e;
    }
    eax = t6;
    edx = t7;
    if (esi->f_10 != 0xeu)
    {
        goto L_1015ecae;
    }
L_1015ec9e:;
    if (l_4.f_0 != 0)
    {
        goto L_1015ec69;
    }
    eax = l_4.f_0;
L_1015eca6:;
    return (uint32_t)eax & 0xffffff00u;
L_1015ecae:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_IsDrawWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkMenuMng_IsDrawWindow((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
