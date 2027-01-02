/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177b40 */
#define XI_TYPED
#include "grid_draw_outline_10177b40.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void grid_draw_outline(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_10177b40_3 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d12;
    double d13;
    double d2;
    double d3;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_7c.f_0 = in_ebx;
    l_18.f_0 = (float)((float)((double)((float)((double)arg1->f_0))));
    l_78.f_0 = (float)((float)((double)((float)((double)arg1->f_0))));
    t1 = arg1->f_10;
    l_60.f_0 = t1;
    d2 = (double)((float)((double)arg1->f_4));
    l_14.f_0 = (float)((float)d2);
    d3 = (double)((float)((double)arg1->f_4));
    l_74.f_0 = (float)((float)d3);
    t4 = arg1->f_14;
    l_5c.f_0 = t4;
    t5 = arg1->f_18;
    l_58.f_0 = t5;
    t6 = arg1->f_20;
    l_48.f_0 = t6;
    t7 = arg1->f_24;
    l_44.f_0 = t7;
    t8 = arg1->f_28;
    l_40.f_0 = t8;
    t9 = arg1->f_30;
    l_30.f_0 = t9;
    t10 = arg1->f_38;
    l_28.f_0 = t10;
    t11 = arg1->f_34;
    l_2c.f_0 = t11;
    d12 = (double)((float)((double)arg1->f_8));
    l_10.f_0 = (float)((float)d12);
    d13 = (double)((float)((double)arg1->f_8));
    l_70.f_0 = (float)((float)d13);
    t14 = (((((((uint8_t)arg5) << 8u) | ((uint8_t)arg2)) << 8u) | ((uint8_t)arg3)) << 8u) | ((uint8_t)arg4);
    l_c.f_0 = t14;
    l_24.f_0 = t14;
    l_3c.f_0 = t14;
    l_54.f_0 = t14;
    l_6c.f_0 = t14;
    if (((uint8_t)arg6) != 0u)
    {
        eax = t14;
    }
    else
    {
        l_80.f_0 = 0u;
        l_84.f_0 = 7u;
        t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_88.f_0 = t15;
        *out_eax = t15;
        t16 = XI_CALL_AT(-124, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)7u, (uintptr_t)0u);
        eax = t16;
    }
    l_80.f_0 = 0x18u;
    l_84.f_0 = (uintptr_t)(&l_78);
    l_88.f_0 = 4u;
    l_8c.f_0 = 3u;
    *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg6);
    *out_edx = (uintptr_t)(&l_78);
    (XI_AT(-144) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 3u, 4u, (uintptr_t)(&l_78), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t17 = (*out_edx);
    if (((uint8_t)arg6) != 0u)
    {
        edx = t17;
    }
    else
    {
        edx = t17;
        l_7c.f_0 = 1u;
        l_80.f_0 = 7u;
        t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_84.f_0 = t18;
        *out_edx = edx;
        XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)7u, (uintptr_t)1u);
        t19 = (*out_edx);
        edx = t19;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define grid_draw_outline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) grid_draw_outline((a0), (a1), (a2), (struct o_10177b40_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
