/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a3b0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a3b0_1000a3b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a3b0(struct o_1000a3b0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d7;
    double d8;
    struct o_1000a3b0_v4 *t1;
    uintptr_t t10;
    struct o_1000a3b0_v27 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1000a3b0_v12 *t5;
    uintptr_t t6;
    uintptr_t t9;
    l_94.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = t1->f_8;
    l_18.f_0 = t4;
    *out_eax = t4;
    t5 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t2, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
    t6 = t5->f_c;
    l_c.f_0 = t6;
    d7 = (double)((float)((double)((int32_t)l_18.f_0)));
    l_74.f_0 = (float)((float)d7);
    l_80.f_0 = 0x80808080u;
    l_6c.f_0 = arg2;
    l_64.f_0 = 0x80808080u;
    l_54.f_0 = (float)((float)((double)((float)((double)((int32_t)t6)))));
    d8 = (double)((float)((double)((int32_t)l_18.f_0)));
    l_3c.f_0 = (float)((float)d8);
    l_48.f_0 = 0x80808080u;
    l_34.f_0 = arg2;
    l_2c.f_0 = 0x80808080u;
    l_90.f_0 = 0u;
    l_38.f_0 = (float)((float)((double)((float)((double)((int32_t)t6)))));
    l_8c.f_0 = 0u;
    l_88.f_0 = arg2;
    l_84.f_0 = 0x3f800000u;
    l_7c.f_0 = 0u;
    l_78.f_0 = 0u;
    l_70.f_0 = 0u;
    l_68.f_0 = 0x3f800000u;
    l_60.f_0 = 0x3f800000u;
    l_5c.f_0 = 0u;
    l_58.f_0 = 0u;
    l_50.f_0 = arg2;
    l_4c.f_0 = 0x3f800000u;
    l_44.f_0 = 0u;
    l_40.f_0 = 0x3f800000u;
    l_30.f_0 = 0x3f800000u;
    l_28.f_0 = 0x3f800000u;
    l_24.f_0 = 0x3f800000u;
    l_98.f_0 = arg1;
    l_9c.f_0 = 0u;
    t9 = (uintptr_t)self->f_c;
    l_a0.f_0 = t9;
    XI_CALL_AT(-148, (uintptr_t)((struct o_1000a3b0_v30 *)self->f_c->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)arg1);
    t10 = (*out_ecx);
    l_98.f_0 = 0x144u;
    t11 = self->f_c;
    l_9c.f_0 = (uintptr_t)t11;
    *out_edx = t11->f_0;
    t12 = t11->f_0;
    XI_CALL_AT(-148, (uintptr_t)((struct o_1000a3b0_v30 *)t12)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)0x144u);
    t13 = (*out_edx);
    l_98.f_0 = 0x1cu;
    l_9c.f_0 = (uintptr_t)(&l_90);
    l_a0.f_0 = 2u;
    l_a4.f_0 = 5u;
    (XI_AT(-168) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&l_90), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    return;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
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
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a3b0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KO_MapLocation_fn_1000a3b0((struct o_1000a3b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
