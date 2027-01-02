/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325fe2 */
#define XI_TYPED
#include "free_I10_OUTPUT_10325fe2_10325fe2.h"
#include "fn_10317500_10317500.h"
#include "free_add_12_10325e62_10325e62.h"
#include "free_ld12mul_1032635c_1032635c.h"
#include "free_multtenpow12_1032657c_1032657c.h"
#include "free_shl_12_10325ec0_10325ec0.h"
#include "free_shr_12_10325eee_10325eee.h"

uintptr_t free_I10_OUTPUT_10325fe2(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10024a70_8 *machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint8_t *)(uintptr_t)(xi_my + (-32)))
#define l_1f (*(uint8_t *)(uintptr_t)(xi_my + (-31)))
#define l_1e (*(uint8_t *)(uintptr_t)(xi_my + (-30)))
#define l_1d (*(uint8_t *)(uintptr_t)(xi_my + (-29)))
#define l_1c (*(uint8_t *)(uintptr_t)(xi_my + (-28)))
#define l_1b (*(uint8_t *)(uintptr_t)(xi_my + (-27)))
#define l_1a (*(uint8_t *)(uintptr_t)(xi_my + (-26)))
#define l_19 (*(uint8_t *)(uintptr_t)(xi_my + (-25)))
#define l_18 (*(uint8_t *)(uintptr_t)(xi_my + (-24)))
#define l_17 (*(uint8_t *)(uintptr_t)(xi_my + (-23)))
#define l_16 (*(uint8_t *)(uintptr_t)(xi_my + (-22)))
#define l_15 (*(uint8_t *)(uintptr_t)(xi_my + (-21)))
#define l_14 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-20)))
#define l_e (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-14)))
#define l_a (*(struct o_10005a40_v7006 *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uint32_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint8_t l_20;
    uint8_t l_1f;
    uint8_t l_1e;
    uint8_t l_1d;
    uint8_t l_1c;
    uint8_t l_1b;
    uint8_t l_1a;
    uint8_t l_19;
    uint8_t l_18;
    uint8_t l_17;
    uint8_t l_16;
    uint8_t l_15;
    struct o_10008020_v122 l_14;
    struct o_10005a40_v6732 l_e;
    struct o_10005a40_v7006 l_a;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t arg_at_4;
    arg_at_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint8_t *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1032603e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10326044;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10326048;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10326050;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10326054;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326059;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1032606e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326073;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326081;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326087;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032608f;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326096;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032609b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260a3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260a9;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260b0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260b4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260ba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_103260bf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260c8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260ce;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260d7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_103260dc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260e5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103260ed;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326133;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032613e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032614c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032614e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326157;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326163;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326168;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032616b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326170;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326173;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326189;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326192;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10326198;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032619c;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261a6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261af;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261b3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261c0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_103261c3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261d5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261de;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261eb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103261f4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032620d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326210;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032621d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326221;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326226;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032622c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326230;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326234;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326236;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_10326245;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_8 = l_8.f_0;
            goto E_10326248;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032624d;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326251;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326256;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10326259;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1032625d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032626c;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    t1 = arg_0xc;
    l_2c.f_0 = in_edi;
    t2 = arg_0x18;
    l_20 = (uint8_t)0xccu;
    l_1f = (uint8_t)0xccu;
    l_1e = (uint8_t)0xccu;
    l_1d = (uint8_t)0xccu;
    l_1c = (uint8_t)0xccu;
    l_1b = (uint8_t)0xccu;
    l_1a = (uint8_t)0xccu;
    l_19 = (uint8_t)0xccu;
    l_18 = (uint8_t)0xccu;
    l_17 = (uint8_t)0xccu;
    l_16 = (uint8_t)0xfbu;
    l_15 = (uint8_t)0x3fu;
    l_8.f_0 = 1u;
    if ((t1 & 0x8000u) == 0u)
    {
        ecx = t1 & 0x8000u;
        edx = t1 & 0x7fffu;
        ebx = t2;
    E_10326044:;
        ((struct o_1003ebf0_v275 *)ebx)->f_2 = (uint8_t)0x20u;
    }
    else
    {
        ecx = t1 & 0x8000u;
        edx = t1 & 0x7fffu;
        ebx = t2;
    E_1032603e:;
        ((struct o_1003ebf0_v275 *)ebx)->f_2 = (uint8_t)0x2du;
    }
