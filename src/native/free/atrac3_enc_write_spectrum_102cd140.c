/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cd140 */
#define XI_TYPED
#include "atrac3_enc_write_spectrum_102cd140.h"

/* not converted yet: atrac3_enc_put_bits */
#ifdef XI_JUDGE32
#include "atrac3_enc_put_bits_102cd100.h"
#define atrac3_enc_put_bits(a0, a1, a2, a3, a4, a5, a6) (atrac3_enc_put_bits)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void atrac3_enc_put_bits(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t atrac3_enc_write_spectrum(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10001e70_v183 *machine_ebp, uintptr_t machine_ebx, struct o_102cd140_7 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003710_t3 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001e70_v183 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001e70_v183 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    struct o_10003710_t3 *l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10001e70_v183 *l_10;
    uint32_t l_c;
    struct o_10001e70_v183 *l_8;
    uint32_t l_4;
#endif
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_10003710_t3 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_102cd140_v195 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_102cd140_v195 **t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t3;
    struct o_102cd140_10 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28;
            in_esi = l_24;
            loc_c = l_c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd183;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd18f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd1a0;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd1ac;
        case 5:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd215;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd21c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd229;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd255;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd25c;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd29c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd2a0;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd2d0;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd2f2;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd2f8;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd319;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_30;
            in_ebx = l_2c;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_30;
            *out_ebx = l_2c;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd33a;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28;
            in_esi = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_edi = l_28;
            *out_esi = l_24;
            goto E_102cd33c;
        default:
            break;
    }
