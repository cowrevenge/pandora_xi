/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a5a0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a5a0(struct o_1000a5a0_0 *self, struct o_1000a5a0_1 *arg4, uintptr_t arg1, uintptr_t arg2, struct o_1000a5a0_4 *arg3, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d13;
    double d14;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1000a5a0_v36 *t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    l_78.f_0 = in_esi;
    l_7c.f_0 = in_edi;
    l_60.f_0 = arg2;
    l_5c.f_0 = arg4->f_0;
    t1 = arg4->f_8;
    l_58.f_0 = t1;
    l_44.f_0 = arg2;
    t2 = arg4->f_4;
    l_40.f_0 = t2;
    l_28.f_0 = arg2;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_0)) - ((double)g_10329a08)));
    l_70.f_0 = (float)((float)d3);
    l_c.f_0 = arg2;
    t4 = arg4->f_4;
    l_8.f_0 = t4;
    l_68.f_0 = 0u;
    l_64.f_0 = 0x3f800000u;
    l_4c.f_0 = 0u;
    l_48.f_0 = 0x3f800000u;
    t5 = arg4->f_8;
    l_3c.f_0 = t5;
    l_30.f_0 = 0u;
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_4)) - ((double)g_10329a08)));
    l_6c.f_0 = (float)((float)d6);
    l_2c.f_0 = 0x3f800000u;
    l_14.f_0 = 0u;
    l_10.f_0 = 0x3f800000u;
    l_80.f_0 = arg1;
    l_84.f_0 = 0u;
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_8)) - ((double)g_10329a08)));
    l_74.f_0 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_8)) - ((double)g_10329a08)));
    l_54.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_4)) - ((double)g_10329a08)));
    l_50.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_0)) - ((double)g_10329a08)));
    l_38.f_0 = (float)((float)d10);
    l_24.f_0 = arg4->f_0;
    t11 = arg4->f_c;
    l_20.f_0 = t11;
    t12 = arg4->f_c;
    l_4.f_0 = t12;
    l_1c.f_0 = (uint32_t)cow_f2bits(d7);
    d13 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_c)) - ((double)g_10329a08)));
    l_34.f_0 = (float)((float)d13);
    d14 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_c)) - ((double)g_10329a08)));
    l_18.f_0 = (float)((float)d14);
    t15 = (uintptr_t)self->f_c;
    l_88.f_0 = t15;
    *out_edx = arg1;
    XI_CALL_AT(-124, (uintptr_t)self->f_c->f_0->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)arg1);
    t16 = (*out_edx);
    l_80.f_0 = 0x144u;
    t17 = self->f_c;
    l_84.f_0 = (uintptr_t)t17;
    *out_eax = (uintptr_t)t17;
    t18 = XI_CALL_AT(-124, (uintptr_t)t17->f_0->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t17->f_0, (uintptr_t)0u, 2u, (uintptr_t)t17, (uintptr_t)0x144u);
    l_80.f_0 = 0x1cu;
    l_84.f_0 = (uintptr_t)(&l_70);
    l_88.f_0 = 2u;
    l_8c.f_0 = 5u;
    (XI_AT(-144) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a5a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) KO_MapLocation_fn_1000a5a0((struct o_1000a5a0_0 *)(uintptr_t)(a0), (struct o_1000a5a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1000a5a0_4 *)(uintptr_t)(a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