E_10326048:;
    if (((uint16_t)edx) != 0u)
    {
        edi = arg_0x8;
        goto L_1032606e;
    }
    edi = arg_0x8;
E_10326050:;
    if (edi != 0)
    {
        goto L_1032606e;
    }
E_10326054:;
    t3 = arg_0x4;
    if (t3 != edi)
    {
        goto L_1032606e;
    }
L_10326059:;
E_10326059:;
    t16 = ((struct o_10325fe2_v396 *)ebx)->f_0;
    ((struct o_10325fe2_v396 *)ebx)->f_0 = (uint16_t)0u;
    ((struct o_10325fe2_v396 *)ebx)->f_2 = (uint8_t)0x20u;
    ((struct o_10325fe2_v396 *)ebx)->f_3 = (uint8_t)1u;
    ((struct o_10325fe2_v396 *)ebx)->f_4 = (uint8_t)0x30u;
L_1032626c:;
E_1032626c:;
    t41 = ((struct o_1004e8d0_v14844 *)ebx)->f_5;
    ((struct o_1004e8d0_v14844 *)ebx)->f_5 = (uint8_t)0u;
    l_30.f_0 = 1u;
    eax = 1u;
L_10326248:;
E_10326248:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_1032606e:;
E_1032606e:;
    if (((uint16_t)edx) != 0x7fffu)
    {
        goto L_103260ed;
    }
E_10326073:;
    *((uint16_t *)ebx) = (uint16_t)1u;
    if (edi != 0x80000000u)
    {
        goto L_10326087;
    }
E_10326081:;
    t4 = arg_0x4;
    if (t4 == 0u)
    {
        goto L_10326096;
    }
L_10326087:;
E_10326087:;
    if (((uint32_t)edi & 0x40000000u) != 0u)
    {
        goto L_10326096;
    }
E_1032608f:;
    l_30.f_0 = (uintptr_t)(&g_1034b424);
    loc_30 = (uintptr_t)(&g_1034b424);
L_103260dc:;
E_103260dc:;
    l_34.f_0 = (uint32_t)((uint32_t)ebx + 4u);
    *out_edi = edi;
    {
        l_30.f_0 = loc_30;
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-56) fn_10317500((void *)(*out_ecx), (uint32_t)ebx + 4u, (*out_eax), (*out_edi), edx, &pnx_callee_edi));
    }
E_103260e5:;
    ((struct o_1003e660_0 *)ebx)->f_3 = (uint8_t)6u;
L_103260ce:;
E_103260ce:;
    t7 = l_8.f_0;
    l_8.f_0 = 0u;
    loc_8 = 0u;
L_10326245:;
E_10326245:;
    eax = loc_8;
    goto L_10326248;
L_10326096:;
E_10326096:;
    if (((uint16_t)ecx) == 0u)
    {
        goto L_103260b0;
    }
E_1032609b:;
    if (edi != 0xc0000000u)
    {
        goto L_103260b0;
    }
E_103260a3:;
    t5 = arg_0x4;
    if (t5 != 0u)
    {
        goto L_103260d7;
    }
E_103260a9:;
    l_30.f_0 = (uintptr_t)(&g_1034b41c);
    loc_30 = (uintptr_t)(&g_1034b41c);
L_103260bf:;
E_103260bf:;
    l_34.f_0 = (uint32_t)((uint32_t)ebx + 4u);
    *out_edi = edi;
    {
        l_30.f_0 = loc_30;
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-56) fn_10317500((void *)(*out_ecx), (uint32_t)ebx + 4u, (*out_eax), (*out_edi), edx, &pnx_callee_edi));
    }
E_103260c8:;
    ((struct o_1003e660_0 *)ebx)->f_3 = (uint8_t)5u;
    goto L_103260ce;
L_103260b0:;
E_103260b0:;
    if (edi != 0x80000000u)
    {
        goto L_103260d7;
    }
E_103260b4:;
    t6 = arg_0x4;
    if (t6 != 0u)
    {
        goto L_103260d7;
    }
E_103260ba:;
    l_30.f_0 = (uintptr_t)(&g_1034b414);
    loc_30 = (uintptr_t)(&g_1034b414);
    goto L_103260bf;
L_103260d7:;
E_103260d7:;
    l_30.f_0 = (uintptr_t)(&g_1034b40c);
    loc_30 = (uintptr_t)(&g_1034b40c);
    goto L_103260dc;
