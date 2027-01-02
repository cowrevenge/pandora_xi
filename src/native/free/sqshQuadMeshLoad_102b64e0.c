/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b64e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshQuadMeshLoad_102b64e0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqIOReadItems_10292420.h"
#include "sqVtxLoad_102a9bb0.h"
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_102b5d30.h"
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b5ca0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqshQuadMeshLoad(void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_102b5d30_v4 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_102b5d30_v4 *l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102b64e0_v61 *esi;
    struct o_102b64e0_v61 *loc_54;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102b64e0_v61 *t11;
    void *t12;
    uint32_t t13;
    struct o_10299e60_v152 *t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    if (arg1 != 0)
    {
        goto L_102b6518;
    }
    l_64.f_0 = 0x1f1u;
    l_68.f_0 = (uintptr_t)(&g_103c2074);
    l_6c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_68.f_0 = (uintptr_t)(&g_103c2074);
        t1 = sq_debug_printf(-112, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_70.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_6c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-116, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
    return 0u;
L_102b6518:;
    l_64.f_0 = arg1;
    l_68.f_0 = 1u;
    l_6c.f_0 = 4u;
    l_70.f_0 = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)self;
    {
        l_60.f_0 = in_esi;
        l_5c.f_0 = in_ebp;
        l_58.f_0 = in_ebx;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        (XI_AT(-116) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&arg_at_4), 4u, 1u, reg_edi, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1 == 1u)
    {
        edx = t5;
        goto L_102b655d;
    }
    ecx = t4;
    edx = t5;
    l_64.f_0 = 0x1f6u;
    l_68.f_0 = (uintptr_t)(&g_103c2074);
    l_6c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_68.f_0 = (uintptr_t)(&g_103c2074);
        t6 = sq_debug_printf(-112, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_70.f_0 = (uintptr_t)(&g_103beca4);
    {
        l_6c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-116, (uintptr_t)(&g_103beca4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beca4));
    }
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_ebp = l_5c.f_0;
    return 0u;
L_102b655d:;
    l_64.f_0 = arg1;
    l_68.f_0 = 0x50u;
    l_6c.f_0 = 1u;
    l_70.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)(&l_50);
    {
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        (XI_AT(-116) sqIOReadItems((void *)((struct o_100013c0_t3 *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_50), 1u, 0x50u, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-100) sqshQuadMeshLoad_in_file_sqshQuadMesh_a(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b64e0_v61 *)pnx_callee_eax));
    }
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    l_54 = (struct o_102b5d30_v4 *)t11;
    if (t11 == 0)
    {
        goto L_102b65fb;
    }
    ecx = (uintptr_t)t12;
    edx = t13;
    esi = t11;
    loc_54 = t11;
    l_64.f_0 = arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54 = (struct o_102b5d30_v4 *)loc_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((struct o_10299e60_v152 *)(XI_AT(-104) sqVtxLoad(0u, ((void *)(*out_ecx)), (*out_ebx), reg_edi, (uint32_t)edx, (*out_esi), (*out_ebx), reg_edi, (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    if (t14 == 0)
    {
        eax = (uintptr_t)t14;
        edx = t16;
        ebx = (uintptr_t)t14;
        goto L_102b65ee;
    }
    ecx = (uintptr_t)t15;
    edx = t16;
    ebx = (uintptr_t)t14;
    l_64.f_0 = in_edi;
    l_68.f_0 = arg1;
    l_6c.f_0 = 1u;
    l_70.f_0 = 4u;
    l_74.f_0 = (uintptr_t)(&esi->f_48);
    *out_ebx = (uintptr_t)((struct o_10299e60_v152 *)ebx);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_64.f_0 = in_edi;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        (XI_AT(-120) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&esi->f_48), 4u, 1u, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    l_78.f_0 = 0x200u;
    l_7c.f_0 = (uintptr_t)(&g_103c2074);
    l_80.f_0 = 4u;
    t18 = esi->f_48;
    l_84.f_0 = t18;
    *out_edx = t18;
    {
        l_74.f_0 = l_74.f_0;
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-136) SqMem_AllocZeroed(t18, 4u, (uintptr_t)(&g_103c2074), 0x200u, (*out_ebp), (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    esi->f_4c = t19;
    l_88.f_0 = arg1;
    t21 = esi->f_48;
    l_8c.f_0 = t21;
    l_90.f_0 = 4u;
    l_94.f_0 = t19;
    *out_ebx = (uintptr_t)((struct o_10299e60_v152 *)ebx);
    *out_ecx = t21;
    {
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = 4u;
        l_7c.f_0 = (uintptr_t)(&g_103c2074);
        l_78.f_0 = 0x200u;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = 4u;
        l_6c.f_0 = 1u;
        (XI_AT(-152) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)arg1, t19, 4u, t21, reg_edi, t20, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_ecx);
    t23 = ((struct o_10299e60_v152 *)ebx)->f_14;
    l_98.f_0 = t23;
    t24 = ((struct o_10299e60_v152 *)ebx)->f_54;
    l_9c.f_0 = t24;
    l_a0.f_0 = (uintptr_t)(&esi->a_8[3]);
    {
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = 4u;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = arg1;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = 4u;
        l_7c.f_0 = (uintptr_t)(&g_103c2074);
        l_78.f_0 = 0x200u;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = 4u;
        l_6c.f_0 = 1u;
        l_68.f_0 = arg1;
        l_64.f_0 = in_edi;
        l_60.f_0 = l_60.f_0;
        SqBounds_ComputeBounds((uintptr_t)(&esi->a_8[3]), (struct o_1028da40_1 *)t24, t23, (*out_ebx), reg_edi, (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    }
    t25 = (uint32_t)((uint32_t)(((uintptr_t)(((unsigned char *)(esi->f_48) + ((int32_t)(((uint32_t)(((int32_t)esi->f_48) >> 0x1fu)) & 3u)) * XI_BY(1, 5)))) >> 2u));
    esi->f_44 = t25;
    esi->f_34 = (uintptr_t)((struct o_10299e60_v152 *)ebx);
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_ebp = l_5c.f_0;
    return (uintptr_t)esi;
L_102b65ee:;
    l_64.f_0 = (uintptr_t)(&l_54);
    *out_ebx = ebx;
    {
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-104) sqshQuadMeshLoad_in_file_sqshQuadMesh(&l_54, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_102b65fb:;
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_ebp = l_5c.f_0;
    return 0u;
}

#undef sq_debug_printf
#undef arg_at_4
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqshQuadMeshLoad((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
