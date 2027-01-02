/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac560 */
#define XI_TYPED
#include "sqshTriStripZSort_102ac560.h"
#include "sqshTriStripSwapPhases_102acb40.h"
#include "sqshTriStripZSort_inner_step_102aca50.h"
#include "sqshTriStripZSort_shared_step_102ac730.h"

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
void sqshTriStripZSort(uint32_t pnx_entry, uintptr_t self, uint32_t *arg5, struct o_10003710_t3 **arg2, struct o_10003890_v392 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d18;
    double d19;
    double d20;
    double d22;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    int64_t q15;
    int64_t q7;
    struct o_10023290_v211 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t16;
    uint32_t t17;
    struct o_102ac560_15 *t2;
    struct o_102ac560_v206 *t21;
    struct o_10023290_v211 *t23;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10003710_t3 *t6;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_102ac576;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_102ac57c;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_102ac583;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102ac596;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac59d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac5b9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac5e2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac5e5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac619;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac659;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac663;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac667;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac66d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac6f6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac700;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac706;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac708;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102ac719;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102ac71c;
        default:
            break;
    }
    t1 = ((struct o_102ac560_15 *)arg_0x4)->f_48;
    t2 = ((struct o_102ac560_15 *)arg_0x4);
    g_109aaab8 = (struct o_102ac730_v169 *)t1;
    if (t2->f_34 != 0u)
    {
        eax = t2->f_34;
        edi = (uintptr_t)t1;
    E_102ac57c:;
        t3 = ((struct o_1002dc10_v2434 *)eax)->f_54;
        arg_0x4 = t3;
    }
    else
    {
        eax = t2->f_34;
        edi = (uintptr_t)t1;
    E_102ac576:;
        arg_0x4 = eax;
    }
