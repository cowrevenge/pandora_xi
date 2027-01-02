/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6920 */
#define XI_TYPED
#include "game_do_Sub_102b6920.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "game_do_Sub_inner_step_102b6c00.h"
#include "game_do_Sub_inner_step_a_102b6bb0.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void game_do_Sub(uint32_t pnx_entry, struct o_1003f8a0_v79 *arg4, uintptr_t arg5, uintptr_t arg1, struct o_102b6920_4 *arg2, struct o_102b6920_5 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10003640_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-128)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-72)))
#define l_3c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-36)))
#define l_c (*(struct o_n22777 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    uintptr_t l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100c63d0_v5265 l_80;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    uint32_t l_64;
    struct o_100b0a00_v156 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100b0a00_v156 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100c63d0_v5265 l_48;
    struct o_10003640_1 l_3c;
    struct x_YmMcb l_30;
    struct o_10003640_1 l_24;
    struct o_n22777 l_c;
#endif
    double d15;
    double d18;
    double d19;
    double d21;
    double d22;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_64;
    uint32_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t3;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6935;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6939;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b693c;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6957;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b695b;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b695e;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6972;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6976;
        case 9:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6979;
        case 10:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b698c;
        case 11:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6990;
        case 12:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b6993;
        case 13:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b699d;
        case 14:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69a1;
        case 15:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69a4;
        case 16:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69ae;
        case 17:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69b2;
        case 18:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69b5;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            loc_64 = l_64;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_102b69e3;
        case 20:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_102b69ef;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_64 = l_64;
            goto E_102b6a0c;
        case 22:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b6a3c;
        case 23:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b6a40;
        case 24:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b6a43;
        case 25:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b6a4a;
        case 26:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102b6a4d;
        case 27:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8c = l_8c;
            goto E_102b6a59;
        case 28:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8c = l_8c;
            goto E_102b6ae7;
        case 29:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102b6b50;
        case 30:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102b6b80;
        case 31:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_64 = l_64;
            goto E_102b6ba2;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    if (arg3 != 0)
    {
    E_102b6939:;
        ecx = arg3->f_54;
    }
    else
    {
    E_102b6935:;
        ecx = 0u;
    }
E_102b693c:;
    t1 = (uint32_t)ecx + (arg4->f_0 * 0xcu);
    l_54.f_0_4 = t1;
    if (arg3 != 0)
    {
        edx = arg4->f_0 * 0xcu;
    E_102b695b:;
        esi = arg3->f_54;
    }
    else
    {
        edx = arg4->f_0 * 0xcu;
    E_102b6957:;
        esi = 0u;
    }
E_102b695e:;
    t2 = (uint32_t)esi + (arg4->f_4 * 0xcu);
    l_50.f_0 = t2;
    if (arg3 != 0)
    {
        ecx = arg4->f_4 * 0xcu;
    E_102b6976:;
        esi = arg3->f_54;
    }
    else
    {
        ecx = arg4->f_4 * 0xcu;
    E_102b6972:;
        esi = 0u;
    }
E_102b6979:;
    t3 = (uint32_t)esi + (arg4->f_8 * 0xcu);
    l_4c.f_0 = t3;
    if (arg3 != 0)
    {
        eax = arg4->f_8 * 0xcu;
    E_102b6990:;
        esi = arg3->f_58;
    }
    else
    {
        eax = arg4->f_8 * 0xcu;
    E_102b698c:;
        esi = 0u;
    }
E_102b6993:;
    l_60.f_0_4 = (uint32_t)((uint32_t)edx + (uint32_t)esi);
    if (arg3 != 0)
    {
    E_102b69a1:;
        edx = arg3->f_58;
    }
    else
    {
    E_102b699d:;
        edx = 0u;
    }
E_102b69a4:;
    l_5c.f_0 = (uint32_t)((uint32_t)ecx + (uint32_t)edx);
    if (arg3 != 0)
    {
    E_102b69b2:;
        ecx = arg3->f_58;
    }
    else
    {
    E_102b69ae:;
        ecx = 0u;
    }
