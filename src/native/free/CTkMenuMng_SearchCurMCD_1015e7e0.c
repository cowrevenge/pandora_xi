/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e7e0 */
#define XI_TYPED
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uintptr_t CTkMenuMng_SearchCurMCD(uintptr_t self)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1011aaf0_v19 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    struct o_1011ab50_v4 *t1;
    uintptr_t t2;
    struct o_1015e7e0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4 = (struct o_1011aaf0_v19 *)self;
    l_8.f_0 = in_esi;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), ((struct o_1011ab50_v4 *)pnx_callee_eax));
    }
    t2 = reg_edx;
    eax = (uintptr_t)t1;
    edx = t2;
    l_4 = (struct o_1011aaf0_v19 *)((struct o_1011ab50_v4 *)eax);
    if (((struct o_1011ab50_v4 *)eax) == 0)
    {
        loc_4 = (uintptr_t)((struct o_1011ab50_v4 *)eax);
        loc_8 = in_esi;
        goto L_1015e829;
    }
    loc_4 = (uintptr_t)((struct o_1011ab50_v4 *)eax);
    loc_8 = in_esi;
L_1015e7f1:;
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    reg_ecx = self;
    t3 = ((struct o_1015e7e0_t3 *)CTkMenuMng_fn_10126550(&l_4, edx));
    t4 = reg_ecx;
    t5 = reg_edx;
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    t6 = ((struct o_1015e7e0_t3 *)eax)->f_34;
    if (!(t6 & 1u))
    {
        goto L_1015e80d;
    }
    if (((struct o_1015e7e0_t3 *)eax)->f_98 == 0u)
    {
        goto L_1015e821;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1015e7e0_t3 *)eax)->f_98;
L_1015e80d:;
    if (((struct o_1015e7e0_t3 *)eax)->f_6e != 0u)
    {
        goto L_1015e821;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1015e7e0_t3 *)eax)->f_6e;
    if (((struct o_1015e7e0_t3 *)eax)->f_70 != 0u)
    {
        goto L_1015e821;
    }
    t7 = ((struct o_1015e7e0_t3 *)eax)->f_10;
    if (t7 != 0xeu)
    {
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        goto L_1015e82b;
    }
L_1015e821:;
    if (l_4 != 0)
    {
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        goto L_1015e7f1;
    }
    loc_4 = (uintptr_t)l_4;
    loc_8 = l_8.f_0;
L_1015e829:;
    eax = 0u;
L_1015e82b:;
    reg_esi = loc_8;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_SearchCurMCD(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkMenuMng_SearchCurMCD((uintptr_t)(uintptr_t)(a0))))
