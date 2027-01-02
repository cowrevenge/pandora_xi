/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a7880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntIPtryDHCP_102a7880.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "sqMemFree_10276110.h"

void ntIPtryDHCP(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, struct o_102a7880_12 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10239720_v3263 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10239720_v3263 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uintptr_t loc_34;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102a6fa0_v1130 *t100;
    uintptr_t t101;
    uint32_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    struct o_102a6fa0_v1130 *t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    struct o_102a6fa0_v1130 *t115;
    uint32_t t116;
    uint32_t t117;
    uintptr_t t118;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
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
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    void *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uint16_t *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint16_t *t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    struct o_102a7880_12 *t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_102a7880_12 *t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    struct o_102a7880_v953 *t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102a789a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78a9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78b8;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78e1;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78ea;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78f1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78f5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a78fa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7909;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7919;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a792d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a793e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7952;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a795c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a795f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7981;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7990;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79a2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79b4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79c6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79d8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79ea;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a79fc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a0e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a20;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a32;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a44;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a56;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7a65;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7a8b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7a90;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7a99;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7aa1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7aa8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7ab8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7abe;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7acf;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7adf;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            loc_8 = l_8.f_0;
            goto E_102a7ae3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7af6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b20;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7b22;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            loc_8 = l_8.f_0;
            goto E_102a7b26;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b3a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b5e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            loc_8 = l_8.f_0;
            goto E_102a7b62;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b74;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b89;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7b8d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7ba1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7bb7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7bcd;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7be3;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7bf5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7bf9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7c0b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7c1d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7c30;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7c45;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            goto E_102a7c56;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7c5b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102a7c7d;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7ca0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7cb3;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7cce;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102a7cee;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102a7d05;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7d19;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7d29;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7d3a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7d55;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102a7d75;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_102a7d88;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a7d9d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_8 = l_8.f_0;
            goto E_102a7dad;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_8 = l_8.f_0;
            goto E_102a7db6;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 3u;
    l_28.f_0 = 2u;
    t1 = arg_0x4;
    l_2c.f_0 = t1;
    *out_eax = (uintptr_t)(&l_c);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebp;
        t2 = ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((*out_ecx), (struct o_10001520_v178 *)(&l_c), t1, 2u, 3u, 0u, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = t1;
    loc_2c = l_2c.f_0;
E_102a789a:;
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = 3u;
    l_38.f_0 = 2u;
    l_3c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_4);
    {
        l_2c.f_0 = loc_2c;
        l_28.f_0 = 2u;
        l_24.f_0 = 3u;
        t4 = ((XI_AT(-64) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((struct o_10001520_v178 *)(*out_ecx)), &arg_at_4, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_102a78a9:;
    l_40.f_0 = (uintptr_t)(&l_8);
    l_44.f_0 = 4u;
    l_48.f_0 = 4u;
    l_4c.f_0 = esi;
    {
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = 2u;
        l_34.f_0 = 3u;
        ((XI_AT(-80) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_8), esi, 4u, 4u, 0u, (*out_edi), (uintptr_t)(&l_8), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102a78b8:;
    if ((g_103be2dc.a_0[(int32_t)((uint32_t)((int16_t)((uint16_t)arg_0x4)))].f_0 * (uint32_t)l_8.f_0) > 4u)
    {
        ecx = (uint32_t)((int16_t)((uint16_t)arg_0x4));
        ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((uint16_t)arg_0x4);
        edi = l_8.f_0;
        goto L_102a7a56;
    }
    ecx = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    ebx = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) * 0xcu;
    edi = l_8.f_0;
E_102a78e1:;
    if (edi == 0)
    {
        eax = 0u;
        ebp = 4u;
        goto L_102a795f;
    }
E_102a78ea:;
    arg_0x4 = (uint32_t)ecx - 1u;
    eax = 0u;
    ecx = (uint32_t)ecx - 1u;
    ebp = 4u;
L_102a78f5:;
E_102a78f5:;
    if ((uint32_t)ecx > 8u)
    {
        goto L_102a795c;
    }
E_102a78fa:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 1:
            ;
        case 5:
            ;
        case 6:
            goto L_102a7909;
        case 2:
            ;
        case 7:
            edx = 1u;
            goto L_102a7919;
        case 3:
            ;
        case 8:
            goto L_102a793e;
        case 4:
            goto L_102a795c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a78f1:;
E_102a78f1:;
    ecx = arg_0x4;
    goto L_102a78f5;
L_102a7909:;
E_102a7909:;
    t9 = (uint32_t)g_109a286c + 1u;
    g_109a286c = t9;
    ebp = (uint32_t)ebp - 1u;
L_102a795c:;
E_102a795c:;
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        goto L_102a78f1;
    }
L_102a795f:;
E_102a795f:;
    t10 = (uint32_t)ebp + (uint32_t)g_109a286c;
    t11 = l_c.f_0_2;
    g_109a286c = t10;
    if ((((uint32_t)((int16_t)t11)) - 0x100u) > 0x3du)
    {
        goto L_102a7db6;
    }
    ecx = ((uint32_t)((int16_t)t11)) - 0x100u;
E_102a7981:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_102a79c6;
        case 1:
            goto L_102a79d8;
        case 2:
            goto L_102a79a2;
        case 3:
            goto L_102a7a0e;
        case 6:
            goto L_102a79b4;
        case 17:
            goto L_102a7a32;
        case 21:
            goto L_102a7990;
        case 22:
            goto L_102a7a44;
        case 23:
            goto L_102a7a20;
        case 28:
            goto L_102a79ea;
        case 61:
            goto L_102a79fc;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            goto L_102a7db6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a7919:;
E_102a7919:;
    l_20.f_0 = (uintptr_t)(&l_8);
    t8 = *(uint32_t *)&g_103be2d8[(int32_t)((uint32_t)ebx)];
    l_24.f_0 = t8;
    l_28.f_0 = 2u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_8), esi, 2u, t8, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102a792d:;
    eax = (uint16_t)l_8.f_0;
    ebp = (uint32_t)ebp - 2u;
    goto L_102a795c;
L_102a793e:;
E_102a793e:;
    l_20.f_0 = (uintptr_t)(&l_4);
    t7 = *(uint32_t *)&g_103be2d8[(int32_t)((uint32_t)ebx)];
    l_24.f_0 = t7;
    l_28.f_0 = 4u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_4), esi, 4u, t7, 0u, (*out_edi), (uintptr_t)(&l_4), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102a7952:;
    eax = l_4;
    ebp = (uint32_t)ebp - 4u;
    goto L_102a795c;
L_102a7990:;
E_102a7990:;
    t43 = l_14.f_0;
    t44 = l_18.f_0;
    t45 = l_1c.f_0;
    arg_0x8->f_624 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t44;
    *out_edi = t45;
    *out_ebp = t43;
    return;
L_102a79a2:;
E_102a79a2:;
    t40 = l_14.f_0;
    t41 = l_18.f_0;
    t42 = l_1c.f_0;
    arg_0x8->f_628 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t41;
    *out_edi = t42;
    *out_ebp = t40;
    return;
L_102a79b4:;
E_102a79b4:;
    t37 = l_14.f_0;
    t38 = l_18.f_0;
    t39 = l_1c.f_0;
    arg_0x8->f_614 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t38;
    *out_edi = t39;
    *out_ebp = t37;
    return;
L_102a79c6:;
E_102a79c6:;
    t34 = l_14.f_0;
    t35 = l_18.f_0;
    t36 = l_1c.f_0;
    arg_0x8->f_60c = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return;
L_102a79d8:;
E_102a79d8:;
    t31 = l_14.f_0;
    t32 = l_18.f_0;
    t33 = l_1c.f_0;
    arg_0x8->f_610 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    return;
L_102a79ea:;
E_102a79ea:;
    t28 = l_14.f_0;
    t29 = l_18.f_0;
    t30 = l_1c.f_0;
    arg_0x8->f_61c = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t29;
    *out_edi = t30;
    *out_ebp = t28;
    return;
L_102a79fc:;
E_102a79fc:;
    t25 = l_14.f_0;
    t26 = l_18.f_0;
    t27 = l_1c.f_0;
    arg_0x8->f_620 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    return;
L_102a7a0e:;
E_102a7a0e:;
    t22 = l_14.f_0;
    t23 = l_18.f_0;
    t24 = l_1c.f_0;
    arg_0x8->f_618 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t23;
    *out_edi = t24;
    *out_ebp = t22;
    return;
L_102a7a20:;
E_102a7a20:;
    t19 = l_14.f_0;
    t20 = l_18.f_0;
    t21 = l_1c.f_0;
    arg_0x8->f_630 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return;
L_102a7a32:;
E_102a7a32:;
    t16 = l_14.f_0;
    t17 = l_18.f_0;
    t18 = l_1c.f_0;
    arg_0x8->f_634 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    return;
L_102a7a44:;
E_102a7a44:;
    t13 = l_14.f_0;
    t14 = l_18.f_0;
    t15 = l_1c.f_0;
    arg_0x8->f_638 = eax;
    *out_ebx = l_10.f_0;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    return;
L_102a7a56:;
E_102a7a56:;
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 4u;
    l_28.f_0 = 4u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_4), esi, 4u, 4u, 0u, (*out_edi), (uintptr_t)(&l_4), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    edx = t46;
E_102a7a65:;
    l_8.f_0 = g_109a286c;
    t47 = l_4;
    t48 = l_c.f_0_2;
    t49 = g_109a286c;
    g_109a286c = t47;
    if (((uint32_t)((int16_t)t48)) == 0x111u)
    {
        eax = ((uint32_t)((int16_t)t48)) - 0x111u;
        ecx = t47;
        loc_8 = t49;
        goto L_102a7c7d;
    }
    eax = ((uint32_t)((int16_t)t48)) - 0x111u;
    ecx = t47;
    loc_8 = t49;
E_102a7a8b:;
    if (eax == 6u)
    {
        eax = (uint32_t)eax - 6u;
        goto L_102a7acf;
    }
    eax = (uint32_t)eax - 6u;
E_102a7a90:;
    if (eax != 0x29u)
    {
        goto L_102a7dad;
    }
E_102a7a99:;
    if (edi == 0)
    {
        goto L_102a7dad;
    }
E_102a7aa1:;
    edx = (uintptr_t)arg_0x8;
    ebx = (uintptr_t)(&arg_0x8->p_4);
L_102a7aa8:;
E_102a7aa8:;
    l_20.f_0 = ebx;
    l_24.f_0 = 3u;
    l_28.f_0 = 2u;
    l_2c.f_0 = esi;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)ebx, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    ecx = (uintptr_t)t50;
    edx = t51;
    ebx = (uint32_t)ebx + 2u;