E_102b69b5:;
    l_58.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
    l_88.f_0 = arg1;
    t4 = (((uint32_t)arg5 * 2u) - (uint32_t)arg1) + 1u;
    l_64 = t4;
    if (((int32_t)arg1) >= ((int32_t)((((uint32_t)arg5 * 2u) - (uint32_t)arg1) + 1u)))
    {
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
    }
    else
    {
        loc_64 = t4;
    E_102b69e3:;
        l_84.f_0 = (uint32_t)((uint32_t)arg1 * 0xcu);
        ebx = arg1;
        esi = (uint32_t)arg1 * 0xcu;
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        loc_88 = arg1;
        loc_84 = (uint32_t)arg1 * 0xcu;
    L_102b6a0c:;
    E_102b6a0c:;
        l_a0.f_0 = arg5;
        l_a4.f_0 = ebx;
        l_a8.f_0 = arg1;
        l_ac.f_0 = (uintptr_t)(&l_80);
        *out_ecx = arg5;
        *out_edx = (uintptr_t)(&l_80);
        game_do_Sub_inner_step_a(arg5, (struct o_10003890_v392 *)(&l_80), ebx, arg1, pnx_st, pnx_top, pnx_fcw);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        l_b0.f_0 = (uintptr_t)arg4;
        l_b4.f_0 = (uintptr_t)arg3;
        l_b8.f_0 = (uintptr_t)arg2;
        l_bc.f_0 = (uintptr_t)(&l_80);
        l_c0.f_0 = ebx;
        game_do_Sub_inner_step((uintptr_t)arg3, arg4, ebx, (struct o_10003890_v392 *)(&l_80), (uintptr_t)arg2, pnx_st, pnx_top, pnx_fcw);
        if (arg2 != 0)
        {
        E_102b6a40:;
            eax = arg2->f_54;
        }
        else
        {
        E_102b6a3c:;
            eax = 0u;
        }
    E_102b6a43:;
        if (arg2 == 0)
        {
            ebx = (uint32_t)eax + (uint32_t)esi;
            edi = (uintptr_t)arg2;
        }
        else
        {
            ebx = (uint32_t)eax + (uint32_t)esi;
        E_102b6a4a:;
            edi = arg2->f_58;
        }
    E_102b6a4d:;
        l_8c = (uintptr_t)(&l_24);
        ecx = (uintptr_t)(&l_24);
        esi = (uint32_t)edi + (uint32_t)esi;
        edi = 0u;
        loc_8c = (uintptr_t)(&l_24);
    L_102b6a59:;
    E_102b6a59:;
        l_a0.f_0 = (uintptr_t)((struct o_10003640_1 *)ebx);
        t7 = *(uint32_t *)&l_54.a_0_1[(int32_t)((uint32_t)edi)];
        l_a4.f_0 = t7;
        l_a8.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_30);
        *out_edx = t7;
        t8 = SqVec_Sub((struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)t7, (struct o_10003890_v392 *)((struct o_10003640_1 *)ebx));
        t9 = (*out_edx);
        l_ac.f_0 = (uintptr_t)((struct o_10003890_v392 *)esi);
        t10 = *(uint32_t *)&l_60.a_0_1[(int32_t)((uint32_t)edi)];
        l_b0.f_0 = t10;
        l_b4.f_0 = (uintptr_t)(&l_3c);
        *out_ecx = (uintptr_t)(&l_3c);
        sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10003890_v392 *)(&l_3c), (struct o_10003890_v392 *)t10, ((struct o_10003890_v392 *)esi));
        t11 = (*out_ecx);
        l_b8.f_0 = (uintptr_t)(&l_3c);
        l_bc.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_30);
        *out_ecx = t11;
        *out_edx = (uintptr_t)(&l_3c);
        t12 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)(&l_3c), pnx_st, pnx_top, pnx_fcw);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = xi_fpop(pnx_st, pnx_top);
        l_68.f_0 = (float)((float)((double)((float)d15)));
        l_c0.f_0 = (uintptr_t)((struct o_10003890_v392 *)esi);
        l_c4.f_0 = t10;
        *out_edx = t14;
        t16 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)t10, ((struct o_10003890_v392 *)esi), pnx_st, pnx_top, pnx_fcw);
        t17 = (*out_edx);
        d18 = xi_fpop(pnx_st, pnx_top);
        d19 = xi_fr(pnx_fcw, d18 + ((double)g_1032961c));
        l_c8.f_0 = (uintptr_t)(&l_48);
        l_cc.f_0 = (uintptr_t)((struct o_10003640_1 *)ebx);
        t20 = l_8c;
        d21 = xi_fr(pnx_fcw, ((double)l_68.f_0) / d19);
        l_d0.f_0 = t20;
        d22 = xi_fr(pnx_fcw, d21 * ((double)((struct o_10003890_v392 *)esi)->f_0));
        l_48.f_0 = (float)((float)((double)((float)d22)));
        d23 = xi_fr(pnx_fcw, d21 * ((double)((struct o_10003890_v392 *)esi)->f_4));
        ((struct o_10005a40_v6653 *)&l_48.p_4)->f_0 = (float)((float)((double)((float)d23)));
        d24 = xi_fr(pnx_fcw, d21 * ((double)((struct o_10003890_v392 *)esi)->f_8));
        ((struct o_10005a40_v6653 *)&l_48.p_8)->f_0 = (float)((float)((double)((float)d24)));
        *out_ecx = (uintptr_t)(&l_48);
        *out_edx = t17;
        t25 = sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10003890_v392 *)t20, (struct o_10003890_v392 *)((struct o_10003640_1 *)ebx), (struct o_10003890_v392 *)(&l_48));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        l_8c = t20 + 0xcu;
        if (((int32_t)((uint32_t)edi + 4u)) < 12)
        {
            ecx = t26;
            edi = (uint32_t)edi + 4u;
            loc_8c = t20 + 0xcu;
            goto L_102b6a59;
        }
        eax = t25;
        ecx = t26;
        edx = t27;
    E_102b6ae7:;
        d28 = (double)((struct o_10005a40_v6653 *)&l_80.p_8)->f_0;
        d29 = (double)((struct o_10005a40_v6653 *)&l_80.p_4)->f_0;
        d30 = (double)l_80.f_0;
        l_a0.f_0 = ebx;
        d31 = xi_fr(pnx_fcw, d30 * d30);
        d32 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28)));
        *(float *)&l_8c = (float)((float)((double)((float)d32)));
        d33 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d32)) * d31));
        l_74.f_0 = (float)((float)d33);
        d34 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d32)) * xi_fr(pnx_fcw, d29 * d29)));
        l_70.f_0 = (float)((float)d34);
        d35 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d32)) * xi_fr(pnx_fcw, d28 * d28)));
        l_6c.f_0 = (float)((float)d35);
        SqVec_ZeroDwords((struct o_1000d950_0 *)ebx);
        eax = ebx;
        ecx = (uint32_t)((uintptr_t)(&l_c) - ebx);
        edx = 3u;
    L_102b6b50:;
    E_102b6b50:;
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_74.f_0) * ((double)(*(float *)&((struct o_102b6920_v288 *)eax)[-6].a_0_1[(int32_t)((uint32_t)ecx)]))) + ((double)((struct o_102b6920_v288 *)eax)->f_0_4));
        ((struct o_102b6920_v288 *)eax)->f_0_4 = (float)((float)d36);
        d37 = xi_fr(pnx_fcw, d36 + xi_fr(pnx_fcw, ((double)l_70.f_0) * ((double)(*(float *)&((struct o_102b6920_v288 *)eax)[-3].a_0_1[(int32_t)((uint32_t)ecx)]))));
        ((struct o_102b6920_v288 *)eax)->f_0_4 = (float)((float)d37);
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6c.f_0) * ((double)(*(float *)&((struct o_102b6920_v288 *)eax)->a_0_1[(int32_t)((uint32_t)ecx)]))) + d37);
        ((struct o_102b6920_v288 *)eax)->f_0_4 = (float)((float)d38);
        if (edx != 1u)
        {
            eax = (uintptr_t)((((struct o_102b6920_v288 *)eax) + (1)));
            edx = (uint32_t)edx - 1u;
            goto L_102b6b50;
        }
    E_102b6b80:;
        t39 = (uint32_t)l_88.f_0 + 2u;
        t40 = l_88.f_0;
        l_88.f_0 = t39;
        t41 = l_84.f_0 + 0x18u;
        l_84.f_0 = t41;
        if (((int32_t)((uint32_t)t40 + 2u)) < ((int32_t)l_64))
        {
            loc_88 = t39;
            loc_84 = t41;
            goto L_102b69ef;
        }
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
    }
