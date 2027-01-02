/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319d5d */
#define XI_TYPED
#include "free_fullpath_10319d5d_10319d5d.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_fullpath_10319d5d(uint32_t pnx_entry, void *self, uintptr_t arg1, uint8_t *arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    struct o_100013c0_t3 *t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_100013c0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_10319d6d;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_10319d72;
        case 3:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_10319d79;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319d8a;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319d97;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10319d9e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319db2;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319db8;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319dbf;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319dcc;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319dd0;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319dd5;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319ddc;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319de9;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319ded;
        case 16:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_10319df1;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10319dfe;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    if (arg2 == 0)
    {
        goto L_10319df1;
    }
E_10319d6d:;
    if ((*arg2) == 0u)
    {
        goto L_10319df1;
    }
E_10319d72:;
    if (arg1 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg1;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_10319d9e;
    }
E_10319d79:;
    l_10.f_0 = 0x104u;
    *out_eax = in_eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebx;
        t1 = (uint32_t)(XI_AT(-20) fn_10312fd6(0x104u, out_ecx));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        edi = t1;
        goto L_10319d97;
    }
    eax = t1;
    edx = t2;
E_10319d8a:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = 0x104u;
        *out_edx = (uint32_t)edx;
        t3 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    t3->f_0 = 0xcu;
    edx = t4;
L_10319de9:;
E_10319de9:;
    eax = 0u;
L_10319dfe:;
E_10319dfe:;
    *out_ebx = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_10319d97:;
E_10319d97:;
    arg_0xc = 0x104u;
    ecx = 0x104u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_10319d9e:;
E_10319d9e:;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    l_14.f_0 = edi;
    t5 = arg_0xc;
    l_18.f_0 = t5;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t6 = XI_CALL_AT(-12, (uintptr_t)g_103290d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg2, (uintptr_t)t5, (uintptr_t)edi, (uintptr_t)(&arg_at_8));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if ((uint32_t)t6 < arg_0xc)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10319dcc;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10319db2:;
    if (arg1 == 0)
    {
    E_10319db8:;
        l_10.f_0 = edi;
        *out_ebx = (uintptr_t)arg2;
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            t9 = (uint32_t)(XI_AT(-20) fn_10312eed((void *)ecx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (uint32_t)(*out_edx);
        eax = t9;
        ecx = l_10.f_0;
        edx = t10;
    }
E_10319dbf:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t12 = (uint32_t)(*out_edx);
    t11->f_0 = 0x22u;
    edx = t12;
    goto L_10319de9;
L_10319dcc:;
E_10319dcc:;
    if (eax != 0)
    {
        goto L_10319ded;
    }
E_10319dd0:;
    if (arg1 == eax)
    {
    E_10319dd5:;
        l_10.f_0 = edi;
        *out_ebx = (uintptr_t)arg2;
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            t13 = (uint32_t)(XI_AT(-20) fn_10312eed((void *)ecx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        ecx = l_10.f_0;
        edx = t14;
    }
E_10319ddc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = XI_CALL_AT(-12, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    l_10.f_0 = t15;
    {
        *out_ecx = t16;
        *out_edx = t17;
        (XI_AT(-20) free_dosmaperr_10319c16(t15, (*out_eax), out_ecx, out_edx));
    }
    t18 = (uint32_t)(*out_edx);
    edx = t18;
    goto L_10319de9;
L_10319ded:;
E_10319ded:;
    eax = edi;
    goto L_10319dfe;
L_10319df1:;
E_10319df1:;
    t19 = arg_0xc;
    l_10.f_0 = t19;
    l_14.f_0 = arg1;
    *out_ebx = (uintptr_t)arg2;
    *out_eax = in_eax;
    t20 = XI_CALL_AT(-12, (uintptr_t)c_10323cb9, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)arg1, (uintptr_t)t19);
    t21 = (uint32_t)(*out_edx);
    eax = t20;
    edx = t21;
    goto L_10319dfe;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fullpath_10319d5d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) free_fullpath_10319d5d(((a0) == 0x10319d6du ? 1u : (a0) == 0x10319d72u ? 2u : (a0) == 0x10319d79u ? 3u : (a0) == 0x10319d8au ? 4u : (a0) == 0x10319d97u ? 5u : (a0) == 0x10319d9eu ? 6u : (a0) == 0x10319db2u ? 7u : (a0) == 0x10319db8u ? 8u : (a0) == 0x10319dbfu ? 9u : (a0) == 0x10319dccu ? 10u : (a0) == 0x10319dd0u ? 11u : (a0) == 0x10319dd5u ? 12u : (a0) == 0x10319ddcu ? 13u : (a0) == 0x10319de9u ? 14u : (a0) == 0x10319dedu ? 15u : (a0) == 0x10319df1u ? 16u : (a0) == 0x10319dfeu ? 17u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18))))
