/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032717c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "std_string_assign_string_1032717c.h"
#include "fn_103169e0_103169e0.h"
#include "std_Xran_1032708c.h"
#include "std_string_Tidy_10255380.h"

uintptr_t std_string_assign_string(uint32_t pnx_entry, struct o_1032717c_1 *self, struct o_1032717c_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_of, uintptr_t in_pf, uintptr_t in_sf, uintptr_t in_zf, struct o_1032717c_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1032717c_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1032718f;
        case 2:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10327194;
        case 3:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271a3;
        case 4:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271a6;
        case 5:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271aa;
        case 6:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271c8;
        case 7:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271cc;
        case 8:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271d0;
        case 9:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271d7;
        case 10:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271dc;
        case 11:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103271e2;
        case 12:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_103271f2;
        case 13:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_103271f7;
        case 14:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1032720b;
        case 15:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10327219;
        case 16:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10327220;
        case 17:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10327225;
        case 18:
            eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10327241;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (arg1->f_8 >= (uint32_t)arg2)
    {
        goto L_10327194;
    }
E_1032718f:;
    *out_ebp = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10326fa1_v25 *)(*out_eax));
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10327194:;
E_10327194:;
    t1 = arg1->f_8;
    if ((uint32_t)arg3 >= (t1 - (uint32_t)arg2))
    {
        eax = t1;
        esi = t1 - (uint32_t)arg2;
    }
    else
    {
        eax = t1;
    E_103271a3:;
        esi = arg3;
    }
E_103271a6:;
    if ((uintptr_t)self != (uintptr_t)arg1)
    {
    E_103271c8:;
        if (esi == 0)
        {
            goto L_1032720b;
        }
    E_103271cc:;
        if (esi != eax)
        {
            goto L_1032720b;
        }
    E_103271d0:;
        if (arg1->f_4 != 0)
        {
            eax = (uintptr_t)arg1->f_4;
        }
        else
        {
        E_103271d7:;
            eax = (uintptr_t)(&g_1033ce70);
        }
    E_103271dc:;
        if (((uint8_t *)eax)[-1] >= 0xfeu)
        {
            goto L_1032720b;
        }
    E_103271e2:;
        l_14.f_0 = 1u;
        (XI_AT(-24) std_string_Tidy((uintptr_t)self, 1u, eax, in_edx));
        if (arg1->f_4 != 0)
        {
            eax = (uintptr_t)arg1->f_4;
        }
        else
        {
        E_103271f2:;
            eax = (uintptr_t)(&g_1033ce70);
        }
    E_103271f7:;
        *(struct o_10255380_v2 **)((unsigned char *)self + XI_BY(0x4, 0x8)) = ((struct o_10255380_v2 *)eax);
        t4 = arg1->f_8;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = t4;
        t5 = arg1->f_c;
        self->a_0[0].f_c = t5;
        ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 = (uint8_t)((uint8_t)(((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 + 1u));
    }
    else
    {
    E_103271aa:;
        l_14.f_0 = g_1034b498;
        l_18.f_0 = (uint32_t)((uint32_t)arg2 + (uint32_t)esi);
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-16, (uintptr_t)c_102559e0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)arg2 + (uint32_t)esi), (uintptr_t)g_1034b498);
        t3 = (*out_edx);
        l_14.f_0 = arg2;
        l_18.f_0 = 0u;
        XI_CALL_AT(-16, (uintptr_t)c_102559e0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)arg2);
    }
L_10327241:;
E_10327241:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return (uintptr_t)self;
L_1032720b:;
E_1032720b:;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    t6 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)esi, (uintptr_t)1u);
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
    E_10327219:;
        if (arg1->f_4 != 0)
        {
            eax = (uintptr_t)arg1->f_4;
        }
        else
        {
        E_10327220:;
            eax = (uintptr_t)(&g_1033ce70);
        }
    E_10327225:;
        l_14.f_0 = esi;
        l_18.f_0 = (uint32_t)((uint32_t)arg2 + (uint32_t)eax);
        t8 = (uintptr_t)(*(struct o_10255380_v2 **)((unsigned char *)self + XI_BY(0x4, 0x8)));
        l_1c.f_0 = t8;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            fn_103169e0(0u, t8, (uint32_t)arg2 + (uint32_t)eax, esi, in_df, (*out_eax), (uintptr_t)((struct o_1032717c_1 *)(*out_ecx)), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t9 = (uintptr_t)(*(struct o_10255380_v2 **)((unsigned char *)self + XI_BY(0x4, 0x8)));
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = esi;
        *(uint8_t *)(esi + t9) = (uint8_t)0u;
    }
    goto L_10327241;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_assign_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) std_string_assign_string(((a0) == 0x1032718fu ? 1u : (a0) == 0x10327194u ? 2u : (a0) == 0x103271a3u ? 3u : (a0) == 0x103271a6u ? 4u : (a0) == 0x103271aau ? 5u : (a0) == 0x103271c8u ? 6u : (a0) == 0x103271ccu ? 7u : (a0) == 0x103271d0u ? 8u : (a0) == 0x103271d7u ? 9u : (a0) == 0x103271dcu ? 10u : (a0) == 0x103271e2u ? 11u : (a0) == 0x103271f2u ? 12u : (a0) == 0x103271f7u ? 13u : (a0) == 0x1032720bu ? 14u : (a0) == 0x10327219u ? 15u : (a0) == 0x10327220u ? 16u : (a0) == 0x10327225u ? 17u : (a0) == 0x10327241u ? 18u : 0u), (struct o_1032717c_1 *)(uintptr_t)(a1), (struct o_1032717c_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_1032717c_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t)(uintptr_t)(a27))))