E_102b6ba2:;
    *out_ebx = loc_90;
    *out_esi = loc_98;
    *out_edi = loc_9c;
    *out_ebp = loc_94;
    return;
L_102b69ef:;
E_102b69ef:;
    ebx = loc_88;
    esi = loc_84;
    loc_90 = l_90.f_0;
    loc_94 = l_94.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_64 = l_64;
    goto L_102b6a0c;
    return;
}

#undef l_24
#undef l_30
#undef l_3c
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_Sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) game_do_Sub(((a0) == 0x102b6935u ? 1u : (a0) == 0x102b6939u ? 2u : (a0) == 0x102b693cu ? 3u : (a0) == 0x102b6957u ? 4u : (a0) == 0x102b695bu ? 5u : (a0) == 0x102b695eu ? 6u : (a0) == 0x102b6972u ? 7u : (a0) == 0x102b6976u ? 8u : (a0) == 0x102b6979u ? 9u : (a0) == 0x102b698cu ? 10u : (a0) == 0x102b6990u ? 11u : (a0) == 0x102b6993u ? 12u : (a0) == 0x102b699du ? 13u : (a0) == 0x102b69a1u ? 14u : (a0) == 0x102b69a4u ? 15u : (a0) == 0x102b69aeu ? 16u : (a0) == 0x102b69b2u ? 17u : (a0) == 0x102b69b5u ? 18u : (a0) == 0x102b69e3u ? 19u : (a0) == 0x102b69efu ? 20u : (a0) == 0x102b6a0cu ? 21u : (a0) == 0x102b6a3cu ? 22u : (a0) == 0x102b6a40u ? 23u : (a0) == 0x102b6a43u ? 24u : (a0) == 0x102b6a4au ? 25u : (a0) == 0x102b6a4du ? 26u : (a0) == 0x102b6a59u ? 27u : (a0) == 0x102b6ae7u ? 28u : (a0) == 0x102b6b50u ? 29u : (a0) == 0x102b6b80u ? 30u : (a0) == 0x102b6ba2u ? 31u : 0u), (struct o_1003f8a0_v79 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102b6920_4 *)(uintptr_t)(a4), (struct o_102b6920_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10003640_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