E_102a7ab8:;
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        loc_8 = l_8.f_0;
        goto L_102a7aa8;
    }
E_102a7abe:;
    t52 = l_8.f_0;
    t53 = l_14.f_0;
    t54 = l_18.f_0;
    t55 = l_1c.f_0;
    g_109a286c = t52;
    *out_ebx = l_10.f_0;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    return;
L_102a7acf:;
E_102a7acf:;
    t56 = (uint16_t)arg_0x4;
    l_c.f_0_4 = 0u;
    if (((uint16_t)t56) != 3u)
    {
        goto L_102a7b22;
    }
E_102a7adf:;
    if (edi == 0)
    {
        ebp = 0u;
        loc_c = 0u;
        goto L_102a7b62;
    }
    ebx = 0u;
    ebp = 0u;
L_102a7ae3:;
E_102a7ae3:;
    t57 = (uintptr_t)(((unsigned char *)g_109a2884 + ((int32_t)((uint32_t)ebx)) * XI_BY(2, 6)));
    l_20.f_0 = t57;
    l_24.f_0 = 3u;
    l_28.f_0 = 2u;
    l_2c.f_0 = esi;
    *out_eax = (uintptr_t)g_109a2884;
    t58 = (uintptr_t)g_109a2884;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t59 = ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)t57, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t59;
