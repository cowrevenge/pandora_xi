/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5ee0 */
#define XI_TYPED
#include "sqshQuadMeshCalcFaceNormals_102b5ee0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcFaceNormals_step_Normalize_102b42e0.h"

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
void sqshQuadMeshCalcFaceNormals(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102b5580_10 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, void *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_1026e110_v1 l_30;
    struct o_1026e110_v1 l_24;
    struct o_1026e110_v1 l_18;
    struct o_1026e110_v1 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1026e110_v1 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5ef6;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f01;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f0c;
        case 4:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f1a;
        case 5:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f32;
        case 6:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f39;
        case 7:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f3d;
        case 8:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f40;
        case 9:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f48;
        case 10:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5f55;
        case 11:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102b5fca;
        case 12:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            *out_ebp = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5fd2;
        case 13:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102b5ff8;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    if (((struct o_102b5580_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b5580_10 *)arg_0x4)->f_34;
        ecx = (uintptr_t)self;
        goto L_102b5fd2;
    }
    eax = (uintptr_t)((struct o_102b5580_10 *)arg_0x4)->f_34;
    ebp = (uintptr_t)((struct o_102b5580_10 *)arg_0x4);
E_102b5ef6:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102b5fd2;
    }
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
E_102b5f01:;
    if (((struct o_102b5580_v90 *)ebp)->f_4c == 0u)
    {
        goto L_102b5ff8;
    }
    esi = ((struct o_102b5580_v90 *)ebp)->f_4c;
E_102b5f0c:;
    t1 = ((struct o_102b5580_v94 *)ebp)->f_44;
    t2 = ((struct o_102b5580_v94 *)ebp)->f_50;
    arg_0x4 = t1;
    if (t2 != 0u)
    {
        ebx = t1;
    }
    else
    {
        eax = t2;
        ebx = t1;
    E_102b5f1a:;
        l_44.f_0 = 0xb4u;
        l_48.f_0 = (uintptr_t)(&g_103c2074);
        l_4c.f_0 = 0xcu;
        l_50.f_0 = ebx;
        *out_eax = eax;
        {
            l_40.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-84) SqMem_AllocZeroed(ebx, 0xcu, (uintptr_t)(&g_103c2074), 0xb4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        ((struct o_102b5580_v110 *)ebp)->f_50 = t3;
    }
E_102b5f32:;
    if (((struct o_102b5580_v111 *)ebp)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b5580_v111 *)ebp)->f_34;
    E_102b5f3d:;
        edi = ((struct o_1002dc10_v2434 *)eax)->f_54;
    }
    else
    {
    E_102b5f39:;
        edi = 0u;
    }
E_102b5f40:;
    if (ebx == 0)
    {
        goto L_102b5ff8;
    }
E_102b5f48:;
    t4 = arg_0x4;
    arg_0x4 = t4;
    ebx = 0u;
    esi = (uint32_t)esi + 8u;
L_102b5f55:;
E_102b5f55:;
    t5 = (uint32_t)edi + (((uint32_t *)esi)[-2] * 0xcu);
    l_44.f_0 = t5;
    l_48.f_0 = (uintptr_t)(&l_30);
    sq_vec3_copy((struct o_10274670_0 *)(&l_30), (struct o_1010b4a0_v134 *)t5);
    t6 = (uint32_t)edi + (((uint32_t *)esi)[-1] * 0xcu);
    l_4c.f_0 = t6;
    l_50.f_0 = (uintptr_t)(&l_24);
    sq_vec3_copy((struct o_10274670_0 *)(&l_24), (struct o_1010b4a0_v134 *)t6);
    t7 = (uint32_t)edi + ((*((uint32_t *)esi)) * 0xcu);
    l_54.f_0 = t7;
    l_58.f_0 = (uintptr_t)(&l_18);
    sq_vec3_copy((struct o_10274670_0 *)(&l_18), (struct o_1010b4a0_v134 *)t7);
    t8 = (uint32_t)edi + (((uint32_t *)esi)[1] * 0xcu);
    l_5c.f_0 = t8;
    l_60.f_0 = (uintptr_t)(&l_c);
    *out_edx = t8;
    sq_vec3_copy((struct o_10274670_0 *)(&l_c), (struct o_1010b4a0_v134 *)t8);
    t9 = (*out_edx);
    l_64.f_0 = 4u;
    l_68.f_0 = (uintptr_t)(&l_30);
    t10 = (struct o_1026e110_v1 *)XI_NARROW((uint32_t)ebx + ((struct o_102b5580_v110 *)ebp)->f_50);
    l_6c.f_0 = (uintptr_t)t10;
    {
        l_60.f_0 = (uintptr_t)(&l_c);
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = (uintptr_t)(&l_18);
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = (uintptr_t)(&l_24);
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = (uintptr_t)(&l_30);
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = in_edi;
        ((XI_AT(-112) sqshQuadMeshCalcFaceNormals_step_Normalize(((void *)(*out_ecx)), t10, &l_30, 4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax)), pnx_callee_eax);
    }
    t11 = (uint32_t)arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = t11;
    if (t12 != 1u)
    {
        ebx = (uint32_t)ebx + 0xcu;
        esi = (uintptr_t)(((uint32_t *)esi) + (4));
        goto L_102b5f55;
    }
E_102b5fca:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_102b5fd2:;
E_102b5fd2:;
    l_44.f_0 = 0xadu;
    l_48.f_0 = (uintptr_t)(&g_103c2074);
    l_4c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_48.f_0 = (uintptr_t)(&g_103c2074);
        t13 = sq_debug_printf(-80, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_50.f_0 = (uintptr_t)(&g_103beac8);
    l_54.f_0 = (uintptr_t)(&g_103beaa4);
    {
        l_50.f_0 = (uintptr_t)(&g_103beac8);
        sq_debug_printf(-88, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
L_102b5ff8:;
E_102b5ff8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_18
#undef l_24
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcFaceNormals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) sqshQuadMeshCalcFaceNormals(((a0) == 0x102b5ef6u ? 1u : (a0) == 0x102b5f01u ? 2u : (a0) == 0x102b5f0cu ? 3u : (a0) == 0x102b5f1au ? 4u : (a0) == 0x102b5f32u ? 5u : (a0) == 0x102b5f39u ? 6u : (a0) == 0x102b5f3du ? 7u : (a0) == 0x102b5f40u ? 8u : (a0) == 0x102b5f48u ? 9u : (a0) == 0x102b5f55u ? 10u : (a0) == 0x102b5fcau ? 11u : (a0) == 0x102b5fd2u ? 12u : (a0) == 0x102b5ff8u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102b5580_10 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (void *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
