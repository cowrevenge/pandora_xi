/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262920 */
#define XI_TYPED
#include "CBasePin_AgreeMediaType_10262920.h"
#include "CBasePin_AttemptConnection_10262790.h"
#include "CBasePin_TryMediaTypes_10262840.h"
#include "CMediaType_IsPartiallySpecified_1026a530.h"

uintptr_t CBasePin_AgreeMediaType(uint32_t pnx_entry, struct o_10262920_1 *self, struct o_1001ad00_v432 **arg1, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10262680_3 *machine_ebp, struct o_10262920_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    struct o_1001ad00_v432 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10262939;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10262944;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026295b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1026296d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10262976;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10262983;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10262992;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10262996;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_102629b4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_102629bc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_102629c4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_102629cc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_4 = l_4.f_0;
            goto E_102629d0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_102629de;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_102629ec;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8 = 0u;
    if (((struct o_10262680_3 *)arg_0x8) == 0)
    {
        ebp = (uintptr_t)((struct o_10262680_3 *)arg_0x8);
        goto L_1026295b;
    }
    ebp = (uintptr_t)((struct o_10262680_3 *)arg_0x8);
E_10262939:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        pnx_callee_esi = (*out_esi);
        t1 = (CMediaType_IsPartiallySpecified((struct o_1026a530_0 *)((struct o_10055300_v17 *)ebp), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        goto L_1026295b;
    }
    edx = t2;
E_10262944:;
    l_1c.f_0 = ebp;
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t3 = (XI_AT(-36) CBasePin_AttemptConnection((struct o_10262790_0 *)self, (struct o_10055240_0 **)arg1, ebp, edx, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return t3;
L_1026295b:;
E_1026295b:;
    l_4.f_0 = 0x80040207u;
    arg_0x8 = 0u;
    eax = 0u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_8 = 0u;
    loc_4 = 0x80040207u;
L_1026296d:;
E_1026296d:;
    if (eax != self->f_26)
    {
    E_10262983:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_20.f_0 = (uintptr_t)(&self->f_c);
        *out_eax = (uintptr_t)(&self->f_c);
        *out_edx = (uintptr_t)(&l_8);
        t7 = XI_CALL_AT(-24, (uintptr_t)self->f_c->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 2u, (uintptr_t)(&self->f_c), (uintptr_t)(&l_8));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    else
    {
        ecx = self->f_26;
    E_10262976:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_20.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = (uintptr_t)(*arg1);
        t4 = *arg1;
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_8));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10262992:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = l_4.f_0;
        goto L_102629d0;
    }
E_10262996:;
    t9 = l_8;
    l_1c.f_0 = t9;
    l_20.f_0 = (uintptr_t)((struct o_10262680_3 *)ebp);
    l_24.f_0 = (uintptr_t)arg1;
    *out_eax = t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = (XI_AT(-40) CBasePin_TryMediaTypes(0u, (struct o_10262840_1 *)self, (struct o_10055240_0 **)arg1, ((struct o_10262680_3 *)ebp), 0u, in_cf, in_df, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (struct o_10262840_v108 **)(*out_edi), (*out_esi), t9, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    t12 = l_8;
    l_1c.f_0 = t12;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10262840_18 *)t12)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262840_18 *)t12)->f_0, (uintptr_t)0u, 1u, (uintptr_t)t12);
    if (((int32_t)t10) >= 0)
    {
        goto L_102629ec;
    }
    esi = t10;
E_102629b4:;
    if (esi == 0x80004005u)
    {
        loc_4 = l_4.f_0;
    }
    else
    {
    E_102629bc:;
        if (esi == 0x80070057u)
        {
            loc_4 = l_4.f_0;
        }
        else
        {
        E_102629c4:;
            if (esi == 0x8004022au)
            {
                loc_4 = l_4.f_0;
            }
            else
            {
            E_102629cc:;
                l_4.f_0 = esi;
                loc_4 = esi;
            }
        }
    }
L_102629d0:;
E_102629d0:;
    t13 = (uint32_t)arg_0x8 + 1u;
    t14 = arg_0x8;
    arg_0x8 = t13;
    if (((int32_t)((uint32_t)t14 + 1u)) < 2)
    {
        eax = t13;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_8 = l_8;
        goto L_1026296d;
    }
E_102629de:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return loc_4;
L_102629ec:;
E_102629ec:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return 0u;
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
#define CBasePin_AgreeMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a18) CBasePin_AgreeMediaType(((a0) == 0x10262939u ? 1u : (a0) == 0x10262944u ? 2u : (a0) == 0x1026295bu ? 3u : (a0) == 0x1026296du ? 4u : (a0) == 0x10262976u ? 5u : (a0) == 0x10262983u ? 6u : (a0) == 0x10262992u ? 7u : (a0) == 0x10262996u ? 8u : (a0) == 0x102629b4u ? 9u : (a0) == 0x102629bcu ? 10u : (a0) == 0x102629c4u ? 11u : (a0) == 0x102629ccu ? 12u : (a0) == 0x102629d0u ? 13u : (a0) == 0x102629deu ? 14u : (a0) == 0x102629ecu ? 15u : 0u), (struct o_10262920_1 *)(uintptr_t)(a1), (struct o_1001ad00_v432 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10262680_3 *)(uintptr_t)(a15), (struct o_10262920_1 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
