/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e590 */
#define XI_TYPED
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CTkItemInfo_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23160 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n23160 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1013e590_t3 *t2;
    struct o_1013e590_t3 *t3;
    struct o_1013e590_t3 *t4;
    struct o_1013e590_t3 *t5;
    struct o_1013e590_t3 *t6;
    struct o_1013e590_t3 *t7;
    struct o_1013e590_t3 *t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if ((((struct o_1013e590_0 *)self)->f_27 - 1u) > 4u)
    {
        eax = ((struct o_1013e590_0 *)self)->f_27 - 1u;
        goto L_1013e633;
    }
    eax = ((struct o_1013e590_0 *)self)->f_27 - 1u;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_1013e5ae;
        case 0:
            goto L_1013e5ca;
        case 1:
            goto L_1013e5e5;
        case 2:
            goto L_1013e600;
        case 3:
            goto L_1013e61b;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1013e5ae:;
    l_8.f_0 = 0x82u;
    *(&l_8.f_4) = 0xf0u;
    t6 = ((struct o_1013e590_0 *)self)->f_8;
    t6->f_38 = (uint16_t)0u;
    eax = (uintptr_t)t6;
    edx = in_edx;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
L_1013e64c:;
    if (((struct o_1013e590_0 *)self)->f_371 != 0u)
    {
        t8 = ((struct o_1013e590_0 *)self)->f_8;
        t8->f_38 = (uint16_t)0u;
        eax = (uintptr_t)t8;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t9 = *(&l_8.f_4);
    l_10.f_0 = t9;
    t10 = l_8.f_0;
    l_14.f_0 = t10;
    t11 = (uintptr_t)((struct o_1013e590_0 *)self)->f_8;
    ((struct o_1013e590_0 *)self)->f_372 = (uint16_t)((uint16_t)t9);
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t11, t10, t9, t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return reg_eax;
L_1013e5ca:;
    l_8.f_0 = 0x82u;
    *(&l_8.f_4) = 0xf0u;
    t5 = ((struct o_1013e590_0 *)self)->f_8;
    t5->f_38 = (uint16_t)0xau;
    edx = (uintptr_t)t5;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
L_1013e5e5:;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x30u;
    t4 = ((struct o_1013e590_0 *)self)->f_8;
    t4->f_38 = (uint16_t)0x50u;
    eax = (uintptr_t)t4;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x30u;
    goto L_1013e64c;
L_1013e600:;
    l_8.f_0 = 0x82u;
    *(&l_8.f_4) = 0x104u;
    t3 = ((struct o_1013e590_0 *)self)->f_8;
    t3->f_38 = (uint16_t)0xau;
    edx = (uintptr_t)t3;
    loc_8 = 0x82u;
    loc_4 = 0x104u;
    goto L_1013e64c;
L_1013e61b:;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x10u;
    t2 = ((struct o_1013e590_0 *)self)->f_8;
    t2->f_38 = (uint16_t)0x50u;
    eax = (uintptr_t)t2;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x10u;
    goto L_1013e64c;
L_1013e633:;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0xf0u;
    t7 = ((struct o_1013e590_0 *)self)->f_8;
    t7->f_38 = (uint16_t)0xcu;
    edx = (uintptr_t)t7;
    loc_8 = 0x10u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkItemInfo_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
