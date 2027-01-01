/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286620 */
#define XI_TYPED
#include "sqmdDMBUpdaterEncode_10286620.h"
#include "sqmdDMBUpdaterEncode_inner_step_b_10286720.h"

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
/* not converted yet: sqmdDMBUpdaterEncode_inner_step_a */
#ifdef XI_JUDGE32
#include "sqmdDMBUpdaterEncode_inner_step_a_10286750.h"
#define sqmdDMBUpdaterEncode_inner_step_a(a0, a1, a2, a3) (sqmdDMBUpdaterEncode_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqmdDMBUpdaterEncode_inner_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqmdDMBUpdaterEncode_inner_step */
#ifdef XI_JUDGE32
#include "sqmdDMBUpdaterEncode_inner_step_10286780.h"
#define sqmdDMBUpdaterEncode_inner_step(a0, a1) ((uintptr_t)(uint32_t)(sqmdDMBUpdaterEncode_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t sqmdDMBUpdaterEncode_inner_step(uintptr_t, uintptr_t);
#endif
uint32_t sqmdDMBUpdaterEncode(uint32_t pnx_entry, void *self, struct o_10286620_2 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t *t22;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10286636;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286637;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286645;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286652;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286659;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286660;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028667d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286691;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866a0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866b0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866ce;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866d5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866e9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102866f9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10286703;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028670f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10286710;
        default:
            break;
    }
    if (((int32_t)arg1->f_44) <= 0)
    {
        eax = arg1->f_44;
    }
    else
    {
    E_10286636:;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = 0u;
        ebp = 0u;
    L_10286637:;
    E_10286637:;
        if (arg1->f_3c->a_0[(int32_t)((uint32_t)ebx)] != 0)
        {
            esi = (uintptr_t)arg1->f_3c->a_0[(int32_t)((uint32_t)ebx)];
        E_10286645:;
            if (((struct o_100013c0_t3 *)esi)->f_0 == 0xb0001u)
            {
            E_102866f9:;
                t22 = arg1->f_40;
                t22[(int32_t)((uint32_t)ebx)] = 0xedfeedfeu;
                ecx = (uintptr_t)t22;
            }
            else
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            E_10286652:;
                if (eax == 0x150001u)
                {
                E_102866b0:;
                    t12 = ((struct o_100446a0_v319 *)esi)->f_1c;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = t12;
                    {
                        pnx_callee_eax = (*out_eax);
                        t13 = (sqmdDMBUpdaterEncode_inner_step_a((uintptr_t)arg1, t12, &pnx_callee_eax, out_ecx), pnx_callee_eax);
                    }
                    t14 = (*out_ecx);
                    t15 = (uint32_t)(*out_edx);
                    *out_ecx = t14;
                    *out_edx = t15;
                    t16 = sqmdDMBUpdaterEncode_inner_step((uintptr_t)arg1, ebp);
                    t17 = (*out_ecx);
                    t18 = (uint32_t)(*out_edx);
                    if (t13 == 0xefbeddbau)
                    {
                        eax = t16;
                        ecx = t17;
                        edx = t18;
                        goto L_102866e9;
                    }
                    eax = t16;
                    ecx = t17;
                    edx = t18;
                    esi = t13;
                E_102866ce:;
                    if (eax == 0xefbeddbau)
                    {
                        goto L_102866e9;
                    }
                E_102866d5:;
                    t19 = (((uint32_t)esi | 0xffffbc00u) << 0x10u) | (uint32_t)eax;
                    arg1->f_40[(int32_t)((uint32_t)ebx)] = t19;
                    ebp = ebp + 1u;
                }
                else
                {
                E_10286659:;
                    if (eax == 0x1c0003u)
                    {
                    E_1028667d:;
                        t4 = ((struct o_1006d9c0_v114 *)esi)->f_24;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = t4;
                        {
                            pnx_callee_eax = (*out_eax);
                            t5 = (sqmdDMBUpdaterEncode_inner_step_b((struct o_10286720_0 *)arg1, t4, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t6 = (*out_ecx);
                        t7 = (uint32_t)(*out_edx);
                        if (t5 != 0xefbeddbau)
                        {
                            eax = t5;
                            edx = t7;
                        E_102866a0:;
                            t10 = ((uint32_t)eax << 8u) | ((struct o_10071f80_v7 *)esi)->f_1c;
                            t11 = arg1->f_40;
                            t11[(int32_t)((uint32_t)ebx)] = t10;
                            ecx = (uintptr_t)t11;
                        }
                        else
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                        E_10286691:;
                            *out_ebx = ebx;
                            *out_ecx = ecx;
                            *out_edx = (uint32_t)edx;
                            {
                                l_10.f_0 = in_esi;
                                sq_debug_printf(-24, (uintptr_t)(&g_103b8294), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8294));
                            }
                            t8 = (*out_ecx);
                            t9 = (*out_edx);
                            ecx = t8;
                            edx = t9;
                        }
                    }
                    else
                    {
                    E_10286660:;
                        t1 = (uint32_t)((int16_t)((struct o_1007b710_v97 *)esi)->f_2);
                        *out_ebx = ebx;
                        *out_ecx = t1;
                        *out_edx = edx;
                        {
                            l_18.f_0 = t1;
                            sq_debug_printf(-32, (uintptr_t)(&g_103b82d0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b82d0));
                        }
                        t2 = (*out_ecx);
                        t3 = (*out_edx);
                        ecx = t2;
                        edx = t3;
                    }
                }
            }
        }
    L_10286703:;
    E_10286703:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_44))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_10286637;
        }
        eax = arg1->f_44;
    E_1028670f:;
    }
E_10286710:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102866e9:;
E_102866e9:;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = in_esi;
        sq_debug_printf(-24, (uintptr_t)(&g_103b8254), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8254));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
    ebp = ebp + 1u;
    goto L_10286703;
    return 0u;
}

#undef sq_debug_printf
#undef sqmdDMBUpdaterEncode_inner_step_a
#undef sqmdDMBUpdaterEncode_inner_step
#undef l_10
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBUpdaterEncode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqmdDMBUpdaterEncode(((a0) == 0x10286636u ? 1u : (a0) == 0x10286637u ? 2u : (a0) == 0x10286645u ? 3u : (a0) == 0x10286652u ? 4u : (a0) == 0x10286659u ? 5u : (a0) == 0x10286660u ? 6u : (a0) == 0x1028667du ? 7u : (a0) == 0x10286691u ? 8u : (a0) == 0x102866a0u ? 9u : (a0) == 0x102866b0u ? 10u : (a0) == 0x102866ceu ? 11u : (a0) == 0x102866d5u ? 12u : (a0) == 0x102866e9u ? 13u : (a0) == 0x102866f9u ? 14u : (a0) == 0x10286703u ? 15u : (a0) == 0x1028670fu ? 16u : (a0) == 0x10286710u ? 17u : 0u), (void *)(uintptr_t)(a1), (struct o_10286620_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
