/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262840 */
#define XI_TYPED
#include "CBasePin_TryMediaTypes_10262840.h"
#include "CBasePin_AttemptConnection_10262790.h"
#include "CMediaType_MatchesPartial_1026a570.h"
#include "DeleteMediaType_1026a640.h"

uintptr_t CBasePin_TryMediaTypes(uint32_t pnx_entry, struct o_10262840_1 *self, struct o_10055240_0 **arg1, struct o_10262680_3 *arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_10262840_v108 **machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10262840_1 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10262840_1 *l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_c;
    struct o_10262840_18 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10262840_1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10262840_v127 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10262840_v108 *t2;
    uintptr_t t3;
    struct o_10262840_v108 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10262840_v127 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1026285c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262884;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1026288c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1026289a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628a1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628ba;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628be;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628c6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628ce;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628d6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628d8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628e6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102628fc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262900;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262905;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262910;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10262912;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_10262840_18 *)arg_0xc);
    l_18.f_0 = (uintptr_t)t1;
    l_4 = self;
    *out_eax = (uintptr_t)t1->f_0;
    t2 = t1->f_0;
    t3 = XI_CALL_AT(-20, (uintptr_t)t2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t1);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10262912;
    }
    edi = (uintptr_t)t1;
E_1026285c:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&arg_at_c);
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)((struct o_10262840_v108 **)edi);
    t4 = *((struct o_10262840_v108 **)edi);
    arg_0xc = 0u;
    l_8 = 0u;
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)(&l_8);
    t5 = XI_CALL_AT(-20, (uintptr_t)t4->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10262840_v108 **)edi), (uintptr_t)1u, (uintptr_t)(&arg_at_c), (uintptr_t)(&l_8));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        goto L_10262900;
    }
    edx = t6;
    ebx = 0u;
L_10262884:;
E_10262884:;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        goto L_102628a1;
    }
E_1026288c:;
    l_18.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    *out_edx = edx;
    t7 = ((struct o_10262840_v127 *)arg_0xc);
    t8 = CMediaType_MatchesPartial(0u, (struct o_1026a570_1 *)t7, (struct o_1026a230_2 *)arg2, in_af, in_cf, in_df, (uintptr_t)t7, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        goto L_102628a1;
    }
    ecx = t9;
    edx = t10;
E_1026289a:;
    esi = 0x80040207u;
L_102628d8:;
E_102628d8:;
    t16 = ((struct o_10262840_v127 *)arg_0xc);
    l_18.f_0 = (uintptr_t)t16;
    (XI_AT(-28) DeleteMediaType((struct o_10262a10_4 *)t16, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    if (esi == 0)
    {
        goto L_10262910;
    }
E_102628e6:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&arg_at_c);
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)((struct o_10262840_v108 **)edi);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)(&l_8);
    t17 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_10262840_v108 **)edi))->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10262840_v108 **)edi)), (uintptr_t)0u, 4u, (uintptr_t)((struct o_10262840_v108 **)edi), (uintptr_t)1u, (uintptr_t)(&arg_at_c), (uintptr_t)(&l_8));
    t18 = (*out_edx);
    if (t17 == 0)
    {
        edx = t18;
        goto L_10262884;
    }
E_102628fc:;
    if (ebx != 0)
    {
        goto L_10262905;
    }
L_10262900:;
E_10262900:;
    ebx = 0x80040207u;
L_10262905:;
E_10262905:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return ebx;
L_102628a1:;
E_102628a1:;
    t11 = (uintptr_t)((struct o_10262840_v127 *)arg_0xc);
    l_18.f_0 = t11;
    l_1c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t12 = l_4;
    t13 = (XI_AT(-32) CBasePin_AttemptConnection((struct o_10262790_0 *)t12, arg1, t11, (uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        ecx = t14;
        edx = t15;
        esi = t13;
    }
    else
    {
        ecx = t14;
        edx = t15;
        esi = t13;
    E_102628ba:;
        if (((int32_t)ebx) >= 0)
        {
        E_102628be:;
            if (esi != 0x80004005u)
            {
            E_102628c6:;
                if (esi != 0x80070057u)
                {
                E_102628ce:;
                    if (esi != 0x8004022au)
                    {
                    E_102628d6:;
                        ebx = esi;
                    }
                }
            }
        }
    }
    goto L_102628d8;
L_10262910:;
E_10262910:;
    eax = 0u;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_10262912:;
E_10262912:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    return eax;
}

#undef arg_at_c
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
#define CBasePin_TryMediaTypes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CBasePin_TryMediaTypes(((a0) == 0x1026285cu ? 1u : (a0) == 0x10262884u ? 2u : (a0) == 0x1026288cu ? 3u : (a0) == 0x1026289au ? 4u : (a0) == 0x102628a1u ? 5u : (a0) == 0x102628bau ? 6u : (a0) == 0x102628beu ? 7u : (a0) == 0x102628c6u ? 8u : (a0) == 0x102628ceu ? 9u : (a0) == 0x102628d6u ? 10u : (a0) == 0x102628d8u ? 11u : (a0) == 0x102628e6u ? 12u : (a0) == 0x102628fcu ? 13u : (a0) == 0x10262900u ? 14u : (a0) == 0x10262905u ? 15u : (a0) == 0x10262910u ? 16u : (a0) == 0x10262912u ? 17u : 0u), (struct o_10262840_1 *)(uintptr_t)(a1), (struct o_10055240_0 **)(uintptr_t)(a2), (struct o_10262680_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_10262840_v108 **)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
