/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103032f0 */
#define XI_TYPED
#include "D3DX_decompress_data_103032f0.h"

uintptr_t D3DX_decompress_data(uint32_t pnx_entry, uint32_t *arg2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, struct o_103032f0_8 *machine_edi, struct o_103032f0_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_10001e70_v187 *l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10001e70_v187 *l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_100013c0_t3 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_103032f0_11 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10001e70_v187 *t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1030330e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1030331b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1030331d;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1030332b;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_10303339;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1030333d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10303352;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1030335b;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10303365;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1030338f;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10303397;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103033a8;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103033ab;
        case 14:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103033d1;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103033d4;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_103033e6;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1030340a;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10303422;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10303425;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1030343b;
        default:
            break;
    }
    t1 = ((struct o_103032f0_11 *)arg_0x4)->f_184;
    t2 = ((struct o_103032f0_11 *)arg_0x4)->f_118;
    t3 = ((struct o_103032f0_11 *)arg_0x4);
    arg_0x4 = t1;
    edx = in_edx;
    ebx = t2 - 1u;
    esi = (uintptr_t)t3;
    loc_28 = t2 - 1u;
L_1030330e:;
E_1030330e:;
    if (((int32_t)((struct o_103032f0_v146 *)esi)->f_7c) < ((int32_t)((struct o_103032f0_v146 *)esi)->f_84))
    {
        ecx = ((struct o_103032f0_v146 *)esi)->f_84;
        goto L_1030332b;
    }
    ecx = ((struct o_103032f0_v146 *)esi)->f_84;
    zf = ((struct o_103032f0_v146 *)esi)->f_7c == ((struct o_103032f0_v146 *)esi)->f_84;
E_1030331b:;
    if (!zf)
    {
        goto L_1030333d;
    }
E_1030331d:;
    if (((struct o_103032f0_v146 *)esi)->f_80 > ((struct o_103032f0_v146 *)esi)->f_88)
    {
        goto L_1030333d;
    }
L_1030332b:;
E_1030332b:;
    *out_eax = (uintptr_t)((struct o_103032f0_v146 *)esi)->f_18c;
    *out_edx = (uint32_t)edx;
    t19 = ((struct o_103032f0_v146 *)esi)->f_18c;
    t20 = XI_CALL_AT(-48, (uintptr_t)t19->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_103032f0_v146 *)esi));
    t21 = (uint32_t)(*out_edx);
    if (t20 != 0)
    {
        edx = t21;
        goto L_1030330e;
    }
    eax = t20;
    edx = t21;
