/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261910 */
#define XI_TYPED
#include "CBaseFilter_JoinFilterGraph_10261910.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "wide_string_length_102661a0.h"

uint32_t CBaseFilter_JoinFilterGraph(uint32_t pnx_entry, void *self, struct o_100013c0_v109 *arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, struct o_10261910_10 *machine_ebx, uintptr_t machine_edi, struct o_100030c0_v5 ***machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_100030c0_v5 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10001e70_v187 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    struct o_10261910_14 *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026193f;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261952;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261960;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261964;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026196c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026196e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261975;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026197c;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261982;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026198c;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10261994;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1026199a;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102619a4;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102619ae;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102619c0;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102619c4;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102619cb;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327a18;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t2 = ((struct o_10261910_14 *)arg_0x4)->f_2c;
    l_20 = t2;
    t3 = ((struct o_10261910_14 *)arg_0x4);
    arg_0x4 = t2;
    l_10.f_0 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    ecx = t4;
    edx = t5;
    ebx = (uintptr_t)t3;
    edi = t2;
E_1026193f:;
    l_4.f_0 = 0u;
    ((struct o_10261910_v115 *)ebx)->f_34 = (uintptr_t)arg2;
    if (arg2 == 0)
    {
    E_1026196e:;
        ((struct o_10261910_v118 *)ebx)->f_38 = 0u;
    }
    else
    {
    E_10261952:;
        l_20 = (uint32_t)((uint32_t)ebx + 0x38u);
        l_24.f_0 = (uintptr_t)(&g_1033e7e8);
        l_28.f_0 = (uintptr_t)arg2;
        *out_eax = (uintptr_t)arg2;
        *out_edx = (uint32_t)edx;
        t6 = arg2->f_0;
        t7 = XI_CALL_AT(-28, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&g_1033e7e8), (uintptr_t)((uint32_t)ebx + 0x38u));
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = (uint32_t)ebx + 0x38u;
    E_10261960:;
        if (((int32_t)eax) >= 0)
        {
        E_10261964:;
            l_20 = (uintptr_t)(*((struct o_100030c0_v5 ***)esi));
            *out_edx = (uintptr_t)(*(*((struct o_100030c0_v5 ***)esi)));
            t10 = *(*((struct o_100030c0_v5 ***)esi));
            XI_CALL_AT(-28, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(*((struct o_100030c0_v5 ***)esi)));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
        E_1026196c:;
        }
    }
E_10261975:;
    if (((struct o_10261910_v145 *)ebx)->f_30 == 0)
    {
        eax = ((struct o_10261910_v145 *)ebx)->f_30;
    }
    else
    {
        eax = ((struct o_10261910_v145 *)ebx)->f_30;
    E_1026197c:;
        l_20 = eax;
        *out_eax = eax;
        t13 = (uint32_t)(XI_AT(-36) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_10261982:;
        ((struct o_10261910_v145 *)ebx)->f_30 = 0u;
    }
E_1026198c:;
    if (arg3 != 0)
    {
    E_10261994:;
        l_20 = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = wide_string_length((struct o_100ff9c0_1 *)arg3);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    E_1026199a:;
        t19 = ((uint32_t)eax * 2u) + 2u;
        l_20 = t19;
        *out_eax = (uint32_t)eax + 1u;
        {
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t20 = ((struct o_10001e70_v187 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(t19), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t21 = (uint32_t)(*out_ecx);
        t22 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t20;
        ecx = t21;
        edx = t22;
        edi = t19;
    E_102619a4:;
        ((struct o_10261910_v145 *)ebx)->f_30 = eax;
        if (eax != 0)
        {
        E_102619ae:;
            t23 = edi;
            esi = arg3;
            edi = (uintptr_t)((struct o_10001e70_v187 *)eax);
            ecx = (uint32_t)t23 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t23 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            eax = t23;
        }
    E_102619c0:;
        edi = arg_0x4;
    }
E_102619c4:;
    l_20 = edi;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
E_102619cb:;
    t24 = l_c.f_0;
    t25 = l_14.f_0;
    t26 = l_18.f_0;
    t27 = l_1c.f_0;
    in_fs_base->f_0 = t24;
    *out_ebx = t25;
    *out_esi = t26;
    *out_edi = t27;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_JoinFilterGraph(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) CBaseFilter_JoinFilterGraph(((a0) == 0x1026193fu ? 1u : (a0) == 0x10261952u ? 2u : (a0) == 0x10261960u ? 3u : (a0) == 0x10261964u ? 4u : (a0) == 0x1026196cu ? 5u : (a0) == 0x1026196eu ? 6u : (a0) == 0x10261975u ? 7u : (a0) == 0x1026197cu ? 8u : (a0) == 0x10261982u ? 9u : (a0) == 0x1026198cu ? 10u : (a0) == 0x10261994u ? 11u : (a0) == 0x1026199au ? 12u : (a0) == 0x102619a4u ? 13u : (a0) == 0x102619aeu ? 14u : (a0) == 0x102619c0u ? 15u : (a0) == 0x102619c4u ? 16u : (a0) == 0x102619cbu ? 17u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_v109 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (struct o_10010020_4 *)(uintptr_t)(a9), (struct o_10261910_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100030c0_v5 ***)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