E_102cd140:;
    t1 = arg_0x8;
    t2 = ((struct o_102cd140_10 *)arg_0x4)->f_b58;
    t3 = ((struct o_102cd140_10 *)arg_0x4)->f_108;
    t4 = ((struct o_102cd140_10 *)arg_0x4);
    (atrac3_enc_put_bits(t3, 2u, t2, t1, out_eax, out_ecx, out_edx), 0u);
    if (((int32_t)t4->f_10c) <= 0)
    {
        esi = t1 + 2u;
    }
    else
    {
        esi = t1 + 2u;
        edi = (uintptr_t)t4;
        loc_c = t3;
    E_102cd183:;
        ebx = (uint32_t)edi + 0x110u;
        loc_14 = 0u;
        loc_10 = (uint32_t)edi + 0x110u;
    L_102cd18f:;
    E_102cd18f:;
        if (((int32_t)((struct o_102cd140_v133 *)edi)->f_104) <= 1)
        {
            eax = *((uint32_t *)ebx);
            ecx = ((struct o_102cd140_v133 *)edi)->f_104;
            goto L_102cd1ac;
        }
        eax = *((uint32_t *)ebx);
        ecx = ((struct o_102cd140_v133 *)edi)->f_104;
        edx = 1u;
    L_102cd1a0:;
    E_102cd1a0:;
        if (((int32_t)(edx + 1u)) < ((int32_t)ecx))
        {
            eax = (eax * 2u) + ((uint32_t *)ebx)[(int32_t)edx];
            edx = edx + 1u;
            goto L_102cd1a0;
        }
        eax = (eax * 2u) + ((uint32_t *)ebx)[(int32_t)edx];
    L_102cd1ac:;
    E_102cd1ac:;
        t5 = ((struct o_102cd140_v133 *)edi)->f_b58;
        (atrac3_enc_put_bits(eax, ecx, t5, esi, out_eax, out_ecx, out_edx), 0u);
        t6 = (uint32_t)esi + (uint32_t)((struct o_102cd140_v133 *)edi)->f_104;
        t7 = ((struct o_102cd140_v133 *)edi)->f_b58;
        t8 = ((struct o_100f1540_0 *)ebx)->f_10 + (((struct o_100f1540_0 *)ebx)->f_14 * 8u);
        (atrac3_enc_put_bits(t8, 6u, t7, t6, out_eax, out_ecx, out_edx), 0u);
        t9 = ((struct o_100f1540_0 *)ebx)->f_14;
        t10 = ((struct o_n18716 *)&g_103cc0c8.a_0[(int32_t)(((struct o_100f1540_0 *)ebx)->f_10)])->a_0[(int32_t)loc_c];
        if (((int32_t)((uint32_t)((struct o_102cd140_v133 *)edi)->f_104 << 2u)) <= 0)
        {
            esi = (uint32_t)t6 + 6u;
        }
        else
        {
            ecx = (uint32_t)((struct o_102cd140_v133 *)edi)->f_104 << 2u;
            esi = (uint32_t)t6 + 6u;
            loc_4 = t9;
            loc_20 = (uintptr_t)t10;
        E_102cd215:;
            arg_0x8 = (uint32_t)((uint32_t)ebx + 0x18u);
            eax = 0u;
            ebp = (uint32_t)ebx + 0x18u;
            loc_18 = 0u;
        L_102cd21c:;
        E_102cd21c:;
            if (((uint32_t *)ebx)[(int32_t)((uint32_t)(((int32_t)eax) >> 2u))] != 0u)
            {
            E_102cd229:;
                t11 = ((struct o_102cd140_v133 *)edi)->f_b58;
                *out_ecx = ecx;
                (atrac3_enc_put_bits(*((uint32_t *)ebp), 3u, t11, esi, out_eax, out_ecx, out_edx), 0u);
                t12 = (uint32_t)(*out_ecx);
                if (((int32_t)(*((uint32_t *)ebp))) <= 0)
                {
                    ecx = t12;
                    esi = (uint32_t)esi + 3u;
                }
                else
                {
                    esi = (uint32_t)esi + 3u;
                E_102cd255:;
                    arg_0x4 = (uint32_t)((uint32_t)ebp + 4u);
                    loc_1c = 0u;
                L_102cd25c:;
                E_102cd25c:;
                    t13 = ((struct o_102cd140_v133 *)edi)->f_b58;
                    t14 = *((struct o_102cd140_v195 **)arg_0x4);
                    t15 = t14->f_14;
                    *out_eax = t15;
                    t16 = (atrac3_enc_put_bits(t15, 6u, t13, esi, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
                    t17 = ((struct o_102cd140_v133 *)edi)->f_b58;
                    t18 = t14->f_10 & 0x3fu;
                    (atrac3_enc_put_bits(t18, 6u, t17, (uint32_t)esi + 6u, out_eax, out_ecx, out_edx), 0u);
                    ebx = 0u;
                    ebp = (uintptr_t)t14;
                    esi = (uint32_t)esi + 0xcu;
                    loc_8 = (uintptr_t)t14;
                L_102cd2a0:;
                E_102cd2a0:;
                    t19 = ((struct o_102cd140_v133 *)edi)->f_b58;
                    t20 = ((struct o_100ff920_3 *)loc_20)->a_0[(int32_t)(((uint32_t *)ebp)[(int32_t)((uint32_t)ebx)])].f_0;
                    t21 = ((uint32_t *)ebp)[(int32_t)((uint32_t)ebx)];
                    XI_CALL_AT(-48, (uintptr_t)((struct o_102cd140_v133 *)edi)->f_6774, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_100ff920_3 *)loc_20), (uintptr_t)t20, (uintptr_t)esi, (uintptr_t)t19);
                    if (((int32_t)((uint32_t)ebx + 1u)) <= ((int32_t)loc_4))
                    {
                        ebx = (uint32_t)ebx + 1u;
                        esi = (uint32_t)esi + ((struct o_100ff920_3 *)loc_20)->a_0[(int32_t)t21].f_4;
                        goto L_102cd29c;
                    }
                    esi = (uint32_t)esi + ((struct o_100ff920_3 *)loc_20)->a_0[(int32_t)t21].f_4;
                E_102cd2d0:;
                    t22 = ((struct o_102cd140_v195 **)arg_0x4) + (1);
                    t23 = (uintptr_t)((uint32_t *)arg_0x8);
                    t24 = *((uint32_t *)arg_0x8);
                    arg_0x4 = (uintptr_t)t22;
                    if (((int32_t)(loc_1c + 1u)) < ((int32_t)t24))
                    {
                        loc_1c = loc_1c + 1u;
                        goto L_102cd25c;
                    }
                    ecx = t23;
                E_102cd2f2:;
                    ebx = (uintptr_t)((struct o_10001e70_v183 *)loc_10);
                    ebp = ecx;
                }
            }
        E_102cd2f8:;
            t25 = ((struct o_102cd140_v133 *)edi)->f_104;
            arg_0x8 = (uint32_t)((uint32_t)ebp + 0x20u);
            if (((int32_t)(loc_18 + 1u)) < ((int32_t)((uint32_t)t25 << 2u)))
            {
                eax = loc_18 + 1u;
                ebp = (uint32_t)ebp + 0x20u;
                loc_18 = loc_18 + 1u;
                goto L_102cd21c;
            }
        }
    E_102cd319:;
        if (((int32_t)(loc_14 + 1u)) < ((int32_t)((struct o_102cd140_v133 *)edi)->f_10c))
        {
            loc_14 = loc_14 + 1u;
            loc_10 = (uint32_t)ebx + 0x218u;
            ebx = (uint32_t)ebx + 0x218u;
            goto L_102cd18f;
        }
    E_102cd33a:;
    }
E_102cd33c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_102cd29c:;
E_102cd29c:;
    ebp = (uintptr_t)((struct o_10001e70_v183 *)loc_8);
    goto L_102cd2a0;
    return eax;
}

#undef atrac3_enc_put_bits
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
#define atrac3_enc_write_spectrum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) atrac3_enc_write_spectrum(((a0) == 0x102cd183u ? 1u : (a0) == 0x102cd18fu ? 2u : (a0) == 0x102cd1a0u ? 3u : (a0) == 0x102cd1acu ? 4u : (a0) == 0x102cd215u ? 5u : (a0) == 0x102cd21cu ? 6u : (a0) == 0x102cd229u ? 7u : (a0) == 0x102cd255u ? 8u : (a0) == 0x102cd25cu ? 9u : (a0) == 0x102cd29cu ? 10u : (a0) == 0x102cd2a0u ? 11u : (a0) == 0x102cd2d0u ? 12u : (a0) == 0x102cd2f2u ? 13u : (a0) == 0x102cd2f8u ? 14u : (a0) == 0x102cd319u ? 15u : (a0) == 0x102cd33au ? 16u : (a0) == 0x102cd33cu ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_10001e70_v183 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102cd140_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
