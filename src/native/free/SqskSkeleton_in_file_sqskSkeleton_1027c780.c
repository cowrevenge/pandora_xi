/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c780 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_1027c780.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_a_1027c6e0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_10291760.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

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
uintptr_t SqskSkeleton_in_file_sqskSkeleton(uint32_t pnx_entry, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1027c780_8 *machine_esi, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    float *l_c;
    float l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d21;
    double d29;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_4;
    double loc_8_f;
    uintptr_t loc_c;
    struct o_1027c780_10 *t1;
    uintptr_t t10;
    struct o_10001520_v178 *t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_1017de20_v2480 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1024e000_v146 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    float *t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebx = l_18.f_0;
            *out_esi = l_1c.f_0;
            goto E_1027c7a5;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebx = l_18.f_0;
            *out_esi = l_1c.f_0;
            goto E_1027c7ad;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027c7c0;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027c7e9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = (uintptr_t)l_c;
            goto E_1027c816;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8_f = l_8;
            goto E_1027c81c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1027c83b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8_f = l_8;
            goto E_1027c863;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8_f = l_8;
            goto E_1027c877;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8_f = l_8;
            goto E_1027c893;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8_f = l_8;
            goto E_1027c897;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8_f = l_8;
            goto E_1027c89b;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8_f = l_8;
            goto E_1027c8bc;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    t1 = ((struct o_1027c780_10 *)arg_0x4);
    l_20.f_0 = (uintptr_t)t1;
    t2 = SqskSkeleton_in_file_sqskSkeleton_inner_step_a((struct o_1027c6e0_0 *)t1, out_ecx, out_edx);
    t3 = (uint32_t)(((int32_t)(((t2 + 1u) * t2) - ((uint32_t)(((int32_t)((t2 + 1u) * t2)) >> 0x1fu)))) >> 1u);
    l_14 = t3;
    if (((uint32_t)(((int32_t)(((t2 + 1u) * t2) - ((uint32_t)(((int32_t)((t2 + 1u) * t2)) >> 0x1fu)))) >> 1u)) != 0u)
    {
        eax = t3;
        ecx = t2;
        edx = (uint32_t)(((int32_t)((t2 + 1u) * t2)) >> 0x1fu);
        esi = (uintptr_t)t1;
        loc_14 = t3;
    }
    else
    {
        eax = t3;
        ecx = t2;
        edx = (uint32_t)(((int32_t)((t2 + 1u) * t2)) >> 0x1fu);
        esi = (uintptr_t)t1;
    E_1027c7a5:;
        l_14 = 1u;
        loc_14 = 1u;
    }
E_1027c7ad:;
    l_20.f_0 = (uintptr_t)((struct o_1027c780_8 *)esi);
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_1c.f_0 = in_esi;
        l_18.f_0 = in_ebx;
        t4 = (XI_AT(-36) SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0((uint32_t)(*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (struct o_1027c8d0_5 *)((struct o_1027c780_8 *)esi), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_4.f_0 = t4;
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
        ebx = t4;
        loc_4 = t4;
        goto L_1027c7e9;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = t4;
E_1027c7c0:;
    l_20.f_0 = 0x330u;
    l_24.f_0 = (uintptr_t)(&g_103b40ec);
    l_28.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103b40ec);
        t7 = sq_debug_printf(-44, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&g_103b44cc);
    *out_ebx = ebx;
    *out_edx = t9;
    {
        l_28.f_0 = (uintptr_t)(&g_103b27fc);
        sq_debug_printf(-48, (uintptr_t)(&g_103b44cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b44cc));
    }
    t10 = (*out_edx);
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t10;
    return 0u;
L_1027c7e9:;
E_1027c7e9:;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_edi;
    l_28.f_0 = 0x334u;
    l_2c.f_0 = (uintptr_t)(&g_103b40ec);
    l_30.f_0 = 4u;
    l_34.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    *out_eax = (uint32_t)ebx + 1u;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_24.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = ((XI_AT(-56) SqMem_AllocZeroed((uint32_t)ebx + 1u, 4u, (uintptr_t)(&g_103b40ec), 0x334u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    l_c = (float *)t11;
    if (((int32_t)((struct o_1027c780_v180 *)esi)->f_28) <= 0)
    {
        eax = ((struct o_1027c780_v180 *)esi)->f_28;
        ecx = t12;
        edx = t13;
        edi = 0u;
        loc_c = (uintptr_t)t11;
    }
    else
    {
        eax = ((struct o_1027c780_v180 *)esi)->f_28;
        loc_c = (uintptr_t)t11;
    E_1027c816:;
        arg_0x4 = 0u;
        ebx = 0u;
        ebp = 0u;
        edi = 0u;
    L_1027c81c:;
    E_1027c81c:;
        l_28.f_0 = (uintptr_t)(&l_10);
        t14 = (struct o_1017de20_v2480 *)XI_NARROW(((struct o_1027c780_v187 *)esi)->f_24 + (uint32_t)arg_0x4);
        l_2c.f_0 = (uintptr_t)t14;
        *out_ecx = arg_0x4;
        t15 = arg_0x4;
        {
            pnx_callee_eax = (*out_eax);
            (SqskSkeleton_in_file_sqskSkeleton_shared_step((struct o_10291760_0 *)t14, (struct o_10004ed0_0 *)(&l_10), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t16 = (*out_ecx);
        if (l_10 == 0)
        {
            ecx = t16;
        }
        else
        {
            ecx = t16;
            edx = l_10;
        E_1027c83b:;
            t17 = (struct o_1024e000_v146 *)XI_NARROW(((uint32_t)ebx) + (uint32_t)((struct o_1027c780_v187 *)esi)->f_20);
            l_28.f_0 = (uintptr_t)t17;
            *out_eax = (uintptr_t)t17;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t18 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a((struct o_1027c6c0_0 *)t17, &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            *(uint32_t *)&l_8 = (uint32_t)t18;
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t18)) / ((double)((int32_t)l_14))) * ((double)arg_0x8));
            l_8 = (float)((float)((double)((float)d21)));
            if (((int32_t)t20) <= 0)
            {
                ecx = t19;
                goto L_1027c877;
            }
            eax = 0u;
            loc_8_f = (double)((float)d21);
        L_1027c863:;
        E_1027c863:;
            t22 = l_c;
            t22[(int32_t)edi] = (float)((float)loc_8_f);
            if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)l_10))
            {
                eax = ((uint32_t)eax) + 1u;
                edi = edi + 1u;
                goto L_1027c863;
            }
            ecx = (uintptr_t)t22;
            edi = edi + 1u;
        }
    L_1027c877:;
    E_1027c877:;
        t23 = (uint32_t)arg_0x4 + 0x9cu;
        t24 = ((struct o_1027c780_v187 *)esi)->f_28;
        arg_0x4 = t23;
        if (((int32_t)(ebp + 1u)) < ((int32_t)t24))
        {
            eax = t24;
            ebx = ((uint32_t)ebx) + 0xf8u;
            ebp = ebp + 1u;
            loc_c = (uintptr_t)l_c;
            goto L_1027c81c;
        }
        eax = t24;
        edx = t23;
    E_1027c893:;
        ebx = l_4.f_0;
        loc_c = (uintptr_t)l_c;
    }
E_1027c897:;
    if (edi != ebx)
    {
    E_1027c89b:;
        l_28.f_0 = 0x341u;
        l_2c.f_0 = (uintptr_t)(&g_103b40ec);
        l_30.f_0 = (uintptr_t)(&g_103b27fc);
        *out_ebx = ebx;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_2c.f_0 = (uintptr_t)(&g_103b40ec);
            t25 = sq_debug_printf(-52, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        l_34.f_0 = (uintptr_t)(&g_103b44a4);
        *out_ebx = ebx;
        *out_edx = t27;
        {
            l_30.f_0 = (uintptr_t)(&g_103b27fc);
            sq_debug_printf(-56, (uintptr_t)(&g_103b44a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b44a4));
        }
        t28 = (*out_edx);
        edx = t28;
        loc_c = (uintptr_t)l_c;
    }
E_1027c8bc:;
    d29 = (double)arg_0x8;
    ((float *)loc_c)[(int32_t)edi] = (float)((float)d29);
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uintptr_t)((float *)loc_c);
}

#undef sq_debug_printf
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a9) SqskSkeleton_in_file_sqskSkeleton(((a0) == 0x1027c7a5u ? 1u : (a0) == 0x1027c7adu ? 2u : (a0) == 0x1027c7c0u ? 3u : (a0) == 0x1027c7e9u ? 4u : (a0) == 0x1027c816u ? 5u : (a0) == 0x1027c81cu ? 6u : (a0) == 0x1027c83bu ? 7u : (a0) == 0x1027c863u ? 8u : (a0) == 0x1027c877u ? 9u : (a0) == 0x1027c893u ? 10u : (a0) == 0x1027c897u ? 11u : (a0) == 0x1027c89bu ? 12u : (a0) == 0x1027c8bcu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_1027c780_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
