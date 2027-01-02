/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ccf20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_write_sound_unit_102ccf20.h"
#include "atrac3_enc_put_bits_102cd100.h"
#include "atrac3_enc_write_spectrum_102cd140.h"

void atrac3_enc_write_sound_unit(uint32_t pnx_entry, struct o_102ccf20_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10004f10_18 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10004f10_18 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10004f10_18 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10004f10_18 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    struct o_10004f10_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10004f10_18 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccf3b;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccf7c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccf80;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccfac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccfb6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccfd6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ccfdc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd00a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd00c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd029;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd04f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd05b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd087;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd0ab;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd0b7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd0bd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd0da;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd0e5;
        default:
            break;
    }
    if (((struct o_102ccf20_11 *)arg_0x8)->f_2d64 == 0u)
    {
        ebp = (uintptr_t)((struct o_102ccf20_11 *)arg_0x8);
    E_102ccf7c:;
        eax = 0xa0u;
        ecx = arg_0xc;
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_102ccf20_11 *)arg_0x8)->f_2d64;
        ebp = (uintptr_t)((struct o_102ccf20_11 *)arg_0x8);
    E_102ccf3b:;
        t1 = arg_0xc;
        *(uint8_t *)((unsigned char *)(arg1->f_b58) + ((int32_t)((uint32_t)t1))) = (uint8_t)((uint8_t)(arg1->f_b6c + ((uint8_t)((arg1->f_b68 * 4u) + (((uint8_t)(((uint32_t)arg1->f_b88) << 2u)) * 4u)))));
        eax = ((arg1->f_b70 * 0x40u) + ((uint32_t)arg1->f_b74 * 0x10u)) + 0xcu;
        ecx = (uint32_t)t1 + 1u;
        edx = arg1->f_b74;
    }
E_102ccf80:;
    t2 = (uintptr_t)arg1->f_b58;
    t3 = arg1->f_104_1;
    arg_0x8 = 0u;
    *(uint8_t *)(ecx + t2) = (uint8_t)((uint8_t)(((uint8_t)(((uint8_t)eax) + t3)) - 1u));
    if (((int32_t)arg1->f_104_4) <= 0)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint8_t)eax) + t3)) - 1u));
        edi = ((uint32_t)ecx * 8u) + 8u;
    }
    else
    {
        eax = arg1->f_104_4;
        edi = ((uint32_t)ecx * 8u) + 8u;
    E_102ccfac:;
        arg_0xc = (uint32_t)ebp + 0x2af0u;
        ebx = (uint32_t)ebp + 0x2af0u;
    L_102ccfb6:;
    E_102ccfb6:;
        t4 = arg1->f_b58;
        *out_edx = *((uintptr_t *)ebx);
        t5 = *((uintptr_t *)ebx);
        (atrac3_enc_put_bits(t5, 3u, (struct o_102ca960_2 *)t4, edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t6 = (*out_edx);
        if (((int32_t)(*((uintptr_t *)ebx))) <= 0)
        {
            edx = t6;
            edi = (uint32_t)edi + 3u;
        }
        else
        {
            edx = t6;
            edi = (uint32_t)edi + 3u;
        E_102ccfd6:;
            ebx = (uint32_t)ebx - 0xc8u;
            ebp = 0u;
        L_102ccfdc:;
        E_102ccfdc:;
            t7 = arg1->f_b58;
            t8 = ((struct o_102ccf20_v152 *)ebx)->f_0 + (((struct o_102ccf20_v152 *)ebx)[8].f_0 * 0x20u);
            (atrac3_enc_put_bits(t8, 9u, (struct o_102ca960_2 *)t7, edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)(*((uint32_t *)arg_0xc))))
            {
                edx = arg_0xc;
                ebx = (uintptr_t)((((struct o_102ccf20_v152 *)ebx) + (1)));
                ebp = ((uint32_t)ebp) + 1u;
                edi = (uint32_t)edi + 9u;
                goto L_102ccfdc;
            }
            edx = arg_0xc;
            edi = (uint32_t)edi + 9u;
        E_102cd00a:;
            ebx = edx;
        }
    E_102cd00c:;
        t9 = (uint32_t)arg_0x8 + 1u;
        t10 = arg_0x8;
        t11 = arg1->f_104_4;
        arg_0x8 = t9;
        arg_0xc = (uint32_t)ebx + 0xccu;
        if (((int32_t)((uint32_t)t10 + 1u)) < ((int32_t)t11))
        {
            eax = t9;
            ebx = (uint32_t)ebx + 0xccu;
            goto L_102ccfb6;
        }
    }
E_102cd029:;
    t12 = arg1->f_b58;
    t13 = arg1->f_10c;
    *out_ecx = t13;
    *out_edx = edx;
    (atrac3_enc_put_bits(t13, 5u, (struct o_102ca960_2 *)t12, edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (arg1->f_10c == 0)
    {
        edi = (uint32_t)edi + 5u;
    }
    else
    {
        eax = arg1->f_10c;
        ecx = t14;
        edx = t15;
        edi = (uint32_t)edi + 5u;
    E_102cd04f:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t16 = (XI_AT(-28) atrac3_enc_write_spectrum(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_XiDateTime *)(*out_ebp), (*out_ebx), (struct o_102cd140_7 *)(*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)((struct o_10001520_v178 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        edi = t16;
    }
E_102cd05b:;
    t17 = arg1->f_b58;
    t18 = ((uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200))) * 2u) - 2u;
    *out_ecx = t18;
    *out_edx = (uintptr_t)t17;
    (atrac3_enc_put_bits(t18, 6u, (struct o_102ca960_2 *)t17, edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((int32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200)))) <= 0)
    {
        ecx = t19;
        edx = t20;
        edi = (uint32_t)edi + 6u;
        goto L_102cd0ab;
    }
    ecx = t19;
    ebx = 0u;
    edi = (uint32_t)edi + 6u;
L_102cd087:;
E_102cd087:;
    t21 = arg1->f_b58;
    t22 = arg1->a_0[(int32_t)((uint32_t)ebx)].f_0;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t21;
    (atrac3_enc_put_bits(t22, 3u, (struct o_102ca960_2 *)t21, edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200)))))
    {
        ecx = t23;
        ebx = (uint32_t)ebx + 1u;
        edi = (uint32_t)edi + 3u;
        goto L_102cd087;
    }
    ecx = t23;
    edx = t24;
    edi = (uint32_t)edi + 3u;
