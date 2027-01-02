/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aeb60 */
#define XI_TYPED
#include "sqinShape_Blend4Bone_102aeb60.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "PackVec4_10274d60.h"

void sqinShape_Blend4Bone(uintptr_t arg4, struct o_100be760_v3108 *arg5, struct o_100be760_v3108 *arg6, struct o_100be760_v3108 *arg7, struct o_100be760_v3108 *arg8, uintptr_t arg1, uintptr_t arg2, struct o_102aeb60_0 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100be760_v3108 l_40;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_54.f_0 = ((struct o_102aeb60_0 *)arg4)->f_0;
    l_58.f_0 = arg3->f_0;
    l_5c.f_0 = ((struct o_102aeb60_0 *)arg2)->f_0;
    l_60.f_0 = ((struct o_102aeb60_0 *)arg1)->f_0;
    l_64.f_0 = (uintptr_t)(&l_40);
    (PackVec4((struct o_1001b990_1 *)(&l_40), ((struct o_102aeb60_0 *)arg1)->f_0, ((struct o_102aeb60_0 *)arg2)->f_0, arg3->f_0, ((struct o_102aeb60_0 *)arg4)->f_0, out_eax, out_ecx), (*out_eax));
    t1 = ((struct o_102aeb60_0 *)arg4)->f_4;
    l_68.f_0 = t1;
    t2 = arg3->f_4;
    l_6c.f_0 = t2;
    t3 = ((struct o_102aeb60_0 *)arg2)->f_4;
    l_70.f_0 = t3;
    t4 = ((struct o_102aeb60_0 *)arg1)->f_4;
    l_74.f_0 = t4;
    l_78.f_0 = (uintptr_t)(&l_30);
    (PackVec4((struct o_1001b990_1 *)(&l_30), t4, t3, t2, t1, out_eax, out_ecx), (*out_eax));
    t5 = ((struct o_102aeb60_0 *)arg4)->f_8;
    l_7c.f_0 = t5;
    t6 = arg3->f_8;
    l_80.f_0 = t6;
    t7 = ((struct o_102aeb60_0 *)arg2)->f_8;
    l_84.f_0 = t7;
    t8 = ((struct o_102aeb60_0 *)arg1)->f_8;
    l_88.f_0 = t8;
    l_8c.f_0 = (uintptr_t)(&l_20);
    (PackVec4((struct o_1001b990_1 *)(&l_20), t8, t7, t6, t5, out_eax, out_ecx), (*out_eax));
    t9 = (uint32_t)((struct o_102aeb60_0 *)arg4)->f_c;
    l_90.f_0 = t9;
    t10 = (uint32_t)arg3->f_c;
    l_94.f_0 = t10;
    t11 = (uint32_t)((struct o_102aeb60_0 *)arg2)->f_c;
    l_98.f_0 = t11;
    t12 = (uint32_t)((struct o_102aeb60_0 *)arg1)->f_c;
    l_9c.f_0 = t12;
    l_a0.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    (PackVec4((struct o_1001b990_1 *)(&l_10), t12, t11, t10, t9, out_eax, out_ecx), (*out_eax));
    t13 = (uint32_t)(*out_ecx);
    l_54.f_0 = (uintptr_t)(&l_40);
    l_58.f_0 = (uintptr_t)(&g_103bef28);
    l_5c.f_0 = (uintptr_t)arg5;
    *out_eax = (uintptr_t)arg5;
    t14 = (Mat4x4_TransformVec4((struct o_1005ed30_2 *)arg5, (struct o_10027e90_1 *)(&g_103bef28), (struct o_1005ed30_2 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    l_60.f_0 = (uintptr_t)(&l_30);
    l_64.f_0 = (uintptr_t)(&g_103bef28);
    l_68.f_0 = (uintptr_t)arg6;
    *out_edx = (uintptr_t)arg6;
    (Mat4x4_TransformVec4((struct o_1005ed30_2 *)arg6, (struct o_10027e90_1 *)(&g_103bef28), (struct o_1005ed30_2 *)(&l_30), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t15 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&l_20);
    l_70.f_0 = (uintptr_t)(&g_103bef28);
    l_74.f_0 = (uintptr_t)arg7;
    *out_ecx = (uintptr_t)arg7;
    (Mat4x4_TransformVec4((struct o_1005ed30_2 *)arg7, (struct o_10027e90_1 *)(&g_103bef28), (struct o_1005ed30_2 *)(&l_20), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t16 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_10);
    l_7c.f_0 = (uintptr_t)(&g_103bef28);
    l_80.f_0 = (uintptr_t)arg8;
    (Mat4x4_TransformVec4((struct o_1005ed30_2 *)arg8, (struct o_10027e90_1 *)(&g_103bef28), (struct o_1005ed30_2 *)(&l_10), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}

#undef l_10
#undef l_20
#undef l_30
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShape_Blend4Bone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) sqinShape_Blend4Bone((uintptr_t)(uintptr_t)(a0), (struct o_100be760_v3108 *)(uintptr_t)(a1), (struct o_100be760_v3108 *)(uintptr_t)(a2), (struct o_100be760_v3108 *)(uintptr_t)(a3), (struct o_100be760_v3108 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102aeb60_0 *)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
