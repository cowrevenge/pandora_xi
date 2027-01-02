/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e360 */
#define XI_TYPED
#include "menu_shape_sheet_load_1011e360.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_shape_sheet_load_shared_step_1011e4b0.h"
#include "menu_shape_sheet_load_step_SjisFontDrawInRectHSpace_1011e4e0.h"

uintptr_t menu_shape_sheet_load(struct o_1011e360_0 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be760_v2696 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100be760_v2696 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1011e360_v87 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 1u;
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t1 = menu_shape_sheet_load_shared_step((uintptr_t)(&l_8), (struct o_1011e4b0_1 *)arg1, 1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (l_8.f_0_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | l_8.f_0_1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | l_8.f_0_1;
        ecx = t2;
        edx = t3;
        eax = ((uint32_t)eax) & 0xffffff00u;
        loc_8 = (uint32_t)l_8.f_0_4 & 0xffffff00u;
    }
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1011e3dd;
    }
    ebx = 0u;
L_1011e391:;
    l_1c.f_0 = 0xd0u;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0xd0u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_1011e3ef;
    }
    eax = t4;
    edx = t5;
    ebp = t4;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)ebp);
    edi = ebp + 0x32u;
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = (uintptr_t)((struct o_10016e40_v149 *)eax);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1c.f_0 = arg1;
    ((struct o_1011e360_v21 *)ebp)->f_4c = (uintptr_t)((struct o_10016e40_v149 *)eax);
    *out_eax = (uintptr_t)((struct o_10016e40_v149 *)eax);
    *out_edx = arg1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10016e40_v149 *)(*out_eax));
        t6 = ((XI_AT(-32) menu_shape_sheet_load_step_SjisFontDrawInRectHSpace(0u, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct x_menu_conf1 *)(*out_ebx), (struct o_1011e0b0_v287 *)(*out_edi), (*out_esi), arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    l_1c.f_0 = ebp;
    *out_edx = t7;
    (XI_AT(-32) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(&self->f_4), ebp, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)(ebx + 1u)) < ((int32_t)((uint8_t)l_8.f_0_4)))
    {
        ecx = t8;
        edx = t9;
        ebx = ebx + 1u;
        goto L_1011e391;
    }
    edx = t9;
L_1011e3dd:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->f_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_4.f_0 = t10;
    if (t10 != 0)
    {
        eax = t10;
        edx = t11;
        goto L_1011e3fb;
    }
    eax = t10;
L_1011e3ef:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1011e3fb:;
    l_1c.f_0 = eax;
    *out_ecx = (uintptr_t)(&self->f_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (CTkObList_GetAt((struct o_10126460_0 *)eax, &pnx_callee_eax), ((struct o_1011e360_v87 *)pnx_callee_eax));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = t12->f_c0;
    self->f_20 = (uint16_t)((uint16_t)t15);
    self->f_22 = (uint16_t)((uint16_t)t15);
    t16 = t12->f_c8;
    self->f_24 = (uint16_t)((uint16_t)t16);
    self->f_26 = (uint16_t)((uint16_t)t16);
    if (l_8.f_0_1 == 0u)
    {
        edx = t14;
        goto L_1011e490;
    }
    edx = t14;
    ebx = 0u;
L_1011e42b:;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&self->f_4);
    t17 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        edx = t19;
        goto L_1011e490;
    }
    eax = t17;
    ecx = t18;
    eax = ((uint32_t)eax) + 0xc8u;
    edx = 4u;
L_1011e445:;
    if (((int16_t)((uint16_t *)eax)[-4]) <= ((int16_t)self->f_22))
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t *)eax)[-4];
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t *)eax)[-4];
        self->f_22 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((int16_t)((uint16_t *)eax)[-4]) >= ((int16_t)self->f_20))
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((uint16_t *)eax)[-4];
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((uint16_t *)eax)[-4];
        self->f_20 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((int16_t)(*((uint16_t *)eax))) <= ((int16_t)self->f_26))
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | (*((uint16_t *)eax));
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | (*((uint16_t *)eax));
        self->f_26 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((int16_t)(*((uint16_t *)eax))) >= ((int16_t)self->f_24))
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | (*((uint16_t *)eax));
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | (*((uint16_t *)eax));
        self->f_24 = (uint16_t)((uint16_t)ecx);
    }
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        edx = ((uint32_t)edx) - 1u;
        goto L_1011e445;
    }
    if (((int32_t)(ebx + 1u)) < ((int32_t)((uint8_t)l_8.f_0_4)))
    {
        edx = (uint8_t)l_8.f_0_4;
        ebx = ebx + 1u;
        goto L_1011e42b;
    }
    edx = (uint8_t)l_8.f_0_4;
L_1011e490:;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->f_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return (t20 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_shape_sheet_load((struct o_1011e360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
