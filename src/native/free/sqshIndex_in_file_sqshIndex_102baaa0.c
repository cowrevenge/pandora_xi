/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102baaa0 */
#define XI_TYPED
#include "sqshIndex_in_file_sqshIndex_102baaa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshIndex_shared_step_102ba6b0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshIndexDestroy_102ba660.h"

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
uintptr_t sqshIndex_in_file_sqshIndex(uint32_t pnx_entry, void *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_sf, struct o_10001520_v178 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_100bf3e0_v1377 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, struct o_10005a40_v6732 *arg_0x10, struct o_10005a40_v6732 *arg_0x14, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10005a40_v7158 **)(uintptr_t)(xi_my + (4)))
#define arg_at_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (24)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10005a40_v7158 *arg_at_4;
    struct o_10001520_v178 arg_at_18;
    arg_at_4 = (struct o_10005a40_v7158 *)arg_0x4;
    arg_at_18.f_0_4 = (uint32_t)arg_0x18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_4;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1028de60_t3 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102baaa0_20 *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10005a40_v6732 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10005a40_v6732 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uint32_t)machine_edi;
            sf = in_sf;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102baaad;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102baab8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102baad0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102baaf1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            goto E_102bab03;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_102bab06;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_102bab11;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab25;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab30;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_102bab35;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_102bab37;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_102bab42;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab6c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab6f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab7a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab7b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_102bab85;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102bab8a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    if (arg_0x18 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
    }
    else
    {
        ebp = arg_0x18;
    E_102baaad:;
        l_8.f_0 = in_esi;
        l_c.f_0 = in_edi;
        t1 = (uint32_t)arg_0x4;
        l_10.f_0 = t1;
        *out_eax = t1;
        t2 = (struct o_102baaa0_20 *)XI_CALL_AT(-12, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t1);
        eax = (uintptr_t)t2;
    E_102baab8:;
        l_14.f_0 = (uintptr_t)(&arg_at_18);
        l_18.f_0 = 0u;
        t3 = arg_0xc;
        l_1c.f_0 = t3;
        l_20.f_0 = (uintptr_t)((struct o_102baaa0_20 *)eax);
        arg_0x4 = (uintptr_t)((struct o_102baaa0_20 *)eax);
        (XI_AT(-36) game_in_file_sqshIndex_shared_step((uintptr_t)((void *)(*out_ecx)), (struct o_100013c0_t3 *)(&arg_at_18), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), 0u, (uintptr_t)((struct o_102baaa0_20 *)eax), t3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        esi = (uintptr_t)((struct o_102baaa0_20 *)eax);
    E_102baad0:;
        l_24.f_0 = 0x13bu;
        l_28.f_0 = (uintptr_t)(&g_103c24e0);
        l_2c.f_0 = 0xcu;
        t4 = ((struct o_101af650_v60 *)esi)->f_8 - (uint32_t)arg_0x18;
        l_30.f_0 = t4;
        t5 = arg_0x14;
        t6 = arg_0x18;
        t5->f_0 = t4;
        *out_eax = t4;
        *out_ecx = (uintptr_t)t5;
        {
            pnx_callee_eax = (*out_eax);
            t7 = ((XI_AT(-52) SqMem_AllocZeroed(l_30.f_0, l_2c.f_0, l_28.f_0, l_24.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_ecx);
        eax = t7;
        ecx = t8;
    E_102baaf1:;
        t9 = arg_0x10;
        t9->f_0 = eax;
        if (((int32_t)((struct o_101af650_v60 *)esi)->f_8) <= 0)
        {
            eax = ((struct o_101af650_v60 *)esi)->f_8;
            edx = (uintptr_t)t9;
            ebx = (uint32_t)in_ebx;
        }
        else
        {
            edx = (uintptr_t)t9;
        E_102bab03:;
            l_10.f_0 = in_ebx;
            ebx = 0u;
            edi = 0u;
            loc_10 = in_ebx;
        L_102bab06:;
        E_102bab06:;
            if ((*(uint32_t *)(ebx + ((struct o_102baaa0_v209 *)esi)->f_4 + 4)) != 0u)
            {
                eax = *(uintptr_t *)(ebx + ((struct o_102baaa0_v209 *)esi)->f_4 + 4);
                sf = ((int32_t)(*(uint32_t *)(ebx + ((struct o_102baaa0_v209 *)esi)->f_4 + 4))) < 0;
            E_102bab35:;
                if (!sf)
                {
                E_102bab42:;
                    ((uint32_t *)ebp)[(int32_t)((uint32_t)edi)] = (uint32_t)((uint32_t)eax - 1u);
                    t15 = ((struct o_102baaa0_v209 *)esi)->f_c + ((*(uint32_t *)(ebx + ((struct o_102baaa0_v209 *)esi)->f_4)) * 0xcu);
                    l_14.f_0 = t15;
                    t16 = (struct o_1028de60_t3 *)XI_NARROW((((uint32_t)eax * 0xcu) + (uint32_t)arg_0x10->f_0) - 0xcu);
                    l_18.f_0 = (uintptr_t)t16;
                    *out_ecx = (uintptr_t)arg_0x10;
                    *out_edx = arg_0x10->f_0;
                    t17 = (uintptr_t)arg_0x10;
                    t18 = arg_0x10->f_0;
                    sq_vec3_copy((struct o_10274670_0 *)t16, (struct o_1010b4a0_v134 *)t15);
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    ecx = t19;
                    edx = t20;
                E_102bab6c:;
                }
                else
                {
                E_102bab37:;
                    ((uint32_t *)ebp)[(int32_t)((uint32_t)edi)] = (uint32_t)(0xffffffffu - (uint32_t)eax);
                    ecx = 0xffffffffu - (uint32_t)eax;
                }
            }
            else
            {
                eax = *(uint32_t *)(ebx + ((struct o_102baaa0_v209 *)esi)->f_4 + 4);
            E_102bab11:;
                l_14.f_0 = 0x13fu;
                l_18.f_0 = (uintptr_t)(&g_103c24e0);
                l_1c.f_0 = (uintptr_t)(&g_103b379c);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_18.f_0 = (uintptr_t)(&g_103c24e0);
                    l_14.f_0 = 0x13fu;
                    t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
                }
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
            E_102bab25:;
                l_20.f_0 = edi;
                l_24.f_0 = (uintptr_t)(&g_103c2510);
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_20.f_0 = edi;
                    sq_debug_printf(-40, (uintptr_t)(&g_103c2510), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2510));
                }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            E_102bab30:;
            }
        E_102bab6f:;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)((struct o_102baaa0_v209 *)esi)->f_8))
            {
                ebx = (uint32_t)ebx + 0xcu;
                edi = ((uint32_t)edi) + 1u;
                loc_10 = l_10.f_0;
                goto L_102bab06;
            }
            eax = ((struct o_102baaa0_v209 *)esi)->f_8;
        E_102bab7a:;
            ebx = l_10.f_0;
        }
    E_102bab7b:;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = eax;
        *out_edx = edx;
        t21 = (XI_AT(-20) sqshIndexDestroy(&arg_at_4, out_ecx, out_edx));
        t22 = (uint32_t)(*out_edx);
        eax = t21;
        edx = t22;
    E_102bab85:;
        esi = l_8.f_0;
        edi = l_c.f_0;
        loc_4 = l_4.f_0;
    }
E_102bab8a:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_4;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef sq_debug_printf
#undef arg_at_18
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIndex_in_file_sqshIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a13) sqshIndex_in_file_sqshIndex(((a0) == 0x102baaadu ? 1u : (a0) == 0x102baab8u ? 2u : (a0) == 0x102baad0u ? 3u : (a0) == 0x102baaf1u ? 4u : (a0) == 0x102bab03u ? 5u : (a0) == 0x102bab06u ? 6u : (a0) == 0x102bab11u ? 7u : (a0) == 0x102bab25u ? 8u : (a0) == 0x102bab30u ? 9u : (a0) == 0x102bab35u ? 10u : (a0) == 0x102bab37u ? 11u : (a0) == 0x102bab42u ? 12u : (a0) == 0x102bab6cu ? 13u : (a0) == 0x102bab6fu ? 14u : (a0) == 0x102bab7au ? 15u : (a0) == 0x102bab7bu ? 16u : (a0) == 0x102bab85u ? 17u : (a0) == 0x102bab8au ? 18u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_100bf3e0_v1377 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_10005a40_v6732 *)(uintptr_t)(a17), (struct o_10005a40_v6732 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