E_102ac583:;
    t4 = ((struct o_102ac560_v142 *)edi)->f_0;
    g_109aaab8 = (struct o_102ac730_v169 *)(&((struct o_102ac560_v142 *)edi)->p_4);
    if (t4 == 0u)
    {
        ecx = self;
        edx = in_edx;
        loc_4 = self;
    }
    else
    {
        eax = t4;
        edi = (uintptr_t)(&((struct o_102ac560_v142 *)edi)->p_4);
    E_102ac596:;
        edx = in_edx;
        ebx = in_ebx;
        ebp = arg_0x10;
    L_102ac59d:;
    E_102ac59d:;
        t5 = ((struct o_102ac560_v151 *)edi)->f_0;
        arg_0x10 = t5;
        g_109aaab8 = (struct o_102ac730_v169 *)(&((struct o_102ac560_v151 *)edi)->p_4);
        if (((int32_t)t5) <= 0)
        {
            ecx = t5;
            edi = (uintptr_t)(&((struct o_102ac560_v151 *)edi)->p_4);
            loc_4 = (uint32_t)eax - 1u;
            eax = (uint32_t)eax - 1u;
        E_102ac706:;
            ecx = -(uint32_t)ecx;
        }
        else
        {
            ecx = t5;
            edi = (uintptr_t)(&((struct o_102ac560_v151 *)edi)->p_4);
            loc_4 = (uint32_t)eax - 1u;
            eax = (uint32_t)eax - 1u;
        E_102ac5b9:;
            t6 = arg2[(int32_t)((uint32_t)eax)];
            g_109aaac4 = (struct o_102ac560_v206 *)t6;
            q7 = (int64_t)cow_muls(0x55555556u, (uint32_t)ecx);
            t8 = cow_qhi(q7) + (cow_qhi(q7) >> 0x1fu);
            g_109aaab4 = t8;
            if ((*arg5) == 1u)
            {
                edx = t8;
            E_102ac659:;
                if (((int32_t)edx) <= 0)
                {
                    ebx = 0u;
                }
                else
                {
                E_102ac663:;
                    ebx = 0u;
                    esi = 0u;
                L_102ac66d:;
                E_102ac66d:;
                    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 8))].f_0) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 4))].f_0)) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi))].f_0)) - xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)g_10329d38)));
                    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 8))].f_4) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 4))].f_4)) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi))].f_4));
                    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 8))].f_8) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi + 4))].f_8)) + ((double)((struct o_10167f50_v484 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + esi))].f_8));
                    t21 = g_109aaac4;
                    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 - xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)g_10329d38))) * ((double)((struct o_10003890_v392 *)ebp)->f_8)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 - xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)g_10329d38))) * ((double)((struct o_10003890_v392 *)ebp)->f_4))) + xi_fr(pnx_fcw, d18 * ((double)((struct o_10003890_v392 *)ebp)->f_0)));
                    t21->a_0[(int32_t)((uint32_t)ebx)] = (float)((float)d22);
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)g_109aaab4))
                    {
                        ebx = (uint32_t)ebx + 1u;
                        esi = (uint32_t)esi + 0xcu;
                        goto L_102ac667;
                    }
                    edx = (uintptr_t)t21;
                    ebx = (uint32_t)ebx + 1u;
                E_102ac6f6:;
                    ecx = arg_0x10;
                    edi = (uintptr_t)g_109aaab8;
                }
            E_102ac700:;
                eax = (uint32_t)loc_4;
            }
            else
            {
                eax = (*arg5) - 1u;
                edx = t8;
            E_102ac5e2:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_102ac619:;
                    *out_edi = edi;
                    *out_edx = (uint32_t)edx - 1u;
                    {
                        l_14.f_0 = in_esi;
                        l_10.f_0 = in_ebp;
                        (XI_AT(-32) sqshTriStripZSort_shared_step(((void *)ecx), (uint32_t)edx - 1u, (*out_edi), (*out_esi), 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi));
                    }
                    t13 = (uint32_t)(*out_edx);
                    t14 = (uint32_t)g_109aaab4 - 1u;
                    q15 = (int64_t)cow_muls(0x55555556u, ((uint32_t)g_109aaab4 * 2u) - 2u);
                    t16 = cow_qhi(q15) + (cow_qhi(q15) >> 0x1fu);
                    *out_edx = t16;
                    {
                        l_1c.f_0 = 0u;
                        l_18 = (uint32_t)((uint32_t)edx - 1u);
                        l_14.f_0 = in_esi;
                        l_10.f_0 = in_ebp;
                        l_c.f_0 = in_ebx;
                        l_8.f_0 = in_edi;
                        l_4.f_0 = (uint32_t)loc_4;
                        sqshTriStripZSort_inner_step(0u, t16, t14, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (struct o_10003710_t3 *)(*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    }
                    t17 = (uint32_t)(*out_edx);
                    eax = (uint32_t)loc_4;
                    ecx = arg_0x10;
                    edx = t17;
                    edi = (uintptr_t)g_109aaab8;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_102ac5e5:;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_1c.f_0 = (uintptr_t)(&g_103be980);
                        t9 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
                    }
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    *out_ebx = ebx;
                    *out_edx = t11;
                    {
                        l_20.f_0 = (uintptr_t)(&g_103b379c);
                        sq_debug_printf(-40, (uintptr_t)(&g_103bebcc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bebcc));
                    }
                    t12 = (*out_edx);
                    eax = (uint32_t)loc_4;
                    ecx = arg_0x10;
                    edx = t12;
                    edi = (uintptr_t)g_109aaab8;
                }
            }
        }
    E_102ac708:;
        t23 = (struct o_10023290_v211 *)XI_NARROW(((uint32_t)ecx * 4u) + (uint32_t)edi);
        g_109aaab8 = (struct o_102ac730_v169 *)t23;
        if (eax != 0)
        {
            edi = (uintptr_t)t23;
            goto L_102ac59d;
        }
    E_102ac719:;
    }
E_102ac71c:;
    ((XI_AT(-16) sqshTriStripSwapPhases((*out_edx), (uintptr_t)arg5, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102ac667:;
E_102ac667:;
    edi = (uintptr_t)g_109aaab8;
    goto L_102ac66d;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripZSort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a14) sqshTriStripZSort(((a0) == 0x102ac576u ? 1u : (a0) == 0x102ac57cu ? 2u : (a0) == 0x102ac583u ? 3u : (a0) == 0x102ac596u ? 4u : (a0) == 0x102ac59du ? 5u : (a0) == 0x102ac5b9u ? 6u : (a0) == 0x102ac5e2u ? 7u : (a0) == 0x102ac5e5u ? 8u : (a0) == 0x102ac619u ? 9u : (a0) == 0x102ac659u ? 10u : (a0) == 0x102ac663u ? 11u : (a0) == 0x102ac667u ? 12u : (a0) == 0x102ac66du ? 13u : (a0) == 0x102ac6f6u ? 14u : (a0) == 0x102ac700u ? 15u : (a0) == 0x102ac706u ? 16u : (a0) == 0x102ac708u ? 17u : (a0) == 0x102ac719u ? 18u : (a0) == 0x102ac71cu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (struct o_10003710_t3 **)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