L_103260ed:;
E_103260ed:;
    t8 = l_14.f_0_2;
    l_14.f_0_2 = (uint16_t)0u;
    l_30.f_0 = 1u;
    l_a.f_0 = (uint16_t)((uint16_t)edx);
    l_e.f_0 = edi;
    t9 = arg_0x4;
    ((struct o_100013c0_t3 *)((unsigned char *)&l_14.f_0_4 + 2))->f_0 = t9;
    t10 = -((uint32_t)((int16_t)((uint32_t)(((int32_t)((((((uint16_t)edx) * 0x4d10u) + (((uint32_t)edi >> 0x18u) * 0x9au)) + ((((uint16_t)edx) >> 8u) * 0x4du)) - 0x134312f4u)) >> 0x10u))));
    l_34.f_0 = t10;
    l_38.f_0 = (uintptr_t)(&l_14);
    *out_ecx = (((uint32_t)edi >> 0x18u) * 0x9au) + ((((uint16_t)edx) >> 8u) * 0x4du);
    *out_edx = edx;
    {
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-60) free_multtenpow12_1032657c((uint16_t *)(&l_14), 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t10, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    esi = (uint32_t)(((int32_t)((((((uint16_t)edx) * 0x4d10u) + (((uint32_t)edi >> 0x18u) * 0x9au)) + ((((uint16_t)edx) >> 8u) * 0x4du)) - 0x134312f4u)) >> 0x10u);
    edx = t12;
E_10326133:;
    t13 = l_a.f_0;
    if (((uint16_t)t13) >= 0x3fffu)
    {
    E_1032613e:;
        l_30.f_0 = (uintptr_t)(&l_20);
        l_34.f_0 = (uintptr_t)(&l_14);
        *out_edx = edx;
        {
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-56) free_ld12mul_1032635c(0u, ecx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10003640_1 *)(*out_esi), (uintptr_t)(&l_14), (uintptr_t)(&l_20), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t14 = (uint32_t)(*out_edx);
        edx = t14;
        esi = ((uint32_t)esi) + 1u;
    E_1032614c:;
        ecx = (uintptr_t)(&l_20);
    }
E_1032614e:;
    t15 = (uint8_t)arg_0x14;
    *((uint16_t *)ebx) = (uint16_t)((uint16_t)((uint32_t)esi));
    if (!(t15 & 1u))
    {
        goto L_10326168;
    }
E_10326157:;
    if (((int32_t)(((uint32_t)((int16_t)((uint32_t)esi))) + (uint32_t)arg_0x10)) > 0)
    {
        edi = ((uint32_t)((int16_t)((uint32_t)esi))) + (uint32_t)arg_0x10;
        goto L_1032616b;
    }
E_10326163:;
    goto L_10326059;
L_10326168:;
E_10326168:;
    edi = arg_0x10;
L_1032616b:;
E_1032616b:;
    if (((int32_t)edi) > 21)
    {
    E_10326170:;
        l_30.f_0 = 0x15u;
        edi = 0x15u;
    }
E_10326173:;
    t17 = l_a.f_0;
    t18 = l_a.f_0;
    l_a.f_0 = (uint16_t)0u;
    arg_0x18 = 8u;
    esi = t18 - 0x3ffeu;
L_10326189:;
E_10326189:;
    l_30.f_0 = (uintptr_t)(&l_14);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(&l_14), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t19 = (*out_edx);
    edx = t19;
E_10326192:;
    t20 = arg_0x18;
    arg_0x18 = (uint32_t)t20 - 1u;
    if (t20 != 1u)
    {
        ecx = (uintptr_t)(&l_14);
        goto L_10326189;
    }
E_10326198:;
    if (((int32_t)((uint32_t)esi)) < 0)
    {
    E_1032619c:;
        if (((int32_t)((uint8_t)(-((uint32_t)esi)))) <= 0)
        {
            goto L_103261b3;
        }
        esi = (uint8_t)(-((uint32_t)esi));
    L_103261a6:;
    E_103261a6:;
        l_30.f_0 = (uintptr_t)(&l_14);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_edi = (*out_edi);
            pnx_callee_esi = (*out_esi);
            (free_shr_12_10325eee((struct o_1003f8a0_v79 *)(&l_14), (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
        }
        t21 = (*out_edx);
        edx = t21;
    E_103261af:;
        if (((uint32_t)esi) != 1u)
        {
            esi = ((uint32_t)esi) - 1u;
            goto L_103261a6;
        }
    }
L_103261b3:;
E_103261b3:;
    arg_0x18 = (uint32_t)ebx + 4u;
    if (((int32_t)((uint32_t)edi + 1u)) <= 0)
    {
        eax = (uint32_t)ebx + 4u;
        ecx = (uint32_t)edi + 1u;
    }
    else
    {
        ecx = (uint32_t)edi + 1u;
    E_103261c0:;
        arg_0x10 = ecx;
    L_103261c3:;
    E_103261c3:;
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&arg_at_4);
        *((uint32_t *)edi) = ((struct o_10008020_v122 *)esi)->f_0_4;
        *((uint32_t *)edi) = ((struct o_10008020_v122 *)esi)->f_0_4;
        l_30.f_0 = (uintptr_t)(&l_14);
        *((uint32_t *)edi) = ((struct o_10008020_v122 *)esi)->f_0_4;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)l_30.f_0, (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    E_103261d5:;
        l_34.f_0 = (uintptr_t)(&l_14);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(&l_14), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    E_103261de:;
        l_38.f_0 = (uintptr_t)(&arg_at_4);
        l_3c.f_0 = (uintptr_t)(&l_14);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&l_14);
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            free_add_12_10325e62((void *)(*out_ecx), (struct o_10325e62_1 *)(&l_14), (struct o_1010b4a0_v134 *)(&arg_at_4), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t26 = (*out_ecx);
        t27 = (uint32_t)(*out_edx);
        ecx = t26;
        edx = t27;
    E_103261eb:;
        l_40.f_0 = (uintptr_t)(&l_14);
        *out_eax = (uintptr_t)(&l_14);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(&l_14), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_103261f4:;
        t30 = *(uint8_t *)((unsigned char *)&l_a + 1);
        t31 = *(uint8_t *)((unsigned char *)&l_a + 1);
        t32 = ((uint8_t *)arg_0x18);
        *(uint8_t *)((unsigned char *)&l_a + 1) = (uint8_t)0u;
        t33 = (uintptr_t)((uint8_t *)arg_0x18);
        arg_0x18 = (uint32_t)t33 + 1u;
        t34 = arg_0x10;
        arg_0x10 = (uint32_t)t34 - 1u;
        *t32 = (uint8_t)((uint8_t)(((uint8_t)t31) + 0x30u));
        if (t34 != 1u)
        {
            ecx = (uintptr_t)t32;
            goto L_103261c3;
        }
        ecx = (uintptr_t)t32;
    E_1032620d:;
        eax = (uintptr_t)((void *)arg_0x18);
    }
E_10326210:;
    if (((int8_t)((uint8_t *)eax)[-1]) < 53)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (-2));
        ecx = (uint32_t)ebx + 4u;
        goto L_1032624d;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (-2));
    ecx = (uint32_t)ebx + 4u;