L_10303339:;
E_10303339:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1030333d:;
E_1030333d:;
    if (((int32_t)((struct o_103032f0_v171 *)esi)->f_20) > 0)
    {
        edi = (uintptr_t)((struct o_103032f0_v171 *)esi)->f_c4;
    E_10303352:;
        t4 = (uint32_t)arg_0x4 + 0x48u;
        loc_8 = 0u;
        loc_18 = t4;
        loc_10 = l_10.f_0;
    L_1030335b:;
    E_1030335b:;
        if (((struct o_103032f0_v175 *)edi)->f_30 != 0u)
        {
        E_10303365:;
            t5 = ((struct o_100dc0a0_v6 *)edi)->f_c;
            t6 = ((struct o_103032f0_v177 *)esi)->f_88 * (uint32_t)((struct o_100dc0a0_v6 *)edi)->f_c;
            *out_eax = (uintptr_t)((struct o_100013c0_t3 *)loc_18);
            *out_edx = t6;
            t7 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-52, (uintptr_t)((struct o_103032f0_v177 *)esi)->f_4->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_103032f0_v177 *)esi)->f_4, (uintptr_t)0u, 5u, (uintptr_t)((struct o_103032f0_v177 *)esi), (uintptr_t)((struct o_100013c0_t3 *)loc_18)->f_0, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)0u)));
            t8 = (uint32_t)(*out_edx);
            if (((struct o_103032f0_v177 *)esi)->f_88 >= ebx)
            {
                loc_20 = (uintptr_t)t7;
            E_10303397:;
                t10 = xi_divu(((struct o_103032f0_v191 *)edi)->f_20, (uint32_t)((struct o_103032f0_v191 *)edi)->f_c);
                t11 = xi_modu(((struct o_103032f0_v191 *)edi)->f_20, (uint32_t)((struct o_103032f0_v191 *)edi)->f_c);
                t12 = ((struct o_103032f0_v191 *)edi)->f_c;
                arg_0x4 = t11;
                if (t11 != 0)
                {
                    edx = t11;
                }
                else
                {
                    ecx = t12;
                    edx = t11;
                E_103033a8:;
                    arg_0x4 = ecx;
                }
            }
            else
            {
                edx = t8;
                loc_20 = (uintptr_t)t7;
            E_1030338f:;
                t9 = ((struct o_100dc0a0_v6 *)edi)->f_c;
                arg_0x4 = t9;
            }
        E_103033ab:;
            t13 = ((struct o_103032f0_v177 *)esi)->f_198->a_4[(int32_t)loc_8];
            t14 = arg2[(int32_t)loc_8];
            if (((int32_t)arg_0x4) > 0)
            {
                loc_24 = t13;
                loc_14 = t14;
            E_103033d1:;
                eax = ((struct o_10074d30_v26 *)edi)->f_1c;
                ecx = 0u;
                loc_1c = 0u;
            L_103033d4:;
            E_103033d4:;
                t15 = ((uint32_t *)loc_20)[(int32_t)((uint32_t)ecx)];
                if (((uint32_t)eax) == 0u)
                {
                    loc_10 = 0u;
                    goto L_1030340a;
                }
                ecx = t15;
                edx = (uintptr_t)((uint32_t *)loc_20);
                ebx = 0u;
                loc_10 = 0u;
                loc_c = t15;
            L_103033e6:;
            E_103033e6:;
                *out_edx = edx;
                XI_CALL_AT(-52, (uintptr_t)loc_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)((struct o_103032f0_v177 *)esi), (uintptr_t)((struct o_103032f0_v224 *)edi), (uintptr_t)loc_c, (uintptr_t)loc_14, (uintptr_t)ebx);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if ((loc_10 + 1u) < ((struct o_103032f0_v224 *)edi)->f_1c)
                {
                    eax = ((struct o_103032f0_v224 *)edi)->f_1c;
                    ecx = t16;
                    edx = t17;
                    ebx = ebx + ((struct o_103032f0_v224 *)edi)->f_24;
                    loc_10 = loc_10 + 1u;
                    loc_c = loc_c + 0x80u;
                    goto L_103033e6;
                }
                eax = ((struct o_103032f0_v224 *)edi)->f_1c;
                loc_10 = loc_10 + 1u;
            L_1030340a:;
            E_1030340a:;
                t18 = loc_14 + (((struct o_103032f0_v224 *)edi)->f_24 * 4u);
                if (((int32_t)(loc_1c + 1u)) < ((int32_t)arg_0x4))
                {
                    ecx = loc_1c + 1u;
                    loc_14 = t18;
                    loc_1c = loc_1c + 1u;
                    goto L_103033d4;
                }
                edx = loc_14;
            E_10303422:;
                ebx = loc_28;
            }
        }
    E_10303425:;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_103032f0_v177 *)esi)->f_20))
        {
            edi = (uint32_t)edi + 0x54u;
            loc_8 = loc_8 + 1u;
            loc_18 = (uint32_t)loc_18 + 4u;
            goto L_1030335b;
        }
    }
E_1030343b:;
    ((struct o_103032f0_v255 *)esi)->f_88 = (uint32_t)(((struct o_103032f0_v255 *)esi)->f_88 + 1u);
    eax = (-(((struct o_103032f0_v255 *)esi)->f_88 < ((struct o_103032f0_v255 *)esi)->f_118)) + 4u;
    goto L_10303339;
    return 0u;
}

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
#define D3DX_decompress_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_decompress_data(((a0) == 0x1030330eu ? 1u : (a0) == 0x1030331bu ? 2u : (a0) == 0x1030331du ? 3u : (a0) == 0x1030332bu ? 4u : (a0) == 0x10303339u ? 5u : (a0) == 0x1030333du ? 6u : (a0) == 0x10303352u ? 7u : (a0) == 0x1030335bu ? 8u : (a0) == 0x10303365u ? 9u : (a0) == 0x1030338fu ? 10u : (a0) == 0x10303397u ? 11u : (a0) == 0x103033a8u ? 12u : (a0) == 0x103033abu ? 13u : (a0) == 0x103033d1u ? 14u : (a0) == 0x103033d4u ? 15u : (a0) == 0x103033e6u ? 16u : (a0) == 0x1030340au ? 17u : (a0) == 0x10303422u ? 18u : (a0) == 0x10303425u ? 19u : (a0) == 0x1030343bu ? 20u : 0u), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_103032f0_8 *)(uintptr_t)(a8), (struct o_103032f0_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
