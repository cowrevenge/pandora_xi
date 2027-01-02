/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a49a0 */
#define XI_TYPED
#include "sqmoMayaChannelPrint_102a49a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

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
uintptr_t sqmoMayaChannelPrint(uint32_t pnx_entry, void *self, struct o_102a49a0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(uint32_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23314 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102a49a0_12 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_n23314 l_30;
    struct o_n23005 l_28;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_102a49a0_12 *l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_mc;
    double d103;
    double d104;
    double d21;
    double d52;
    double d59;
    double d81;
    double d88;
    double d95;
    double d96;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t105;
    void *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    void *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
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
    void *t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    void *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_1024e2a0_v504 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    void *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t82;
    void *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t89;
    uintptr_t t9;
    void *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t97;
    void *t98;
    uintptr_t t99;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a49b5;
        case 2:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49c3;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49d2;
        case 4:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49d9;
        case 5:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49e6;
        case 6:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49ec;
        case 7:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a49fa;
        case 8:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a00;
        case 9:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a13;
        case 10:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a19;
        case 11:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a27;
        case 12:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a2d;
        case 13:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a3b;
        case 14:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a41;
        case 15:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a4f;
        case 16:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a55;
        case 17:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a65;
        case 18:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a6b;
        case 19:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a81;
        case 20:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a87;
        case 21:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4a9a;
        case 22:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102a4aa7;
        case 23:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a4abe;
        case 24:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a4acd;
        case 25:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102a4ad7;
        case 26:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4ae6;
        case 27:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_mc = l_14;
            goto E_102a4aea;
        case 28:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4af1;
        case 29:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4afd;
        case 30:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b07;
        case 31:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b0d;
        case 32:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b1f;
        case 33:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b25;
        case 34:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b38;
        case 35:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b3e;
        case 36:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b55;
        case 37:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b5b;
        case 38:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b75;
        case 39:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b7b;
        case 40:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b89;
        case 41:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b8f;
        case 42:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4b9d;
        case 43:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4ba7;
        case 44:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102a4bb1;
        case 45:
            eax = (uintptr_t)((struct o_1024e2a0_v504 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a4bc1;
        default:
            break;
    }
E_102a49a0:;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    *(&l_28.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a49b5:;
    l_28.f_0 = (uintptr_t)arg1;
    *(&l_30.f_4) = (uintptr_t)(&g_103bdd40);
    *out_ebx = arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-48, (uintptr_t)(&g_103bdd40), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdd40));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    ecx = (uintptr_t)t4;
    edx = t5;
E_102a49c3:;
    if (((int32_t)arg2) < 1)
    {
        eax = arg2;
    }
    else
    {
    E_102a49d2:;
        *(&l_28.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_102a49d9:;
        l_28.f_0 = arg1->f_0;
        *(&l_30.f_4) = (uintptr_t)(&g_103b41dc);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = (uint32_t)arg1->f_0;
        t9 = sq_debug_printf(-48, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_102a49e6:;
        l_30.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t12 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_102a49ec:;
        t14 = arg1->f_1c;
        l_34.f_0 = t14;
        l_38.f_0 = (uintptr_t)(&g_103bb3d8);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        t15 = sq_debug_printf(-60, (uintptr_t)(&g_103bb3d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3d8));
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
    E_102a49fa:;
        l_3c.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t18 = ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    E_102a4a00:;
        d21 = (double)arg1->f_20;
        *(double *)((unsigned char *)&l_28) = (double)d21;
        *(&l_30.f_4) = (uintptr_t)(&g_103bb3c8);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t22 = sq_debug_printf(-48, (uintptr_t)(&g_103bb3c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3c8));
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
    E_102a4a13:;
        l_30.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t25 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
    E_102a4a19:;
        t27 = arg1->f_24;
        l_34.f_0 = t27;
        l_38.f_0 = (uintptr_t)(&g_103bdd30);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t27;
        t28 = sq_debug_printf(-60, (uintptr_t)(&g_103bdd30), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdd30));
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
    E_102a4a27:;
        l_3c.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    E_102a4a2d:;
        t33 = arg1->f_28;
        l_40.f_0 = t33;
        l_44.f_0 = (uintptr_t)(&g_103bdd20);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = t33;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = sq_debug_printf(-72, (uintptr_t)(&g_103bdd20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdd20));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_102a4a3b:;
        l_48.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t37 = ((XI_AT(-76) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    E_102a4a41:;
        t39 = arg1->f_2c;
        l_4c.f_0 = t39;
        l_50.f_0 = (uintptr_t)(&g_103bdd0c);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t39;
        *out_edx = edx;
        t40 = sq_debug_printf(-84, (uintptr_t)(&g_103bdd0c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdd0c));
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        eax = t40;
        ecx = (uintptr_t)t41;
        edx = t42;
    E_102a4a4f:;
        l_54.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t43 = ((XI_AT(-88) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t44 = (*out_ecx);
        eax = t43;
        ecx = t44;
    E_102a4a55:;
        t45 = arg1->f_30;
        l_58.f_0 = t45;
        l_5c.f_0 = (uintptr_t)(&g_103bdcf4);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t45;
        t46 = sq_debug_printf(-96, (uintptr_t)(&g_103bdcf4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdcf4));
        t47 = ((void *)(*out_ecx));
        t48 = (*out_edx);
        eax = t46;
        ecx = (uintptr_t)t47;
        edx = t48;
    E_102a4a65:;
        l_60 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t49 = ((XI_AT(-100) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
    E_102a4a6b:;
        d52 = (double)arg1->f_38;
        *(double *)((unsigned char *)&l_28) = (double)d52;
        *(&l_30.f_4) = (uintptr_t)(&g_103bdce0);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t53 = sq_debug_printf(-48, (uintptr_t)(&g_103bdce0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdce0));
        t54 = ((void *)(*out_ecx));
        t55 = (*out_edx);
        eax = t53;
        ecx = (uintptr_t)t54;
        edx = t55;
    E_102a4a81:;
        l_30.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t56 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
    E_102a4a87:;
        d59 = (double)arg1->f_3c;
        *(double *)((unsigned char *)&l_28) = (double)d59;
        *(&l_30.f_4) = (uintptr_t)(&g_103bdccc);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        sq_debug_printf(-48, (uintptr_t)(&g_103bdccc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdccc));
        t60 = ((void *)(*out_ecx));
        t61 = (*out_edx);
        ecx = (uintptr_t)t60;
        edx = t61;
    E_102a4a9a:;
        l_30.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        t62 = arg1->f_54;
        l_10.f_0 = t62;
        *out_eax = t62;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t63 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    E_102a4aa7:;
        t66 = l_10.f_0;
        l_34.f_0 = t66;
        l_38.f_0 = (uintptr_t)(&arg1->a_40[0]);
        l_3c.f_0 = (uintptr_t)(&g_103bdca4);
        l_c = (struct o_102a49a0_12 *)(&arg1->a_40[0]);
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        sq_debug_printf(-64, (uintptr_t)(&g_103bdca4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdca4));
        t67 = (*out_ecx);
        t68 = (*out_edx);
        ecx = t67;
        edx = t68;
        edi = t66;
    E_102a4abe:;
        if (((int32_t)arg2) < 2)
        {
            eax = arg2;
        }
        else
        {
        E_102a4acd:;
            if (((int32_t)edi) <= 0)
            {
                eax = arg2;
            }
            else
            {
            E_102a4ad7:;
                l_14 = (uint32_t)((uint32_t)arg3 + 2u);
                eax = (uint32_t)arg3 + 2u;
                ebx = 0u;
                esi = (uintptr_t)(&arg1->a_40[0]);
                al_mc = (uint32_t)arg3 + 2u;
            L_102a4aea:;
            E_102a4aea:;
                *(&l_28.f_4) = ebx;
                l_28.f_0 = (uintptr_t)((struct o_102a49a0_12 *)esi);
                *out_eax = eax;
                *out_edx = edx;
                t69 = (sqmoChannel_get_key_ptr((struct o_102b3be0_0 *)((struct o_102a49a0_12 *)esi), ebx, out_eax, &pnx_callee_ecx), (struct o_1024e2a0_v504 *)0);
                t70 = (*out_edx);
                eax = (uintptr_t)t69;
                edx = t70;
            E_102a4af1:;
                t71 = l_14;
                *(&l_30.f_4) = t71;
                *out_eax = (uintptr_t)((struct o_1024e2a0_v504 *)eax);
                *out_ecx = t71;
                *out_edx = edx;
                t72 = ((XI_AT(-48) sq_debug_print_indent(0u, (void *)(*out_ecx), t71, (uintptr_t)((struct o_1024e2a0_v504 *)eax), edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t73 = (*out_ecx);
                t74 = (*out_edx);
                ecx = t73;
                edx = t74;
                esi = (uintptr_t)((struct o_1024e2a0_v504 *)eax);
                eax = t72;
            E_102a4afd:;
                l_30.f_0 = (uintptr_t)(&g_103ba878);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t75 = sq_debug_printf(-52, (uintptr_t)(&g_103ba878), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
                t76 = ((void *)(*out_ecx));
                t77 = (*out_edx);
                eax = t75;
                ecx = (uintptr_t)t76;
                edx = t77;
            E_102a4b07:;
                l_34.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t78 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t79 = (*out_ecx);
                t80 = (*out_edx);
                eax = t78;
                ecx = t79;
                edx = t80;
            E_102a4b0d:;
                *(double *)((unsigned char *)&l_28) = (double)((double)(*((float *)esi)));
                *(&l_30.f_4) = (uintptr_t)(&g_103bdc98);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d81 = (double)(*((float *)esi));
                t82 = sq_debug_printf(-48, (uintptr_t)(&g_103bdc98), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc98));
                t83 = ((void *)(*out_ecx));
                t84 = (*out_edx);
                eax = t82;
                ecx = (uintptr_t)t83;
                edx = t84;
            E_102a4b1f:;
                l_30.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t85 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t86 = (*out_ecx);
                t87 = (*out_edx);
                eax = t85;
                ecx = t86;
                edx = t87;
            E_102a4b25:;
                d88 = (double)((struct o_102a49a0_v660 *)esi)->f_4;
                *(double *)((unsigned char *)&l_28) = (double)d88;
                *(&l_30.f_4) = (uintptr_t)(&g_103bdc8c);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t89 = sq_debug_printf(-48, (uintptr_t)(&g_103bdc8c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc8c));
                t90 = ((void *)(*out_ecx));
                t91 = (*out_edx);
                eax = t89;
                ecx = (uintptr_t)t90;
                edx = t91;
            E_102a4b38:;
                l_30.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t92 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t93 = (*out_ecx);
                t94 = (*out_edx);
                eax = t92;
                ecx = t93;
                edx = t94;
            E_102a4b3e:;
                d95 = (double)((struct o_102a49a0_v693 *)esi)->f_10;
                *(double *)((unsigned char *)&l_28) = (double)d95;
                d96 = (double)((struct o_102a49a0_v693 *)esi)->f_c;
                *(double *)((unsigned char *)&l_30) = (double)d96;
                l_34.f_0 = (uintptr_t)(&g_103bdc78);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t97 = sq_debug_printf(-56, (uintptr_t)(&g_103bdc78), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc78));
                t98 = ((void *)(*out_ecx));
                t99 = (*out_edx);
                eax = t97;
                ecx = (uintptr_t)t98;
                edx = t99;
            E_102a4b55:;
                l_38.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t100 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t101 = (*out_ecx);
                t102 = (*out_edx);
                eax = t100;
                ecx = t101;
                edx = t102;
            E_102a4b5b:;
                d103 = (double)((struct o_102a49a0_v727 *)esi)->f_1c;
                *(double *)((unsigned char *)&l_28) = (double)d103;
                d104 = (double)((struct o_102a49a0_v727 *)esi)->f_18;
                *(double *)((unsigned char *)&l_30) = (double)d104;
                l_34.f_0 = (uintptr_t)(&g_103bdc64);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t105 = sq_debug_printf(-56, (uintptr_t)(&g_103bdc64), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc64));
                t106 = ((void *)(*out_ecx));
                t107 = (*out_edx);
                eax = t105;
                ecx = (uintptr_t)t106;
                edx = t107;
            E_102a4b75:;
                l_38.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                t108 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t109 = (*out_ecx);
                eax = t108;
                ecx = t109;
            E_102a4b7b:;
                t110 = ((struct o_100bbd80_v287 *)esi)->f_8;
                l_3c.f_0 = t110;
                l_40.f_0 = (uintptr_t)(&g_103bdc54);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t110;
                t111 = sq_debug_printf(-68, (uintptr_t)(&g_103bdc54), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc54));
                t112 = ((void *)(*out_ecx));
                t113 = (*out_edx);
                eax = t111;
                ecx = (uintptr_t)t112;
                edx = t113;
            E_102a4b89:;
                l_44.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
                t114 = (*out_ecx);
                t115 = (*out_edx);
                ecx = t114;
                edx = t115;
            E_102a4b8f:;
                t116 = ((struct o_102a49a0_v789 *)esi)->f_14;
                l_48.f_0 = t116;
                l_4c.f_0 = (uintptr_t)(&g_103bdc40);
                *out_ebx = ebx;
                *out_eax = t116;
                *out_edx = edx;
                t117 = sq_debug_printf(-80, (uintptr_t)(&g_103bdc40), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdc40));
                t118 = (*out_edx);
                eax = t117;
                edx = t118;
            E_102a4b9d:;
                t119 = l_14;
                l_50.f_0 = t119;
                *out_eax = eax;
                *out_ecx = t119;
                *out_edx = edx;
                t120 = ((XI_AT(-84) sq_debug_print_indent(0u, (void *)(*out_ecx), t119, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t121 = (*out_ecx);
                t122 = (*out_edx);
                eax = t120;
                ecx = t121;
                edx = t122;
            E_102a4ba7:;
                l_54.f_0 = (uintptr_t)(&g_103b3238);
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                sq_debug_printf(-88, (uintptr_t)(&g_103b3238), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
                t123 = (*out_ecx);
                t124 = (*out_edx);
                ecx = t123;
                edx = t124;
            E_102a4bb1:;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)l_10.f_0))
                {
                    eax = l_10.f_0;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_102a4ae6;
                }
                eax = l_10.f_0;
            }
        }
    }
E_102a4bc1:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102a4ae6:;
E_102a4ae6:;
    esi = (uintptr_t)l_c;
    al_mc = l_14;
    goto L_102a4aea;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) sqmoMayaChannelPrint(((a0) == 0x102a49b5u ? 1u : (a0) == 0x102a49c3u ? 2u : (a0) == 0x102a49d2u ? 3u : (a0) == 0x102a49d9u ? 4u : (a0) == 0x102a49e6u ? 5u : (a0) == 0x102a49ecu ? 6u : (a0) == 0x102a49fau ? 7u : (a0) == 0x102a4a00u ? 8u : (a0) == 0x102a4a13u ? 9u : (a0) == 0x102a4a19u ? 10u : (a0) == 0x102a4a27u ? 11u : (a0) == 0x102a4a2du ? 12u : (a0) == 0x102a4a3bu ? 13u : (a0) == 0x102a4a41u ? 14u : (a0) == 0x102a4a4fu ? 15u : (a0) == 0x102a4a55u ? 16u : (a0) == 0x102a4a65u ? 17u : (a0) == 0x102a4a6bu ? 18u : (a0) == 0x102a4a81u ? 19u : (a0) == 0x102a4a87u ? 20u : (a0) == 0x102a4a9au ? 21u : (a0) == 0x102a4aa7u ? 22u : (a0) == 0x102a4abeu ? 23u : (a0) == 0x102a4acdu ? 24u : (a0) == 0x102a4ad7u ? 25u : (a0) == 0x102a4ae6u ? 26u : (a0) == 0x102a4aeau ? 27u : (a0) == 0x102a4af1u ? 28u : (a0) == 0x102a4afdu ? 29u : (a0) == 0x102a4b07u ? 30u : (a0) == 0x102a4b0du ? 31u : (a0) == 0x102a4b1fu ? 32u : (a0) == 0x102a4b25u ? 33u : (a0) == 0x102a4b38u ? 34u : (a0) == 0x102a4b3eu ? 35u : (a0) == 0x102a4b55u ? 36u : (a0) == 0x102a4b5bu ? 37u : (a0) == 0x102a4b75u ? 38u : (a0) == 0x102a4b7bu ? 39u : (a0) == 0x102a4b89u ? 40u : (a0) == 0x102a4b8fu ? 41u : (a0) == 0x102a4b9du ? 42u : (a0) == 0x102a4ba7u ? 43u : (a0) == 0x102a4bb1u ? 44u : (a0) == 0x102a4bc1u ? 45u : 0u), (void *)(uintptr_t)(a1), (struct o_102a49a0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
