/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102668c0 */
#define XI_TYPED
#include "WaitDispatchingMessages_102668c0.h"

uintptr_t WaitDispatchingMessages(uint32_t pnx_entry, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct x_CEnv *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_1006bba0_0 l_24;
    struct x_CEnv l_1c;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_102668ed;
        case 2:
            eax = (*out_eax);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_102668f1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_102668f7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102668fb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_10266917;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026691f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026693c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266940;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266945;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1026694a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026695e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266964;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266970;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026697c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026697e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266982;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266990;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026699c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669a0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669ab;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669b7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669bb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669ca;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669cf;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669d3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669d9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669e5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669ef;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102669f5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102669f9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10266a01;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a09;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a10;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10266a19;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a1d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10266a24;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10266a2c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a40;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a4a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a53;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a5e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266a65;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266a6d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266a74;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266a7d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266a88;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266a91;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266aa2;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266aab;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266ab6;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266abd;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10266abf;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_28.f_0 = 0u;
    t1 = arg_0x4;
    l_24.f_0 = t1;
    t2 = (uint32_t)arg_0x14;
    ((struct o_100013c0_t3 *)&l_24.p_4)->f_0 = t2;
    if (arg_0x8 == 0xffffffffu)
    {
        eax = t1;
        ebx = arg_0x8;
        esi = t2;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_2c = 0u;
        loc_30 = 0u;
        loc_28 = 0u;
    }
    else
    {
        eax = t1;
        ebx = arg_0x8;
        esi = t2;
    E_102668ed:;
        if (((uint32_t)ebx) == 0u)
        {
            loc_34 = in_ebx;
            loc_38 = in_esi;
            loc_3c = in_edi;
            loc_2c = 0u;
            loc_30 = 0u;
            loc_28 = 0u;
        }
        else
        {
        E_102668f1:;
            *out_eax = eax;
            t3 = XI_CALL_AT(-60, (uintptr_t)g_1032923c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
            eax = t3;
        E_102668f7:;
            l_30.f_0 = eax;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = eax;
            loc_28 = l_28.f_0;
        }
    }
E_102668fb:;
    l_40.f_0 = 0u;
    t4 = (((uint32_t)esi) != 0u) + 1u;
    l_44.f_0 = 0u;
    l_48.f_0 = (uintptr_t)(&l_24);
    l_4c.f_0 = t4;
    arg_0x14 = t4;
    *out_eax = eax;
    t5 = XI_CALL_AT(-60, (uintptr_t)g_103291c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)(&l_24), (uintptr_t)0u, (uintptr_t)0u);
    eax = t5;
    esi = t4;
E_10266917:;
    if ((uint32_t)eax < (uint32_t)esi)
    {
        ebp = (uint32_t)in_ebp;
    }
    else
    {
    E_1026691f:;
        l_40.f_0 = in_ebp;
        t6 = ((arg_0xc != 0u) * 8u) + 0x40u;
        t7 = arg_0x10;
        arg_0x4 = t6;
        eax = t6;
        ebp = t7;
        loc_40 = in_ebp;
    L_10266940:;
    E_10266940:;
        if ((uint32_t)ebx > 0xau)
        {
        E_10266945:;
            ebx = 0xau;
        }
    E_1026694a:;
        t8 = arg_0x4;
        l_44.f_0 = t8;
        l_48.f_0 = ebx;
        l_4c.f_0 = 0u;
        l_50.f_0 = (uintptr_t)(&l_24);
        l_54.f_0 = esi;
        *out_eax = eax;
        *out_ecx = t8;
        *out_edx = (uintptr_t)(&l_24);
        t9 = XI_CALL_AT(-64, (uintptr_t)g_10329330, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)esi, (uintptr_t)(&l_24), (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)t8);
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_1026695e:;
        if (eax == (uint32_t)esi)
        {
            goto L_1026697e;
        }
        edi = eax;
    E_10266964:;
        if (edi != 0x102u)
        {
            goto L_10266a4a;
        }
    E_10266970:;
        if ((uint32_t)ebx == arg_0x8)
        {
            goto L_10266a4a;
        }
        esi = arg_0x8;
    E_1026697c:;
    L_10266982:;
    E_10266982:;
        if (arg_0xc == 0u)
        {
            edi = g_103293e8;
        }
        else
        {
            ebx = arg_0xc;
            edi = g_103293e8;
        E_10266990:;
            l_44.f_0 = 1u;
            l_48.f_0 = ebp;
            l_4c.f_0 = ebp;
            l_50.f_0 = ebx;
            l_54.f_0 = (uintptr_t)(&l_1c);
            *out_eax = (uintptr_t)(&l_1c);
            *out_edx = edx;
            t12 = XI_CALL_AT(-64, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)ebx, (uintptr_t)ebp, (uintptr_t)ebp, (uintptr_t)1u);
            t13 = (uint32_t)(*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        E_1026699c:;
            if (eax == 0)
            {
                goto L_102669bb;
            }
        L_102669a0:;
        E_102669a0:;
            l_44.f_0 = (uintptr_t)(&l_1c);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_1c);
            t15 = XI_CALL_AT(-64, (uintptr_t)g_103293c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_1c));
            t16 = (*out_ecx);
            eax = t15;
            ecx = t16;
        E_102669ab:;
            l_44.f_0 = 1u;
            l_48.f_0 = ebp;
            l_4c.f_0 = ebp;
            l_50.f_0 = ebx;
            l_54.f_0 = (uintptr_t)(&l_1c);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_1c);
            t17 = XI_CALL_AT(-64, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)ebx, (uintptr_t)ebp, (uintptr_t)ebp, (uintptr_t)1u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
        E_102669b7:;
            if (eax != 0)
            {
                goto L_102669a0;
            }
        }
    L_102669bb:;
    E_102669bb:;
        l_44.f_0 = 0u;
        l_48.f_0 = 0u;
        l_4c.f_0 = 0u;
        l_50.f_0 = 0u;
        l_54.f_0 = (uintptr_t)(&l_1c);
        *out_eax = (uintptr_t)(&l_1c);
        *out_edx = edx;
        t20 = XI_CALL_AT(-64, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_102669ca:;
        if (((uint32_t)esi) == 0xffffffffu)
        {
            loc_30 = l_30.f_0;
        }
        else
        {
        E_102669cf:;
            if (((uint32_t)esi) == 0u)
            {
                loc_30 = l_30.f_0;
            }
            else
            {
            E_102669d3:;
                *out_eax = eax;
                *out_edx = edx;
                t23 = XI_CALL_AT(-64, (uintptr_t)g_1032923c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
                t24 = (*out_edx);
                eax = t23;
                edx = t24;
            E_102669d9:;
                if (((uint32_t)eax - (uint32_t)l_30.f_0) <= (uint32_t)esi)
                {
                    ecx = (uint32_t)eax - (uint32_t)l_30.f_0;
                E_102669ef:;
                    arg_0x8 = (uint32_t)esi - (uint32_t)ecx;
                }
                else
                {
                    ecx = (uint32_t)eax - (uint32_t)l_30.f_0;
                E_102669e5:;
                    arg_0x8 = 0u;
                }
            E_102669f5:;
                l_30.f_0 = eax;
                loc_30 = eax;
            }
        }
    E_102669f9:;
        if (l_2c.f_0 != 0u)
        {
            eax = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
        else
        {
            eax = l_2c.f_0;
        E_10266a01:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t25 = g_103291f4;
            t26 = XI_CALL_AT(-64, (uintptr_t)t25, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
            edi = t25;
        E_10266a09:;
            l_44.f_0 = eax;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t29 = XI_CALL_AT(-64, (uintptr_t)g_10329238, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
        E_10266a10:;
            l_28.f_0 = eax;
            if ((uint32_t)eax >= 2u)
            {
                loc_28 = eax;
            }
            else
            {
                loc_28 = eax;
            E_10266a19:;
                l_44.f_0 = 2u;
                *out_eax = eax;
                *out_edx = edx;
                t32 = XI_CALL_AT(-64, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)2u);
                t33 = (*out_ecx);
                t34 = (*out_edx);
                eax = t32;
                ecx = t33;
                edx = t34;
            E_10266a1d:;
                l_48.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                t35 = XI_CALL_AT(-64, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)2u);
                t36 = (*out_edx);
                eax = t35;
                edx = t36;
                loc_28 = l_28.f_0;
            }
        E_10266a24:;
            l_2c.f_0 = 1u;
            loc_30 = l_30.f_0;
            loc_2c = 1u;
        }
    E_10266a2c:;
        l_44.f_0 = 0u;
        l_48.f_0 = 0u;
        l_4c.f_0 = (uintptr_t)(&l_24);
        t37 = arg_0x14;
        l_50.f_0 = t37;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_24);
        t38 = XI_CALL_AT(-64, (uintptr_t)g_103291c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t37, (uintptr_t)(&l_24), (uintptr_t)0u, (uintptr_t)0u);
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
        esi = t37;
    E_10266a40:;
        if ((uint32_t)eax >= (uint32_t)esi)
        {
            goto L_1026693c;
        }
        edi = eax;
    L_10266a4a:;
    E_10266a4a:;
        if (l_2c.f_0 == 0u)
        {
            ebp = l_40.f_0;
        }
        else
        {
            eax = l_2c.f_0;
            ebp = l_40.f_0;
        E_10266a53:;
            t40 = l_28.f_0;
            l_40.f_0 = t40;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t40;
            t41 = XI_CALL_AT(-60, (uintptr_t)g_103291f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t40);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
        E_10266a5e:;
            l_44.f_0 = eax;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t44 = XI_CALL_AT(-60, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_40.f_0);
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
        E_10266a65:;
            l_40.f_0 = 8u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t47 = XI_CALL_AT(-60, (uintptr_t)g_1032932c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)8u);
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
        E_10266a6d:;
            if ((((uint32_t)eax >> 0x10u) & 8u) != 0u)
            {
            E_10266a74:;
                if (g_1067a2a4 != 0)
                {
                    eax = g_1067a2a4;
                    goto L_10266a91;
                }
                eax = g_1067a2a4;
            E_10266a7d:;
                l_40.f_0 = (uintptr_t)(&g_103907d4);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t50 = XI_CALL_AT(-60, (uintptr_t)g_1032933c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103907d4));
                t51 = (*out_ecx);
                t52 = (*out_edx);
                eax = t50;
                ecx = t51;
                edx = t52;
            E_10266a88:;
                g_1067a2a4 = eax;
                if (eax == 0)
                {
                    goto L_10266aab;
                }
            L_10266a91:;
            E_10266a91:;
                l_40.f_0 = 1u;
                l_44.f_0 = eax;
                l_48.f_0 = eax;
                l_4c.f_0 = 0xffffffffu;
                l_50.f_0 = (uintptr_t)(&l_1c);
                *out_eax = (uintptr_t)(&l_1c);
                *out_ecx = ecx;
                *out_edx = edx;
                t53 = XI_CALL_AT(-60, (uintptr_t)g_103293e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0xffffffffu, (uintptr_t)eax, (uintptr_t)eax, (uintptr_t)1u);
                t54 = (*out_ecx);
                t55 = (*out_edx);
                eax = t53;
                ecx = t54;
                edx = t55;
            E_10266aa2:;
                if (eax != 0)
                {
                    eax = g_1067a2a4;
                    goto L_10266a91;
                }
                eax = g_1067a2a4;
            L_10266aab:;
            E_10266aab:;
                l_40.f_0 = 0u;
                l_44.f_0 = 0u;
                l_48.f_0 = eax;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t56 = XI_CALL_AT(-60, (uintptr_t)g_10329218, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0u);
                t57 = (*out_ecx);
                t58 = (*out_edx);
                eax = t56;
                ecx = t57;
                edx = t58;
            E_10266ab6:;
                l_4c.f_0 = eax;
                XI_CALL_AT(-60, (uintptr_t)g_10329328, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)l_48.f_0, (uintptr_t)0u, (uintptr_t)0u);
            }
        }
    E_10266abd:;
        eax = edi;
    }
