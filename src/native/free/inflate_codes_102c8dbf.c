/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8dbf */
#define XI_TYPED
#include "inflate_codes_102c8dbf.h"
#include "inflate_fast_102c994c.h"
#include "inflate_flush_102c9860.h"

void inflate_codes(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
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
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_1000de20_2 *t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_102c8dbf_8 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    struct o_1000de20_2 *t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8df2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8df7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8dfc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8dff;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e0a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e11;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e1c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e26;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e5e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e85;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e8a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e8f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8e98;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8ea7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8eaf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8ec4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8ece;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8eea;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8ef2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f20;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f31;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f39;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f50;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f59;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f62;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f6d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f77;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f93;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8f9b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8fc8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8fd2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8fee;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c8ff6;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9022;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9039;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9042;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9053;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c905d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9079;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9081;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c909f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90ae;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90b6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90c4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90d1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90d9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90e3;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90ed;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90f3;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90f8;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c90fd;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9101;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c910e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9121;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9126;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c912b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9138;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9142;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9148;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c914d;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9154;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9157;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c915f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c917a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9180;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9189;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9191;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9199;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91a3;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91ad;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91b3;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91b8;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91bd;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91c1;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91ce;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91e1;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91e6;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91eb;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c91f8;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9202;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9208;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c920d;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9214;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9217;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c921b;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c922e;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c923b;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c923f;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c924e;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9263;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9268;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c926e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9278;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9285;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c9290;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92b1;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92b7;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92bb;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92bd;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92cf;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92db;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102c92e5;
        default:
            break;
    }
    t1 = ((struct o_102c8dbf_9 *)arg_0x8)->a_0[0].a_0[0].f_0;
    t2 = ((struct o_102c8dbf_9 *)arg_0x8)->a_0[1].a_0[0].f_0;
    t3 = ((struct o_102c8dbf_8 *)arg_0x4)->f_20;
    t4 = ((struct o_102c8dbf_8 *)arg_0x4)->f_34;
    t5 = ((struct o_102c8dbf_8 *)arg_0x4)->f_4;
    t6 = (uintptr_t)((struct o_102c8dbf_9 *)arg_0x8);
    t7 = ((struct o_102c8dbf_8 *)arg_0x4);
    arg_0x8 = t3;
    t8 = t7->f_1c;
    arg_0x4 = t8;
    if ((uint32_t)t4 >= (uint32_t)t7->f_30)
    {
        edx = t4;
        ebx = t5;
        esi = t6;
        edi = (uintptr_t)t7;
        loc_8 = t1;
        loc_c = t2;
    E_102c8df7:;
        eax = ((struct o_1003acd0_v64 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t7->f_30;
        edx = t4;
        ebx = t5;
        esi = t6;
        edi = (uintptr_t)t7;
        loc_8 = t1;
        loc_c = t2;
    E_102c8df2:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c8dfc:;
    loc_10 = eax;
L_102c8dff:;
E_102c8dff:;
    if ((uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_0 > 9u)
    {
        goto L_102c92bb;
    }
    ecx = ((struct o_102c8dbf_v641 *)ebx)->f_0;
E_102c8e0a:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_102c8e11;
        case 1:
            goto L_102c8eea;
        case 2:
            goto L_102c8f93;
        case 3:
            goto L_102c8fee;
        case 4:
            goto L_102c9079;
        case 5:
            goto L_102c909f;
        case 6:
            goto L_102c9191;
        case 9:
            goto L_102c923b;
        case 7:
            goto L_102c9268;
        case 8:
            goto L_102c92b7;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102c8e11:;
E_102c8e11:;
    if ((uint32_t)eax < 0x102u)
    {
        goto L_102c8eaf;
    }
E_102c8e1c:;
    if ((uint32_t)loc_c < 0xau)
    {
        goto L_102c8eaf;
    }
E_102c8e26:;
    t77 = arg_0x8;
    ((struct o_102c8dbf_v647 *)edi)->f_20 = t77;
    t78 = arg_0x4;
    ((struct o_102c8dbf_v647 *)edi)->f_1c = t78;
    ((struct o_102c8dbf_v652 *)esi)->a_0[1].a_0[0].f_0 = loc_c;
    t79 = ((struct o_102c8dbf_v652 *)esi)->a_0[0].a_0[0].f_0;
    ((struct o_102c8dbf_v652 *)esi)->a_0[0].a_0[0].f_0 = loc_8;
    t80 = ((struct o_102c8dbf_v652 *)esi)->f_8;
    ((struct o_102c8dbf_v652 *)esi)->f_8 = (uint32_t)((uint32_t)((uintptr_t)(((unsigned char *)loc_8 + ((int32_t)t80))) - t79));
    ((struct o_102c8dbf_v647 *)edi)->f_34 = edx;
    t81 = ((struct o_102c8dbf_v641 *)ebx)->f_18;
    t82 = ((struct o_102c8dbf_v641 *)ebx)->f_14;
    t83 = ((struct o_102c8dbf_v641 *)ebx)->f_11;
    t84 = ((struct o_102c8dbf_v641 *)ebx)->f_10;
    *out_eax = t84;
    {
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        t85 = inflate_fast(0u, t81, (uintptr_t)((struct o_102c8dbf_v647 *)edi), (struct o_102c994c_3 *)t82, 0u, (*out_eax), (*out_ebx), (*out_ecx), (struct o_102c994c_8 *)(*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, t84, t83, (uintptr_t)((struct o_102c8dbf_v652 *)esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    }
    eax = t85;
E_102c8e5e:;
    arg_0xc = eax;
    t86 = ((struct o_102c8dbf_v652 *)esi)->a_0[1].a_0[0].f_0;
    t87 = ((struct o_102c8dbf_v647 *)edi)->f_20;
    t88 = ((struct o_102c8dbf_v647 *)edi)->f_34;
    t89 = ((struct o_102c8dbf_v652 *)esi)->a_0[0].a_0[0].f_0;
    arg_0x8 = t87;
    t90 = ((struct o_102c8dbf_v647 *)edi)->f_1c;
    arg_0x4 = t90;
    if ((uint32_t)t88 >= (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_30)
    {
        edx = t88;
        loc_8 = t89;
        loc_c = t86;
    E_102c8e8a:;
        eax = (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = ((struct o_102c8dbf_v647 *)edi)->f_30;
        edx = t88;
        loc_8 = t89;
        loc_c = t86;
    E_102c8e85:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c8e8f:;
    t91 = arg_0xc;
    if (t91 == 0)
    {
        loc_10 = eax;
        goto L_102c8eaf;
    }
    loc_10 = eax;
E_102c8e98:;
    t92 = arg_0xc;
    t93 = ((t92 != 1u) * 2u) + 7u;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = t93;
L_102c8ea7:;
E_102c8ea7:;
    eax = loc_10;
    goto L_102c8dff;
L_102c8eaf:;
E_102c8eaf:;
    t94 = ((struct o_102c8dbf_v641 *)ebx)->f_10;
    ((struct o_102c8dbf_v641 *)ebx)->f_c = t94;
    t95 = ((struct o_102c8dbf_v641 *)ebx)->f_14;
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = t95;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 1u;
L_102c8eea:;
E_102c8eea:;
    t96 = arg_0x4;
    if ((uint32_t)t96 < (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_c)
    {
        goto L_102c8ec4;
    }
    eax = ((struct o_102c8dbf_v641 *)ebx)->f_c;
E_102c8ef2:;
    t97 = (struct o_1000de20_2 *)XI_NARROW((uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_8_4 + ((g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x8) * 8u));
    t98 = arg_0x4;
    t99 = t97->f_1;
    t100 = g_103cac48[(int32_t)((uint32_t)eax)];
    t101 = arg_0x8;
    arg_0x4 = (uint32_t)t98 - t99;
    t102 = arg_0x8;
    arg_0x8 = (uint32_t)t102 >> (t99 & 0x1fu);
    if (t97->f_0 != 0u)
    {
        eax = (uintptr_t)t97;
        loc_1c = t97->f_0;
        goto L_102c8f31;
    }
    eax = (uintptr_t)t97;
E_102c8f20:;
    t103 = ((struct o_10005a40_v7208 *)eax)->f_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 6u;
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = t103;
    goto L_102c8ea7;
L_102c8ec4:;
E_102c8ec4:;
    if (loc_c == 0)
    {
        goto L_102c924e;
    }
E_102c8ece:;
    t106 = arg_0xc;
    t107 = arg_0x4;
    arg_0xc = 0u;
    t108 = arg_0x8;
    arg_0x8 = (uint32_t)t108 | (((uint32_t)((struct o_10001240_v247 *)loc_8)->f_0) << ((uint32_t)t107 & 0x1fu));
    t109 = arg_0x4;
    arg_0x4 = (uint32_t)t109 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    goto L_102c8eea;
L_102c8f31:;
E_102c8f31:;
    if (((uint32_t)loc_1c & 0x10u) == 0u)
    {
        ecx = loc_1c;
        goto L_102c8f50;
    }
    ecx = loc_1c;
E_102c8f39:;
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = (uint32_t)((uint32_t)ecx & 0xfu);
    t104 = ((struct o_10005a40_v6916 *)eax)->f_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_4 = t104;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 2u;
    goto L_102c8ea7;
L_102c8f50:;
E_102c8f50:;
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        goto L_102c9042;
    }
E_102c8f59:;
    if (((uint32_t)ecx & 0x20u) == 0u)
    {
        goto L_102c922e;
    }
E_102c8f62:;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 7u;
    goto L_102c8ea7;
L_102c8f6d:;
E_102c8f6d:;
    if (loc_c == 0)
    {
        goto L_102c924e;
    }
E_102c8f77:;
    t73 = arg_0xc;
    t74 = arg_0x4;
    arg_0xc = 0u;
    t75 = arg_0x8;
    arg_0x8 = (uint32_t)t75 | (((uint32_t)((struct o_10001240_v247 *)loc_8)->f_0) << ((uint32_t)t74 & 0x1fu));
    t76 = arg_0x4;
    arg_0x4 = (uint32_t)t76 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
L_102c8f93:;
E_102c8f93:;
    t52 = arg_0x4;
    if ((uint32_t)t52 < (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_8_4)
    {
        goto L_102c8f6d;
    }
    eax = ((struct o_102c8dbf_v641 *)ebx)->f_8_4;
E_102c8f9b:;
    t53 = g_103cac48[(int32_t)((uint32_t)eax)];
    t54 = arg_0x8;
    t55 = ((struct o_102c8dbf_v641 *)ebx)->f_8_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 3u;
    t56 = arg_0x8;
    arg_0x8 = (uint32_t)t56 >> ((uint32_t)t55 & 0x1fu);
    t57 = ((struct o_102c8dbf_v641 *)ebx)->f_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_4 = (uint32_t)(t57 + (t53 & (uint32_t)t54));
    t58 = arg_0x4;
    arg_0x4 = (uint32_t)t58 - (uint32_t)t55;
    t59 = ((struct o_102c8dbf_v641 *)ebx)->f_11;
    ((struct o_102c8dbf_v641 *)ebx)->f_c = t59;
    t60 = ((struct o_102c8dbf_v641 *)ebx)->f_18;
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = t60;
L_102c8fee:;
E_102c8fee:;
    t61 = arg_0x4;
    if ((uint32_t)t61 < (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_c)
    {
        goto L_102c8fc8;
    }
    eax = ((struct o_102c8dbf_v641 *)ebx)->f_c;
E_102c8ff6:;
    t62 = (struct o_1000de20_2 *)XI_NARROW((uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_8_4 + ((g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x8) * 8u));
    t63 = arg_0x4;
    t64 = t62->f_1;
    t65 = g_103cac48[(int32_t)((uint32_t)eax)];
    t66 = arg_0x8;
    arg_0x4 = (uint32_t)t63 - t64;
    t67 = arg_0x8;
    arg_0x8 = (uint32_t)t67 >> (t64 & 0x1fu);
    if ((t62->f_0 & 0x10u) == 0u)
    {
        eax = (uintptr_t)t62;
        ecx = t62->f_0;
        goto L_102c9039;
    }
    eax = (uintptr_t)t62;
    ecx = t62->f_0;
E_102c9022:;
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = (uint32_t)((uint32_t)ecx & 0xfu);
    t68 = ((struct o_10005a40_v7208 *)eax)->f_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_c = t68;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 4u;
    goto L_102c8ea7;
L_102c8fc8:;
E_102c8fc8:;
    if (loc_c == 0)
    {
        goto L_102c924e;
    }
E_102c8fd2:;
    t69 = arg_0xc;
    t70 = arg_0x4;
    arg_0xc = 0u;
    t71 = arg_0x8;
    arg_0x8 = (uint32_t)t71 | (((uint32_t)((struct o_10001240_v247 *)loc_8)->f_0) << ((uint32_t)t70 & 0x1fu));
    t72 = arg_0x4;
    arg_0x4 = (uint32_t)t72 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    goto L_102c8fee;
L_102c9039:;
E_102c9039:;
    if (((uint32_t)ecx & 0x40u) != 0u)
    {
        goto L_102c923f;
    }
L_102c9042:;
E_102c9042:;
    ((struct o_102c8dbf_v641 *)ebx)->f_c = ecx;
    t105 = (uintptr_t)(&((struct o_102c8dbf_v849 *)eax)->a_0[(int32_t)(((struct o_102c8dbf_v849 *)eax)->a_0[0].f_4)]);
    ((struct o_102c8dbf_v641 *)ebx)->f_8_4 = t105;
    goto L_102c8ea7;
L_102c9053:;
E_102c9053:;
    if (loc_c == 0)
    {
        goto L_102c924e;
    }
E_102c905d:;
    t48 = arg_0xc;
    t49 = arg_0x4;
    arg_0xc = 0u;
    t50 = arg_0x8;
    arg_0x8 = (uint32_t)t50 | (((uint32_t)((struct o_10001240_v247 *)loc_8)->f_0) << ((uint32_t)t49 & 0x1fu));
    t51 = arg_0x4;
    arg_0x4 = (uint32_t)t51 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
L_102c9079:;
E_102c9079:;
    t27 = arg_0x4;
    if ((uint32_t)t27 < (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_8_4)
    {
        goto L_102c9053;
    }
    eax = ((struct o_102c8dbf_v641 *)ebx)->f_8_4;
E_102c9081:;
    t28 = g_103cac48[(int32_t)((uint32_t)eax)];
    t29 = arg_0x8;
    t30 = ((struct o_102c8dbf_v641 *)ebx)->f_8_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 5u;
    t31 = arg_0x8;
    arg_0x8 = (uint32_t)t31 >> ((uint32_t)t30 & 0x1fu);
    t32 = ((struct o_102c8dbf_v641 *)ebx)->f_c;
    ((struct o_102c8dbf_v641 *)ebx)->f_c = (uint32_t)((uint32_t)t32 + (t28 & (uint32_t)t29));
    t33 = arg_0x4;
    arg_0x4 = (uint32_t)t33 - (uint32_t)t30;
L_102c909f:;
E_102c909f:;
    t34 = (uint32_t)edx - (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_c;
    if (((uint32_t)edx - (uint32_t)((struct o_102c8dbf_v641 *)ebx)->f_c) >= (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_28)
    {
        ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        loc_14 = t34;
    }
    else
    {
        ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        loc_14 = t34;
    E_102c90ae:;
        t35 = (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_2c - (uint32_t)ecx;
        loc_1c = t35;
    L_102c90b6:;
    E_102c90b6:;
        if ((((uint32_t)loc_14) + (uint32_t)loc_1c) < (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_28)
        {
            loc_14 = ((uint32_t)loc_14) + (uint32_t)loc_1c;
            goto L_102c90b6;
        }
        loc_14 = ((uint32_t)loc_14) + (uint32_t)loc_1c;
    }
E_102c90c4:;
    t36 = ((struct o_102c8dbf_v641 *)ebx)->f_4;
    if (t36 == 0u)
    {
        eax = loc_10;
        goto L_102c9189;
    }
    eax = loc_10;
L_102c90d1:;
E_102c90d1:;
    if (eax != 0)
    {
        goto L_102c915f;
    }
E_102c90d9:;
    t37 = ((struct o_102c8dbf_v647 *)edi)->f_2c;
    if (edx != ((struct o_102c8dbf_v647 *)edi)->f_2c)
    {
        eax = t37;
        goto L_102c9101;
    }
    loc_18 = t37;
E_102c90e3:;
    if (((struct o_102c8dbf_v647 *)edi)->f_30 == ((struct o_102c8dbf_v647 *)edi)->f_28)
    {
        eax = ((struct o_102c8dbf_v647 *)edi)->f_30;
        ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        goto L_102c9101;
    }
    eax = ((struct o_102c8dbf_v647 *)edi)->f_30;
    ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
E_102c90ed:;
    if ((uint32_t)ecx >= (uint32_t)eax)
    {
        edx = ecx;
    E_102c90f8:;
        eax = (uint32_t)loc_18 - (uint32_t)edx;
    }
    else
    {
        edx = ecx;
    E_102c90f3:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c90fd:;
    if (eax != 0)
    {
        goto L_102c915f;
    }
L_102c9101:;
E_102c9101:;
    t38 = arg_0xc;
    ((struct o_102c8dbf_v647 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t39 = (XI_AT(-56) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c8dbf_v647 *)edi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c8dbf_v652 *)esi), t38, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t39;
E_102c910e:;
    t40 = ((struct o_102c8dbf_v647 *)edi)->f_34;
    arg_0xc = eax;
    t41 = ((struct o_102c8dbf_v647 *)edi)->f_30;
    if ((uint32_t)t40 >= (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_30)
    {
        edx = t40;
        loc_1c = t41;
    E_102c9126:;
        eax = (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t41;
        edx = t40;
        loc_1c = t41;
    E_102c9121:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c912b:;
    t42 = ((struct o_102c8dbf_v647 *)edi)->f_2c;
    if (edx == ((struct o_102c8dbf_v647 *)edi)->f_2c)
    {
        loc_10 = eax;
        loc_18 = t42;
    E_102c9138:;
        if (loc_1c == ((struct o_102c8dbf_v647 *)edi)->f_28)
        {
        E_102c9154:;
            eax = loc_10;
        }
        else
        {
            eax = loc_1c;
            ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        E_102c9142:;
            if ((uint32_t)ecx >= (uint32_t)eax)
            {
                edx = ecx;
            E_102c914d:;
                eax = (uint32_t)loc_18 - (uint32_t)edx;
            }
            else
            {
                edx = ecx;
            E_102c9148:;
                eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
            }
        }
    }
E_102c9157:;
    if (eax == 0)
    {
        goto L_102c9263;
    }
L_102c915f:;
E_102c915f:;
    t44 = arg_0xc;
    arg_0xc = 0u;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((struct o_10001240_v247 *)loc_14)->f_0;
    if ((uintptr_t)(&((struct o_10001240_v247 *)loc_14)->p_1) != ((struct o_102c8dbf_v647 *)edi)->f_2c)
    {
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)loc_14)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        loc_10 = (uint32_t)eax - 1u;
        eax = (uint32_t)eax - 1u;
        loc_14 = (uintptr_t)(&((struct o_10001240_v247 *)loc_14)->p_1);
    }
    else
    {
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        loc_10 = (uint32_t)eax - 1u;
        eax = (uint32_t)eax - 1u;
    E_102c917a:;
        t45 = ((struct o_102c8dbf_v647 *)edi)->f_28;
        ecx = t45;
        loc_14 = t45;
    }
E_102c9180:;
    t46 = ((struct o_102c8dbf_v641 *)ebx)->f_4;
    ((struct o_102c8dbf_v641 *)ebx)->f_4 = (uint32_t)(t46 - 1u);
    if (t46 != 1u)
    {
        goto L_102c90d1;
    }
L_102c9189:;
E_102c9189:;
    t47 = ((struct o_102c8dbf_v641 *)ebx)->f_0;
    ((struct o_102c8dbf_v641 *)ebx)->f_0 = 0u;
    goto L_102c8dff;
L_102c9191:;
E_102c9191:;
    if (eax != 0)
    {
        goto L_102c921b;
    }
E_102c9199:;
    t19 = ((struct o_102c8dbf_v647 *)edi)->f_2c;
    if (edx != ((struct o_102c8dbf_v647 *)edi)->f_2c)
    {
        eax = t19;
        goto L_102c91c1;
    }
    loc_18 = t19;
E_102c91a3:;
    if (((struct o_102c8dbf_v647 *)edi)->f_30 == ((struct o_102c8dbf_v647 *)edi)->f_28)
    {
        eax = ((struct o_102c8dbf_v647 *)edi)->f_30;
        ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        goto L_102c91c1;
    }
    eax = ((struct o_102c8dbf_v647 *)edi)->f_30;
    ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
E_102c91ad:;
    if ((uint32_t)ecx >= (uint32_t)eax)
    {
        edx = ecx;
    E_102c91b8:;
        eax = (uint32_t)loc_18 - (uint32_t)edx;
    }
    else
    {
        edx = ecx;
    E_102c91b3:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c91bd:;
    if (eax != 0)
    {
        goto L_102c921b;
    }
L_102c91c1:;
E_102c91c1:;
    t20 = arg_0xc;
    ((struct o_102c8dbf_v647 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t21 = (XI_AT(-56) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c8dbf_v647 *)edi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c8dbf_v652 *)esi), t20, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t21;
E_102c91ce:;
    t22 = ((struct o_102c8dbf_v647 *)edi)->f_34;
    arg_0xc = eax;
    t23 = ((struct o_102c8dbf_v647 *)edi)->f_30;
    if ((uint32_t)t22 >= (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_30)
    {
        edx = t22;
        loc_1c = t23;
    E_102c91e6:;
        eax = (uint32_t)((struct o_102c8dbf_v647 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t23;
        edx = t22;
        loc_1c = t23;
    E_102c91e1:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_102c91eb:;
    t24 = ((struct o_102c8dbf_v647 *)edi)->f_2c;
    if (edx != ((struct o_102c8dbf_v647 *)edi)->f_2c)
    {
        ecx = t24;
    }
    else
    {
        loc_10 = eax;
        loc_18 = t24;
    E_102c91f8:;
        if (loc_1c == ((struct o_102c8dbf_v647 *)edi)->f_28)
        {
            ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        E_102c9214:;
            eax = loc_10;
        }
        else
        {
            eax = loc_1c;
            ecx = ((struct o_102c8dbf_v647 *)edi)->f_28;
        E_102c9202:;
            if ((uint32_t)ecx >= (uint32_t)eax)
            {
                edx = ecx;
            E_102c920d:;
                eax = (uint32_t)loc_18 - (uint32_t)edx;
            }
            else
            {
                edx = ecx;
            E_102c9208:;
                eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
            }
        }
    }
E_102c9217:;
    if (eax == 0)
    {
        goto L_102c9263;
    }
L_102c921b:;
E_102c921b:;
    t25 = arg_0xc;
    t26 = ((struct o_102c8dbf_v641 *)ebx)->f_8_1;
    arg_0xc = 0u;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t26);
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
    loc_10 = (uint32_t)eax - 1u;
    eax = (uint32_t)eax - 1u;
    goto L_102c9189;
L_102c922e:;
E_102c922e:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = (uintptr_t)(&g_103c9a30);
L_102c923b:;
E_102c923b:;
    loc_2c = 0xfffffffdu;
L_102c92bd:;
E_102c92bd:;
    t114 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t114;
    t115 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t115;
    ((struct o_10005a40_v7412 *)esi)->f_4 = loc_c;
L_102c92cf:;
E_102c92cf:;
    t116 = ((struct o_10110070_0 *)esi)->f_0;
    ((struct o_10110070_0 *)esi)->f_0 = loc_8;
    t117 = ((struct o_10110070_0 *)esi)->f_8;
    ((struct o_10110070_0 *)esi)->f_8 = (uint32_t)(((uint32_t)loc_8 + t117) - (uint32_t)t116);
    eax = loc_8;
    ecx = (uint32_t)loc_8 - (uint32_t)t116;
L_102c92db:;
E_102c92db:;
    ((struct o_102c8dbf_v1113 *)edi)->f_34 = edx;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        (XI_AT(-56) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c8dbf_v1113 *)edi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v1412 *)esi), loc_2c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_102c92e5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c923f:;
E_102c923f:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = (uintptr_t)(&g_103c9a18);
    goto L_102c923b;
L_102c924e:;
E_102c924e:;
    t110 = arg_0xc;
    t111 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t111;
    t112 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t112;
    t113 = ((struct o_1000d400_0 *)esi)->f_4;
    ((struct o_1000d400_0 *)esi)->f_4 = 0u;
    loc_2c = t110;
    goto L_102c92cf;
L_102c9263:;
E_102c9263:;
    t43 = arg_0xc;
    loc_2c = t43;
    goto L_102c92bd;
L_102c9268:;
E_102c9268:;
    t10 = arg_0x4;
    if ((uint32_t)t10 > 7u)
    {
    E_102c926e:;
        t11 = arg_0x4;
        arg_0x4 = (uint32_t)t11 - 8u;
        loc_8 = (uint32_t)loc_8 - 1u;
        loc_c = (uint32_t)loc_c + 1u;
    }
E_102c9278:;
    t12 = arg_0xc;
    ((struct o_102c8dbf_v1113 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t13 = (XI_AT(-56) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c8dbf_v1113 *)edi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v1412 *)esi), t12, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t13;
E_102c9285:;
    t14 = ((struct o_1016fcd0_v1074 *)edi)->f_30;
    if (t14 == ((struct o_1016fcd0_v1074 *)edi)->f_34)
    {
        edx = ((struct o_1016fcd0_v1074 *)edi)->f_34;
        goto L_102c92b1;
    }
    edx = ((struct o_1016fcd0_v1074 *)edi)->f_34;
E_102c9290:;
    t15 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t15;
    t16 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t16;
    ((struct o_102c71e6_v2251 *)esi)->f_4 = loc_c;
    t17 = ((struct o_102c71e6_v2251 *)esi)->f_0;
    ((struct o_102c71e6_v2251 *)esi)->f_0 = loc_8;
    t18 = ((struct o_102c71e6_v2251 *)esi)->f_8;
    ((struct o_102c71e6_v2251 *)esi)->f_8 = (uint32_t)(((uint32_t)loc_8 + t18) - (uint32_t)t17);
    ecx = loc_8;
    loc_2c = eax;
    goto L_102c92db;
L_102c92b1:;
E_102c92b1:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 8u;
L_102c92b7:;
E_102c92b7:;
    loc_2c = 1u;
    goto L_102c92bd;
L_102c92bb:;
E_102c92bb:;
    loc_2c = 0xfffffffeu;
    goto L_102c92bd;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_codes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) inflate_codes(((a0) == 0x102c8df2u ? 1u : (a0) == 0x102c8df7u ? 2u : (a0) == 0x102c8dfcu ? 3u : (a0) == 0x102c8dffu ? 4u : (a0) == 0x102c8e0au ? 5u : (a0) == 0x102c8e11u ? 6u : (a0) == 0x102c8e1cu ? 7u : (a0) == 0x102c8e26u ? 8u : (a0) == 0x102c8e5eu ? 9u : (a0) == 0x102c8e85u ? 10u : (a0) == 0x102c8e8au ? 11u : (a0) == 0x102c8e8fu ? 12u : (a0) == 0x102c8e98u ? 13u : (a0) == 0x102c8ea7u ? 14u : (a0) == 0x102c8eafu ? 15u : (a0) == 0x102c8ec4u ? 16u : (a0) == 0x102c8eceu ? 17u : (a0) == 0x102c8eeau ? 18u : (a0) == 0x102c8ef2u ? 19u : (a0) == 0x102c8f20u ? 20u : (a0) == 0x102c8f31u ? 21u : (a0) == 0x102c8f39u ? 22u : (a0) == 0x102c8f50u ? 23u : (a0) == 0x102c8f59u ? 24u : (a0) == 0x102c8f62u ? 25u : (a0) == 0x102c8f6du ? 26u : (a0) == 0x102c8f77u ? 27u : (a0) == 0x102c8f93u ? 28u : (a0) == 0x102c8f9bu ? 29u : (a0) == 0x102c8fc8u ? 30u : (a0) == 0x102c8fd2u ? 31u : (a0) == 0x102c8feeu ? 32u : (a0) == 0x102c8ff6u ? 33u : (a0) == 0x102c9022u ? 34u : (a0) == 0x102c9039u ? 35u : (a0) == 0x102c9042u ? 36u : (a0) == 0x102c9053u ? 37u : (a0) == 0x102c905du ? 38u : (a0) == 0x102c9079u ? 39u : (a0) == 0x102c9081u ? 40u : (a0) == 0x102c909fu ? 41u : (a0) == 0x102c90aeu ? 42u : (a0) == 0x102c90b6u ? 43u : (a0) == 0x102c90c4u ? 44u : (a0) == 0x102c90d1u ? 45u : (a0) == 0x102c90d9u ? 46u : (a0) == 0x102c90e3u ? 47u : (a0) == 0x102c90edu ? 48u : (a0) == 0x102c90f3u ? 49u : (a0) == 0x102c90f8u ? 50u : (a0) == 0x102c90fdu ? 51u : (a0) == 0x102c9101u ? 52u : (a0) == 0x102c910eu ? 53u : (a0) == 0x102c9121u ? 54u : (a0) == 0x102c9126u ? 55u : (a0) == 0x102c912bu ? 56u : (a0) == 0x102c9138u ? 57u : (a0) == 0x102c9142u ? 58u : (a0) == 0x102c9148u ? 59u : (a0) == 0x102c914du ? 60u : (a0) == 0x102c9154u ? 61u : (a0) == 0x102c9157u ? 62u : (a0) == 0x102c915fu ? 63u : (a0) == 0x102c917au ? 64u : (a0) == 0x102c9180u ? 65u : (a0) == 0x102c9189u ? 66u : (a0) == 0x102c9191u ? 67u : (a0) == 0x102c9199u ? 68u : (a0) == 0x102c91a3u ? 69u : (a0) == 0x102c91adu ? 70u : (a0) == 0x102c91b3u ? 71u : (a0) == 0x102c91b8u ? 72u : (a0) == 0x102c91bdu ? 73u : (a0) == 0x102c91c1u ? 74u : (a0) == 0x102c91ceu ? 75u : (a0) == 0x102c91e1u ? 76u : (a0) == 0x102c91e6u ? 77u : (a0) == 0x102c91ebu ? 78u : (a0) == 0x102c91f8u ? 79u : (a0) == 0x102c9202u ? 80u : (a0) == 0x102c9208u ? 81u : (a0) == 0x102c920du ? 82u : (a0) == 0x102c9214u ? 83u : (a0) == 0x102c9217u ? 84u : (a0) == 0x102c921bu ? 85u : (a0) == 0x102c922eu ? 86u : (a0) == 0x102c923bu ? 87u : (a0) == 0x102c923fu ? 88u : (a0) == 0x102c924eu ? 89u : (a0) == 0x102c9263u ? 90u : (a0) == 0x102c9268u ? 91u : (a0) == 0x102c926eu ? 92u : (a0) == 0x102c9278u ? 93u : (a0) == 0x102c9285u ? 94u : (a0) == 0x102c9290u ? 95u : (a0) == 0x102c92b1u ? 96u : (a0) == 0x102c92b7u ? 97u : (a0) == 0x102c92bbu ? 98u : (a0) == 0x102c92bdu ? 99u : (a0) == 0x102c92cfu ? 100u : (a0) == 0x102c92dbu ? 101u : (a0) == 0x102c92e5u ? 102u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