E_102a7af6:;
    t60 = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)g_109a2884 + ((int32_t)((uint32_t)ebx)) * XI_BY(2, 6)));
    t61 = arg_0x8->f_608;
    t62 = (uintptr_t)arg_0x8;
    t61[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)t60);
    if (((uint32_t)ebx + 1u) < (uint32_t)edi)
    {
        edx = t62;
        ebx = (uint32_t)ebx + 1u;
        ebp = (uint32_t)ebp + ((uint16_t)t60);
        loc_8 = l_8.f_0;
        goto L_102a7ae3;
    }
    eax = t60;
    ecx = (uintptr_t)t61;
    edx = t62;
    ebp = (uint32_t)ebp + ((uint16_t)t60);
E_102a7b20:;
L_102a7b5e:;
E_102a7b5e:;
    l_c.f_0_4 = ebp;
    loc_8 = l_8.f_0;
    loc_c = ebp;
L_102a7b62:;
E_102a7b62:;
    l_20.f_0 = 0x2a2u;
    l_24.f_0 = (uintptr_t)(&g_103be434);
    l_28.f_0 = 1u;
    l_2c.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-48) SqMem_AllocZeroed(ebp, 1u, (uintptr_t)(&g_103be434), 0x2a2u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t70 = (uint32_t)(*out_edx);
    eax = t69;
    edx = t70;
E_102a7b74:;
    t71 = (uint16_t)arg_0x4;
    t72 = arg_0x8;
    t72->f_0 = eax;
    if (((uint16_t)t71) != 3u)
    {
        ecx = (uintptr_t)t72;
        ebx = eax;
    E_102a7bf5:;
        if (edi == 0)
        {
            goto L_102a7c30;
        }
        ebp = 0u;
    L_102a7bf9:;
    E_102a7bf9:;
        l_20.f_0 = 0u;
        t80 = ((uintptr_t *)g_109a2874)[(int32_t)((uint32_t)ebp)];
        l_24.f_0 = t80;
        l_28.f_0 = esi;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t80;
            ((XI_AT(-44) fn_10313d30(esi, t80, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t81 = (uint32_t)(*out_edx);
        edx = t81;
    E_102a7c0b:;
        l_2c.f_0 = esi;
        l_30.f_0 = 1u;
        t82 = ((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebp)].f_0_4;
        l_34.f_0 = t82;
        l_38.f_0 = ebx;
        *out_ecx = t82;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-60) fn_103121bf(ebx, t82, 1u, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t83 = (uint32_t)(*out_ecx);
        ecx = t83;
    E_102a7c1d:;
        if (((uint32_t)ebp + 1u) < (uint32_t)edi)
        {
            eax = ((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebp)].f_0_4;
            ebx = (uint32_t)ebx + (uint32_t)((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebp)].f_0_4;
            ebp = (uint32_t)ebp + 1u;
            goto L_102a7bf9;
        }
        edx = g_109aa8a4;
    L_102a7c30:;
    E_102a7c30:;
        l_20.f_0 = 0x2b2u;
        l_24.f_0 = (uintptr_t)(&g_103be434);
        l_28.f_0 = g_109a2874;
        *out_eax = g_109a2874;
        *out_edx = edx;
        t84 = g_109a2874;
        t85 = (uint32_t)(XI_AT(-44) sqMemFree(t84, (uintptr_t)(&g_103be434), 0x2b2u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t86 = (uint32_t)(*out_edx);
        eax = t85;
        edx = t86;
    E_102a7c45:;
        l_2c.f_0 = 0x2b3u;
        l_30.f_0 = (uintptr_t)(&g_103be434);
        l_34.f_0 = g_109aa8a4;
        ecx = g_109aa8a4;
        loc_2c = 0x2b3u;
        loc_34 = g_109aa8a4;
    }
    else
    {
        ecx = (uintptr_t)t72;
        ebx = eax;
    E_102a7b89:;
        if (edi == 0)
        {
            goto L_102a7bcd;
        }
        ebp = 0u;
    L_102a7b8d:;
    E_102a7b8d:;
        l_20.f_0 = 0u;
        t73 = *(uint16_t *)((unsigned char *)g_109aa898 + ((int32_t)((uint32_t)ebp)) * XI_BY(2, 6));
        l_24.f_0 = t73;
        l_28.f_0 = esi;
        *out_eax = g_109aa898;
        t74 = g_109aa898;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t73;
            t75 = ((XI_AT(-44) fn_10313d30(esi, t73, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        eax = t75;
    E_102a7ba1:;
        l_2c.f_0 = esi;
        l_30.f_0 = 1u;
        t76 = *(uint16_t *)((unsigned char *)g_109a2884 + ((int32_t)((uint32_t)ebp)) * XI_BY(2, 6));
        l_34.f_0 = t76;
        l_38.f_0 = ebx;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uintptr_t)g_109a2884;
            ((XI_AT(-60) fn_103121bf(ebx, t76, 1u, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    E_102a7bb7:;
        if (((uint32_t)ebp + 1u) < (uint32_t)edi)
        {
            ecx = (uintptr_t)g_109a2884;
            ebx = (uint32_t)ebx + (*(uint16_t *)((unsigned char *)g_109a2884 + ((int32_t)((uint32_t)ebp)) * XI_BY(2, 6)));
            ebp = (uint32_t)ebp + 1u;
            goto L_102a7b8d;
        }
        eax = *(uint16_t *)((unsigned char *)g_109a2884 + ((int32_t)((uint32_t)ebp)) * XI_BY(2, 6));
        ecx = (uintptr_t)g_109a2884;
    L_102a7bcd:;
    E_102a7bcd:;
        l_20.f_0 = 0x2aau;
        l_24.f_0 = (uintptr_t)(&g_103be434);
        l_28.f_0 = g_109aa898;
        *out_ecx = ecx;
        *out_edx = g_109aa898;
        t77 = g_109aa898;
        (XI_AT(-44) sqMemFree(t77, (uintptr_t)(&g_103be434), 0x2aau, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t78 = (uint32_t)(*out_ecx);
        t79 = (uint32_t)(*out_edx);
        ecx = t78;
        edx = t79;
    E_102a7be3:;
        l_2c.f_0 = 0x2abu;
        l_30.f_0 = (uintptr_t)(&g_103be434);
        l_34.f_0 = (uintptr_t)g_109a2884;
        eax = (uintptr_t)g_109a2884;
        loc_2c = 0x2abu;
        loc_34 = (uintptr_t)g_109a2884;
    }
E_102a7c56:;
    (XI_AT(-56) sqMemFree(loc_34, (uintptr_t)(&g_103be434), loc_2c, 0u, &pnx_callee_eax, out_ecx, out_edx));
E_102a7c5b:;
    t87 = l_c.f_0_4;
    arg_0x8->f_630 = t87;
    t88 = l_8.f_0;
    t89 = l_14.f_0;
    t90 = l_18.f_0;
    t91 = l_1c.f_0;
    g_109a286c = t88;
    *out_ebx = l_10.f_0;
    *out_esi = t90;
    *out_edi = t91;
    *out_ebp = t89;
    return;
L_102a7b22:;
E_102a7b22:;
    if (edi == 0)
    {
        ebp = 0u;
        loc_c = 0u;
        goto L_102a7b62;
    }
    ebx = 0u;
    ebp = 0u;
L_102a7b26:;
E_102a7b26:;
    t63 = (uintptr_t)(&((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebx)]);
    l_20.f_0 = t63;
    l_24.f_0 = 4u;
    l_28.f_0 = 4u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)t63, esi, 4u, 4u, 0u, (*out_edi), g_109aa8a4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102a7b3a:;
    t64 = g_109aa8a4;
    t65 = ((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebx)].f_0_2;
    t66 = (uintptr_t)arg_0x8;
    t67 = arg_0x8->f_608;
    t68 = ((struct o_102a7880_v908 *)g_109aa8a4)->a_0[(int32_t)((uint32_t)ebx)].f_0_4;
    t67[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)t65);
    if (((uint32_t)ebx + 1u) < (uint32_t)edi)
    {
        ecx = t66;
        ebx = (uint32_t)ebx + 1u;
        ebp = (uint32_t)ebp + (uint32_t)t68;
        loc_8 = l_8.f_0;
        goto L_102a7b26;
    }
    eax = ((uint32_t)t64 & 0xffff0000u) | t65;
    ecx = t66;
    edx = (uintptr_t)t67;
    ebp = (uint32_t)ebp + (uint32_t)t68;
    goto L_102a7b5e;
L_102a7c7d:;
E_102a7c7d:;
    l_20.f_0 = 0x287u;
    l_24.f_0 = (uintptr_t)(&g_103be434);
    l_28.f_0 = 2u;
    t92 = arg_0x8;
    t92->f_604 = (uint16_t)((uint16_t)edi);
    l_2c.f_0 = (uint32_t)((uint16_t)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t93 = ((XI_AT(-48) SqMem_AllocZeroed((uint16_t)edi, l_28.f_0, l_24.f_0, l_20.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t94 = (*out_ecx);
    t95 = (uint32_t)(*out_edx);
    eax = t93;
    ecx = t94;
    edx = t95;
    ebx = (uintptr_t)t92;
E_102a7ca0:;
    ((struct o_102a7880_v937 *)ebx)->f_608 = eax;
    if (((uint16_t)ebp) != 3u)
    {
        goto L_102a7d3a;
    }
E_102a7cb3:;
    l_20.f_0 = 0x289u;
    l_24.f_0 = (uintptr_t)(&g_103be434);
    l_28.f_0 = 2u;
    t96 = ((struct o_102a7880_v940 *)ebx)->f_604;
    l_2c.f_0 = t96;
    *out_eax = eax;
    *out_ecx = t96;
    {
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t97 = ((XI_AT(-48) SqMem_AllocZeroed(t96, 2u, (uintptr_t)(&g_103be434), 0x289u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a7880_v953 *)pnx_callee_eax));
    }
    t98 = (*out_ecx);
    eax = (uintptr_t)t97;
    ecx = t98;
E_102a7cce:;
    g_109aa898 = eax;
    l_30.f_0 = 0x28au;
    l_34.f_0 = (uintptr_t)(&g_103be434);
    l_38.f_0 = 2u;
    t99 = ((struct o_102a7880_v940 *)ebx)->f_604;
    l_3c.f_0 = t99;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t99;
    {
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t100 = ((XI_AT(-64) SqMem_AllocZeroed(t99, 2u, (uintptr_t)(&g_103be434), 0x28au, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a6fa0_v1130 *)pnx_callee_eax));
    }
    t101 = (*out_ecx);
    t102 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t100;
    ecx = t101;
    edx = t102;
E_102a7cee:;
    g_109a2884 = (struct o_n23342 *)((struct o_102a7880_v953 *)eax);
    t103 = ((struct o_102a7880_v940 *)ebx)->f_604;
    if (((uint16_t)t103) == 0u)
    {
        loc_8 = l_8.f_0;
        goto L_102a7dad;
    }
    edi = 0u;
L_102a7d05:;
E_102a7d05:;
    t104 = (uintptr_t)(((unsigned char *)g_109aa898 + ((int32_t)((uint32_t)edi)) * XI_BY(2, 6)));
    l_20.f_0 = t104;
    l_24.f_0 = 3u;
    l_28.f_0 = 2u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)t104, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t105 = (*out_edx);
    edx = t105;
    edi = (uint32_t)edi + 1u;
E_102a7d19:;
    if ((uint32_t)edi < ((struct o_102a7880_v940 *)ebx)->f_604)
    {
        ecx = ((struct o_102a7880_v940 *)ebx)->f_604;
        goto L_102a7d05;
    }
E_102a7d29:;
    t106 = l_8.f_0;
    t107 = l_14.f_0;
    t108 = l_18.f_0;
    t109 = l_1c.f_0;
    g_109a286c = t106;
    *out_ebx = l_10.f_0;
    *out_esi = t108;
    *out_edi = t109;
    *out_ebp = t107;
    return;
L_102a7d3a:;
E_102a7d3a:;
    l_20.f_0 = 0x28du;
    l_24.f_0 = (uintptr_t)(&g_103be434);
    l_28.f_0 = 4u;
    t110 = ((struct o_102a7880_v940 *)ebx)->f_604;
    l_2c.f_0 = t110;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t110;
    {
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t111 = ((XI_AT(-48) SqMem_AllocZeroed(t110, 4u, (uintptr_t)(&g_103be434), 0x28du, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a6fa0_v1130 *)pnx_callee_eax));
    }
    t112 = (*out_ecx);
    t113 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t111;
    ecx = t112;
    edx = t113;
E_102a7d55:;
    g_109a2874 = (uintptr_t)((struct o_102a6fa0_v1130 *)eax);
    l_30.f_0 = 0x28eu;
    l_34.f_0 = (uintptr_t)(&g_103be434);
    l_38.f_0 = 4u;
    t114 = ((struct o_102a7880_v940 *)ebx)->f_604;
    l_3c.f_0 = t114;
    *out_eax = t114;
    *out_edx = edx;
    {
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t115 = ((XI_AT(-64) SqMem_AllocZeroed(t114, 4u, (uintptr_t)(&g_103be434), 0x28eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a6fa0_v1130 *)pnx_callee_eax));
    }
    t116 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t115;
    edx = t116;
E_102a7d75:;
    g_109aa8a4 = (uintptr_t)((struct o_102a6fa0_v1130 *)eax);
    t117 = ((struct o_102a7880_v940 *)ebx)->f_604;
    if (((uint16_t)t117) == 0u)
    {
        loc_8 = l_8.f_0;
        goto L_102a7dad;
    }
    edi = 0u;
L_102a7d88:;
E_102a7d88:;
    t118 = (uintptr_t)(&((uintptr_t *)g_109a2874)[(int32_t)((uint32_t)edi)]);
    l_20.f_0 = t118;
    l_24.f_0 = 4u;
    l_28.f_0 = 4u;
    l_2c.f_0 = esi;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)t118, esi, 4u, 4u, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    edi = (uint32_t)edi + 1u;
E_102a7d9d:;
    if ((uint32_t)edi < ((struct o_102a7880_v940 *)ebx)->f_604)
    {
        edx = ((struct o_102a7880_v940 *)ebx)->f_604;
        goto L_102a7d88;
    }
    loc_8 = l_8.f_0;
L_102a7dad:;
E_102a7dad:;
    g_109a286c = loc_8;
L_102a7db6:;
E_102a7db6:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
}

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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntIPtryDHCP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) ntIPtryDHCP(((a0) == 0x102a789au ? 1u : (a0) == 0x102a78a9u ? 2u : (a0) == 0x102a78b8u ? 3u : (a0) == 0x102a78e1u ? 4u : (a0) == 0x102a78eau ? 5u : (a0) == 0x102a78f1u ? 6u : (a0) == 0x102a78f5u ? 7u : (a0) == 0x102a78fau ? 8u : (a0) == 0x102a7909u ? 9u : (a0) == 0x102a7919u ? 10u : (a0) == 0x102a792du ? 11u : (a0) == 0x102a793eu ? 12u : (a0) == 0x102a7952u ? 13u : (a0) == 0x102a795cu ? 14u : (a0) == 0x102a795fu ? 15u : (a0) == 0x102a7981u ? 16u : (a0) == 0x102a7990u ? 17u : (a0) == 0x102a79a2u ? 18u : (a0) == 0x102a79b4u ? 19u : (a0) == 0x102a79c6u ? 20u : (a0) == 0x102a79d8u ? 21u : (a0) == 0x102a79eau ? 22u : (a0) == 0x102a79fcu ? 23u : (a0) == 0x102a7a0eu ? 24u : (a0) == 0x102a7a20u ? 25u : (a0) == 0x102a7a32u ? 26u : (a0) == 0x102a7a44u ? 27u : (a0) == 0x102a7a56u ? 28u : (a0) == 0x102a7a65u ? 29u : (a0) == 0x102a7a8bu ? 30u : (a0) == 0x102a7a90u ? 31u : (a0) == 0x102a7a99u ? 32u : (a0) == 0x102a7aa1u ? 33u : (a0) == 0x102a7aa8u ? 34u : (a0) == 0x102a7ab8u ? 35u : (a0) == 0x102a7abeu ? 36u : (a0) == 0x102a7acfu ? 37u : (a0) == 0x102a7adfu ? 38u : (a0) == 0x102a7ae3u ? 39u : (a0) == 0x102a7af6u ? 40u : (a0) == 0x102a7b20u ? 41u : (a0) == 0x102a7b22u ? 42u : (a0) == 0x102a7b26u ? 43u : (a0) == 0x102a7b3au ? 44u : (a0) == 0x102a7b5eu ? 45u : (a0) == 0x102a7b62u ? 46u : (a0) == 0x102a7b74u ? 47u : (a0) == 0x102a7b89u ? 48u : (a0) == 0x102a7b8du ? 49u : (a0) == 0x102a7ba1u ? 50u : (a0) == 0x102a7bb7u ? 51u : (a0) == 0x102a7bcdu ? 52u : (a0) == 0x102a7be3u ? 53u : (a0) == 0x102a7bf5u ? 54u : (a0) == 0x102a7bf9u ? 55u : (a0) == 0x102a7c0bu ? 56u : (a0) == 0x102a7c1du ? 57u : (a0) == 0x102a7c30u ? 58u : (a0) == 0x102a7c45u ? 59u : (a0) == 0x102a7c56u ? 60u : (a0) == 0x102a7c5bu ? 61u : (a0) == 0x102a7c7du ? 62u : (a0) == 0x102a7ca0u ? 63u : (a0) == 0x102a7cb3u ? 64u : (a0) == 0x102a7cceu ? 65u : (a0) == 0x102a7ceeu ? 66u : (a0) == 0x102a7d05u ? 67u : (a0) == 0x102a7d19u ? 68u : (a0) == 0x102a7d29u ? 69u : (a0) == 0x102a7d3au ? 70u : (a0) == 0x102a7d55u ? 71u : (a0) == 0x102a7d75u ? 72u : (a0) == 0x102a7d88u ? 73u : (a0) == 0x102a7d9du ? 74u : (a0) == 0x102a7dadu ? 75u : (a0) == 0x102a7db6u ? 76u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (struct o_102a7880_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