L_1032621d:;
E_1032621d:;
    if ((uint32_t)eax < (uint32_t)ecx)
    {
        goto L_10326230;
    }
E_10326221:;
    t35 = *((uint8_t *)eax);
    if (((uint8_t)t35) != 0x39u)
    {
        goto L_1032622c;
    }
E_10326226:;
    *((uint8_t *)eax) = (uint8_t)0x30u;
    eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
    goto L_1032621d;
L_1032622c:;
E_1032622c:;
    if ((uint32_t)eax >= (uint32_t)ecx)
    {
        goto L_10326234;
    }
L_10326230:;
E_10326230:;
    t36 = *((uint16_t *)ebx);
    *((uint16_t *)ebx) = (uint16_t)((uint16_t)(t36 + 1u));
    eax = (uint32_t)eax + 1u;
L_10326234:;
E_10326234:;
    t37 = *((uint8_t *)eax);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)(t37 + 1u));
L_10326236:;
E_10326236:;
    ((struct o_10325fe2_v608 *)ebx)->f_3 = (uint8_t)((uint8_t)(((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx))) - 3u));
    t39 = ((struct o_10325fe2_v608 *)ebx)->a_4[(int32_t)((uint32_t)((int8_t)(((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx))) - 3u)))];
    ((struct o_10325fe2_v608 *)ebx)->a_4[(int32_t)((uint32_t)((int8_t)(((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx))) - 3u)))] = (uint8_t)0u;
    loc_8 = l_8.f_0;
    goto L_10326245;
L_1032624d:;
E_1032624d:;
    if ((uint32_t)eax < (uint32_t)ecx)
    {
        goto L_1032625d;
    }