E_10266abf:;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = ebp;
    return eax;
L_1026693c:;
E_1026693c:;
    ebx = arg_0x8;
    loc_40 = l_40.f_0;
    goto L_10266940;
L_1026697e:;
E_1026697e:;
    esi = arg_0x8;
    goto L_10266982;
    return 0u;
}

#undef l_1c
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define WaitDispatchingMessages(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a9) WaitDispatchingMessages(((a0) == 0x102668edu ? 1u : (a0) == 0x102668f1u ? 2u : (a0) == 0x102668f7u ? 3u : (a0) == 0x102668fbu ? 4u : (a0) == 0x10266917u ? 5u : (a0) == 0x1026691fu ? 6u : (a0) == 0x1026693cu ? 7u : (a0) == 0x10266940u ? 8u : (a0) == 0x10266945u ? 9u : (a0) == 0x1026694au ? 10u : (a0) == 0x1026695eu ? 11u : (a0) == 0x10266964u ? 12u : (a0) == 0x10266970u ? 13u : (a0) == 0x1026697cu ? 14u : (a0) == 0x1026697eu ? 15u : (a0) == 0x10266982u ? 16u : (a0) == 0x10266990u ? 17u : (a0) == 0x1026699cu ? 18u : (a0) == 0x102669a0u ? 19u : (a0) == 0x102669abu ? 20u : (a0) == 0x102669b7u ? 21u : (a0) == 0x102669bbu ? 22u : (a0) == 0x102669cau ? 23u : (a0) == 0x102669cfu ? 24u : (a0) == 0x102669d3u ? 25u : (a0) == 0x102669d9u ? 26u : (a0) == 0x102669e5u ? 27u : (a0) == 0x102669efu ? 28u : (a0) == 0x102669f5u ? 29u : (a0) == 0x102669f9u ? 30u : (a0) == 0x10266a01u ? 31u : (a0) == 0x10266a09u ? 32u : (a0) == 0x10266a10u ? 33u : (a0) == 0x10266a19u ? 34u : (a0) == 0x10266a1du ? 35u : (a0) == 0x10266a24u ? 36u : (a0) == 0x10266a2cu ? 37u : (a0) == 0x10266a40u ? 38u : (a0) == 0x10266a4au ? 39u : (a0) == 0x10266a53u ? 40u : (a0) == 0x10266a5eu ? 41u : (a0) == 0x10266a65u ? 42u : (a0) == 0x10266a6du ? 43u : (a0) == 0x10266a74u ? 44u : (a0) == 0x10266a7du ? 45u : (a0) == 0x10266a88u ? 46u : (a0) == 0x10266a91u ? 47u : (a0) == 0x10266aa2u ? 48u : (a0) == 0x10266aabu ? 49u : (a0) == 0x10266ab6u ? 50u : (a0) == 0x10266abdu ? 51u : (a0) == 0x10266abfu ? 52u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