L_102cd0ab:;
E_102cd0ab:;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200)))) <= 0)
    {
        eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200));
        goto L_102cd0e5;
    }
    eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200));
    ebx = 0u;
L_102cd0b7:;
E_102cd0b7:;
    if (arg1->a_0[(int32_t)((uint32_t)ebx)].f_0 != 0)
    {
    E_102cd0bd:;
        t25 = arg1->f_b58;
        t26 = arg1->a_80[(int32_t)((uint32_t)ebx)].f_0;
        *out_ecx = (uintptr_t)t25;
        *out_edx = t26;
        (atrac3_enc_put_bits(t26, 6u, (struct o_102ca960_2 *)t25, edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        edi = (uint32_t)edi + 6u;
    }
E_102cd0da:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200)))))
    {
        eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200));
        ebx = (uint32_t)ebx + 1u;
        goto L_102cd0b7;
    }
    eax = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x100, 0x200));
L_102cd0e5:;
E_102cd0e5:;
    XI_CALL_AT(-16, (uintptr_t)arg1->f_6778, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_write_sound_unit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) atrac3_enc_write_sound_unit(((a0) == 0x102ccf3bu ? 1u : (a0) == 0x102ccf7cu ? 2u : (a0) == 0x102ccf80u ? 3u : (a0) == 0x102ccfacu ? 4u : (a0) == 0x102ccfb6u ? 5u : (a0) == 0x102ccfd6u ? 6u : (a0) == 0x102ccfdcu ? 7u : (a0) == 0x102cd00au ? 8u : (a0) == 0x102cd00cu ? 9u : (a0) == 0x102cd029u ? 10u : (a0) == 0x102cd04fu ? 11u : (a0) == 0x102cd05bu ? 12u : (a0) == 0x102cd087u ? 13u : (a0) == 0x102cd0abu ? 14u : (a0) == 0x102cd0b7u ? 15u : (a0) == 0x102cd0bdu ? 16u : (a0) == 0x102cd0dau ? 17u : (a0) == 0x102cd0e5u ? 18u : 0u), (struct o_102ccf20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