E_10326251:;
    t38 = *((uint8_t *)eax);
    if (((uint8_t)t38) != 0x30u)
    {
        goto L_10326259;
    }
E_10326256:;
    eax = (uint32_t)eax - 1u;
    goto L_1032624d;
L_10326259:;
E_10326259:;
    if ((uint32_t)eax >= (uint32_t)ecx)
    {
        goto L_10326236;
    }
L_1032625d:;
E_1032625d:;
    t40 = ((struct o_10325fe2_v624 *)ebx)->f_0;
    ((struct o_10325fe2_v624 *)ebx)->f_0 = (uint16_t)0u;
    ((struct o_10325fe2_v624 *)ebx)->f_2 = (uint8_t)0x20u;
    ((struct o_10325fe2_v624 *)ebx)->f_3 = (uint8_t)1u;
    *((uint8_t *)ecx) = (uint8_t)0x30u;
    goto L_1032626c;
    return 0u;
}

#undef arg_at_4
#undef l_14
#undef l_15
#undef l_16
#undef l_17
#undef l_18
#undef l_19
#undef l_1a
#undef l_1b
#undef l_1c
#undef l_1d
#undef l_1e
#undef l_1f
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_a
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_I10_OUTPUT_10325fe2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a9) free_I10_OUTPUT_10325fe2(((a0) == 0x1032603eu ? 1u : (a0) == 0x10326044u ? 2u : (a0) == 0x10326048u ? 3u : (a0) == 0x10326050u ? 4u : (a0) == 0x10326054u ? 5u : (a0) == 0x10326059u ? 6u : (a0) == 0x1032606eu ? 7u : (a0) == 0x10326073u ? 8u : (a0) == 0x10326081u ? 9u : (a0) == 0x10326087u ? 10u : (a0) == 0x1032608fu ? 11u : (a0) == 0x10326096u ? 12u : (a0) == 0x1032609bu ? 13u : (a0) == 0x103260a3u ? 14u : (a0) == 0x103260a9u ? 15u : (a0) == 0x103260b0u ? 16u : (a0) == 0x103260b4u ? 17u : (a0) == 0x103260bau ? 18u : (a0) == 0x103260bfu ? 19u : (a0) == 0x103260c8u ? 20u : (a0) == 0x103260ceu ? 21u : (a0) == 0x103260d7u ? 22u : (a0) == 0x103260dcu ? 23u : (a0) == 0x103260e5u ? 24u : (a0) == 0x103260edu ? 25u : (a0) == 0x10326133u ? 26u : (a0) == 0x1032613eu ? 27u : (a0) == 0x1032614cu ? 28u : (a0) == 0x1032614eu ? 29u : (a0) == 0x10326157u ? 30u : (a0) == 0x10326163u ? 31u : (a0) == 0x10326168u ? 32u : (a0) == 0x1032616bu ? 33u : (a0) == 0x10326170u ? 34u : (a0) == 0x10326173u ? 35u : (a0) == 0x10326189u ? 36u : (a0) == 0x10326192u ? 37u : (a0) == 0x10326198u ? 38u : (a0) == 0x1032619cu ? 39u : (a0) == 0x103261a6u ? 40u : (a0) == 0x103261afu ? 41u : (a0) == 0x103261b3u ? 42u : (a0) == 0x103261c0u ? 43u : (a0) == 0x103261c3u ? 44u : (a0) == 0x103261d5u ? 45u : (a0) == 0x103261deu ? 46u : (a0) == 0x103261ebu ? 47u : (a0) == 0x103261f4u ? 48u : (a0) == 0x1032620du ? 49u : (a0) == 0x10326210u ? 50u : (a0) == 0x1032621du ? 51u : (a0) == 0x10326221u ? 52u : (a0) == 0x10326226u ? 53u : (a0) == 0x1032622cu ? 54u : (a0) == 0x10326230u ? 55u : (a0) == 0x10326234u ? 56u : (a0) == 0x10326236u ? 57u : (a0) == 0x10326245u ? 58u : (a0) == 0x10326248u ? 59u : (a0) == 0x1032624du ? 60u : (a0) == 0x10326251u ? 61u : (a0) == 0x10326256u ? 62u : (a0) == 0x10326259u ? 63u : (a0) == 0x1032625du ? 64u : (a0) == 0x1032626cu ? 65u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10024a70_8 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
