/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292760 */
#define XI_TYPED
#include "sqmoPlaybackChannelPrint_10292760.h"
#include "sq_debug_print_indent_1028a0d0.h"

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
uintptr_t sqmoPlaybackChannelPrint(uint32_t pnx_entry, void *self, struct o_10292760_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n23329 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_n23329 l_38;
    struct o_n23005 l_30;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t al_m10;
    uint32_t al_mc;
    double d21;
    double d45;
    double d59;
    double d60;
    double d78;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t11;
    uintptr_t t12;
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
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    void *t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t6;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t79;
    uint32_t t8;
    void *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    void *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    void *t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10292775;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292783;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292792;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029279b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927a8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927ae;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927bc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927c2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927d5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927db;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927e9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927ef;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102927fd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292803;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029280e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292815;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029281f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292824;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029282f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292835;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292848;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10292856;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292862;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1029286d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292877;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_1029288b;
        case 27:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_102928a6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102928b2;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102928c9;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102928f9;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102928ff;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292909;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292915;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292927;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292932;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029293c;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_10292947;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_10292957;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_10292969;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292975;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029298b;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_1029298e;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_10292991;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_1029299b;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_102929a2;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929ab;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929b5;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929c1;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929d2;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929dd;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929e7;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_102929ea;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_102929f1;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102929fa;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a04;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a10;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a23;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a2e;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10292a38;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            al_m10 = l_18;
            al_mc = l_14;
            goto E_10292a3b;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a42;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a47;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10292a51;
        default:
            break;
    }
E_10292760:;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    *(&l_30.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10292775:;
    l_30.f_0 = (uintptr_t)arg1;
    *(&l_38.f_4) = (uintptr_t)(&g_103bb3e8);
    *out_ebx = arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-56, (uintptr_t)(&g_103bb3e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3e8));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    ecx = (uintptr_t)t4;
    edx = t5;
E_10292783:;
    if (((int32_t)arg2) < 1)
    {
        eax = arg2;
    }
    else
    {
    E_10292792:;
        *(&l_30.f_4) = arg3 + 1u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_1029279b:;
        l_30.f_0 = arg1->f_0;
        *(&l_38.f_4) = (uintptr_t)(&g_103b41dc);
        *out_ebx = arg3;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = (uint32_t)arg1->f_0;
        t9 = sq_debug_printf(-56, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_102927a8:;
        l_38.f_0 = (uint32_t)(arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t12 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_102927ae:;
        t14 = arg1->f_1c;
        l_3c.f_0 = t14;
        l_40.f_0 = (uintptr_t)(&g_103bb3d8);
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        t15 = sq_debug_printf(-68, (uintptr_t)(&g_103bb3d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3d8));
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
    E_102927bc:;
        l_44.f_0 = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t18 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    E_102927c2:;
        d21 = (double)arg1->f_20;
        *(double *)((unsigned char *)&l_30) = (double)d21;
        *(&l_38.f_4) = (uintptr_t)(&g_103bb3c8);
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t22 = sq_debug_printf(-56, (uintptr_t)(&g_103bb3c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3c8));
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
    E_102927d5:;
        l_38.f_0 = (uint32_t)(arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t25 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
    E_102927db:;
        t27 = arg1->f_24;
        l_3c.f_0 = t27;
        l_40.f_0 = (uintptr_t)(&g_103bb3b8);
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t27;
        t28 = sq_debug_printf(-68, (uintptr_t)(&g_103bb3b8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3b8));
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
    E_102927e9:;
        l_44.f_0 = arg3 + 1u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    E_102927ef:;
        t33 = (uintptr_t)arg1->f_4c;
        l_48.f_0 = t33;
        l_4c.f_0 = (uintptr_t)(&g_103bb3a8);
        *out_ebx = arg3;
        *out_eax = t33;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = sq_debug_printf(-80, (uintptr_t)(&g_103bb3a8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb3a8));
        t35 = ((void *)(*out_ecx));
        t36 = (*out_edx);
        eax = t34;
        ecx = (uintptr_t)t35;
        edx = t36;
    E_102927fd:;
        l_50 = (uint32_t)(arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
    E_10292803:;
        if (arg1->f_28 != 1u)
        {
            eax = arg1->f_28;
        E_10292815:;
            if (eax == 2u)
            {
                eax = (uintptr_t)(&g_103bb398);
            }
            else
            {
            E_1029281f:;
                eax = (uintptr_t)(&g_103bb390);
            }
        }
        else
        {
        E_1029280e:;
            eax = (uintptr_t)(&g_103bb3a0);
        }
    E_10292824:;
        *(&l_30.f_4) = eax;
        l_30.f_0 = (uintptr_t)(&g_103bb37c);
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t39 = sq_debug_printf(-52, (uintptr_t)(&g_103bb37c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb37c));
        t40 = ((void *)(*out_ecx));
        t41 = (*out_edx);
        eax = t39;
        ecx = (uintptr_t)t40;
        edx = t41;
    E_1029282f:;
        *(&l_38.f_4) = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t42 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    E_10292835:;
        d45 = (double)arg1->f_30;
        *(double *)((unsigned char *)&l_30) = (double)d45;
        *(&l_38.f_4) = (uintptr_t)(&g_103bb368);
        *out_ebx = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        sq_debug_printf(-56, (uintptr_t)(&g_103bb368), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb368));
        t46 = ((void *)(*out_ecx));
        t47 = (*out_edx);
        ecx = (uintptr_t)t46;
        edx = t47;
    E_10292848:;
        if (arg1->f_1c == 0)
        {
            eax = arg1->f_1c;
        }
        else
        {
        E_10292856:;
            *(&l_30.f_4) = arg3 + 1u;
            if (arg1->f_34 == 0)
            {
                eax = (uintptr_t)arg1->f_34;
            E_10292a42:;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t82 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t83 = (*out_ecx);
                t84 = (*out_edx);
                eax = t82;
                ecx = t83;
                edx = t84;
            E_10292a47:;
                l_30.f_0 = (uintptr_t)(&g_103bb2c8);
                *out_ebx = arg3;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t85 = sq_debug_printf(-52, (uintptr_t)(&g_103bb2c8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2c8));
                t86 = ((void *)(*out_ecx));
                t87 = (*out_edx);
                eax = t85;
                ecx = (uintptr_t)t86;
                edx = t87;
            E_10292a51:;
            }
            else
            {
                eax = (uintptr_t)arg1->f_34;
            E_10292862:;
                l_14 = 0u;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t48 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t49 = (*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
            E_1029286d:;
                l_30.f_0 = (uintptr_t)(&g_103bb35c);
                *out_ebx = 0u;
                *out_edx = edx;
                sq_debug_printf(-52, (uintptr_t)(&g_103bb35c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb35c));
                t51 = (*out_edx);
                edx = t51;
            E_10292877:;
                l_18 = 0u;
                if (((int32_t)arg1->f_1c) <= 0)
                {
                    ecx = arg1->f_1c;
                    ebx = 0u;
                    al_mc = l_14;
                    goto L_10292957;
                }
                eax = 0u;
                ebx = 0u;
                al_m10 = 0u;
            L_1029288b:;
            E_1029288b:;
                t52 = ((uint32_t)ebx) + (uint32_t)arg1->f_34[(int32_t)((uint32_t)eax)]->f_8;
                l_14 = t52;
                if (((int32_t)arg2) < 2)
                {
                    edx = arg1->f_34[(int32_t)((uint32_t)eax)]->f_8;
                    ebx = t52;
                    al_mc = t52;
                }
                else
                {
                    esi = (uintptr_t)arg1->f_34[(int32_t)((uint32_t)eax)];
                    al_mc = t52;
                E_102928a6:;
                    *(&l_30.f_4) = arg3 + 2u;
                    ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
                E_102928b2:;
                    t53 = ((struct o_10292760_v591 *)esi)->f_c;
                    l_30.f_0 = t53;
                    t54 = ((struct o_10292760_v591 *)esi)->f_8;
                    *(&l_38.f_4) = t54;
                    t55 = l_18;
                    l_38.f_0 = t55;
                    l_3c.f_0 = (uintptr_t)(&g_103bb33c);
                    *out_ebx = arg3 + 2u;
                    *out_ecx = t54;
                    *out_edx = t55;
                    sq_debug_printf(-64, (uintptr_t)(&g_103bb33c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb33c));
                    t56 = (*out_ecx);
                    t57 = (*out_edx);
                    ecx = t56;
                    edx = t57;
                E_102928c9:;
                    l_c.f_0 = 0u;
                    t58 = arg1->f_24 << 2u;
                    l_10.f_0 = t58;
                    d59 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10292760_v608 *)esi)->f_8)) / ((double)((int32_t)t58)));
                    *(double *)((unsigned char *)&l_30) = (double)d59;
                    d60 = (double)((struct o_10292760_v608 *)esi)->f_10;
                    *(double *)((unsigned char *)&l_38) = (double)d60;
                    l_3c.f_0 = (uintptr_t)(&g_103bb320);
                    *out_ebx = arg3 + 2u;
                    *out_eax = t58;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t61 = sq_debug_printf(-64, (uintptr_t)(&g_103bb320), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb320));
                    t62 = ((void *)(*out_ecx));
                    t63 = (*out_edx);
                    eax = t61;
                    ecx = (uintptr_t)t62;
                    edx = t63;
                E_102928f9:;
                    l_40.f_0 = arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t64 = ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                    t65 = (*out_ecx);
                    t66 = (*out_edx);
                    eax = t64;
                    ecx = t65;
                    edx = t66;
                E_102928ff:;
                    l_44.f_0 = (uintptr_t)(&g_103bb310);
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    sq_debug_printf(-72, (uintptr_t)(&g_103bb310), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb310));
                    t67 = (*out_ecx);
                    t68 = (*out_edx);
                    ecx = t67;
                    edx = t68;
                E_10292909:;
                    if (((int32_t)((struct o_1006a630_v305 *)esi)->f_8) <= 0)
                    {
                        eax = ((struct o_1006a630_v305 *)esi)->f_8;
                        ebx = 0u;
                        goto L_10292932;
                    }
                    eax = ((struct o_1006a630_v305 *)esi)->f_8;
                    ebx = 0u;
                L_10292915:;
                E_10292915:;
                    t69 = (uint32_t)((int8_t)(*(uint8_t *)(ebx + ((struct o_10292760_v657 *)esi)->f_4)));
                    *(&l_30.f_4) = t69;
                    l_30.f_0 = (uintptr_t)(&g_103ba458);
                    *out_ebx = ebx;
                    *out_ecx = ((struct o_10292760_v657 *)esi)->f_4;
                    *out_edx = t69;
                    t70 = ((struct o_10292760_v657 *)esi)->f_4;
                    sq_debug_printf(-52, (uintptr_t)(&g_103ba458), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    ecx = t71;
                    edx = t72;
                E_10292927:;
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10292760_v657 *)esi)->f_8))
                    {
                        eax = ((struct o_10292760_v657 *)esi)->f_8;
                        ebx = (uint32_t)ebx + 1u;
                        goto L_10292915;
                    }
                    eax = ((struct o_10292760_v657 *)esi)->f_8;
                    ebx = (uint32_t)ebx + 1u;
                L_10292932:;
                E_10292932:;
                    *(&l_30.f_4) = (uintptr_t)(&g_10350e4c);
                    *out_ebx = (uint32_t)ebx;
                    *out_edx = edx;
                    sq_debug_printf(-48, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
                    t73 = (*out_edx);
                    edx = t73;
                E_1029293c:;
                    eax = l_18;
                    ebx = l_14;
                    al_mc = l_14;
                }
            E_10292947:;
                l_18 = (uint32_t)((uint32_t)eax + 1u);
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_1c))
                {
                    al_m10 = (uint32_t)eax + 1u;
                    eax = (uint32_t)eax + 1u;
                    goto L_1029288b;
                }
                ecx = arg1->f_1c;
            L_10292957:;
            E_10292957:;
                t74 = (arg1->f_24 * (uint32_t)arg1->f_1c) * 4u;
                l_18 = t74;
                if (((int32_t)((uint32_t)ebx)) <= 0)
                {
                    eax = t74;
                }
                else
                {
                    al_m10 = t74;
                E_10292969:;
                    *(&l_30.f_4) = arg3 + 1u;
                    *out_eax = arg3 + 1u;
                    *out_ecx = arg3;
                    *out_edx = edx;
                    t75 = ((XI_AT(-48) sq_debug_print_indent(0u, (void *)(*out_ecx), arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                    t76 = (*out_ecx);
                    t77 = (*out_edx);
                    eax = t75;
                    ecx = t76;
                    edx = t77;
                E_10292975:;
                    l_30.f_0 = ecx;
                    d78 = xi_fr(pnx_fcw, ((double)((int32_t)l_18)) / ((double)((int32_t)l_14)));
                    *(double *)((unsigned char *)&l_30) = (double)d78;
                    *(&l_38.f_4) = (uintptr_t)(&g_103bb2f8);
                    *out_ebx = (uint32_t)ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t79 = sq_debug_printf(-56, (uintptr_t)(&g_103bb2f8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2f8));
                    t80 = ((void *)(*out_ecx));
                    t81 = (*out_edx);
                    eax = t79;
                    ecx = (uintptr_t)t80;
                    edx = t81;
                E_1029298b:;
                }
            E_1029298e:;
            }
        E_10292991:;
            if (((int32_t)arg2) >= 2)
            {
            E_1029299b:;
                if (arg1->f_4c != 0)
                {
                    eax = (uintptr_t)arg1->f_4c;
                E_102929a2:;
                    *(&l_30.f_4) = arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = arg3 + 2u;
                    t88 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                    t89 = (*out_ecx);
                    t90 = (*out_edx);
                    eax = t88;
                    ecx = t89;
                    edx = t90;
                E_102929ab:;
                    l_30.f_0 = (uintptr_t)(&g_103bb2e8);
                    *out_ebx = arg3;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    sq_debug_printf(-52, (uintptr_t)(&g_103bb2e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2e8));
                    t91 = (*out_ecx);
                    t92 = (*out_edx);
                    ecx = t91;
                    edx = t92;
                E_102929b5:;
                    if (((int32_t)arg1->f_1c) <= 0)
                    {
                        eax = arg1->f_1c;
                        goto L_102929dd;
                    }
                    esi = 0u;
                L_102929c1:;
                E_102929c1:;
                    t93 = arg1->f_4c[(int32_t)((uint32_t)esi)];
                    *(&l_30.f_4) = t93;
                    l_30.f_0 = (uintptr_t)(&g_103ba458);
                    *out_ebx = arg3;
                    *out_ecx = t93;
                    *out_edx = edx;
                    sq_debug_printf(-52, (uintptr_t)(&g_103ba458), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                    t94 = (*out_ecx);
                    t95 = (*out_edx);
                    ecx = t94;
                    edx = t95;
                E_102929d2:;
                    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_1c))
                    {
                        esi = (uint32_t)esi + 1u;
                        goto L_102929c1;
                    }
                    eax = arg1->f_1c;
                L_102929dd:;
                E_102929dd:;
                    *(&l_30.f_4) = (uintptr_t)(&g_10350e4c);
                    *out_ebx = arg3;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    sq_debug_printf(-48, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
                    t96 = ((void *)(*out_ecx));
                    t97 = (*out_edx);
                    ecx = (uintptr_t)t96;
                    edx = t97;
                E_102929e7:;
                }
            E_102929ea:;
                if (arg1->f_50 == 0)
                {
                    eax = arg1->f_50;
                }
                else
                {
                    eax = arg1->f_50;
                E_102929f1:;
                    *(&l_30.f_4) = arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t98 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                    t99 = (*out_ecx);
                    t100 = (*out_edx);
                    eax = t98;
                    ecx = t99;
                    edx = t100;
                E_102929fa:;
                    l_30.f_0 = (uintptr_t)(&g_103bb2d8);
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    sq_debug_printf(-52, (uintptr_t)(&g_103bb2d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb2d8));
                    t101 = (*out_ecx);
                    t102 = (*out_edx);
                    ecx = t101;
                    edx = t102;
                E_10292a04:;
                    if (((int32_t)arg1->f_1c) <= 0)
                    {
                        eax = arg1->f_1c;
                        goto L_10292a2e;
                    }
                    esi = 0u;
                L_10292a10:;
                E_10292a10:;
                    t103 = *(uint8_t *)(esi + arg1->f_50);
                    *(&l_30.f_4) = t103;
                    l_30.f_0 = (uintptr_t)(&g_103ba458);
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = arg1->f_50;
                    t104 = arg1->f_50;
                    sq_debug_printf(-52, (uintptr_t)(&g_103ba458), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                    t105 = (*out_ecx);
                    t106 = (*out_edx);
                    ecx = t105;
                    edx = t106;
                E_10292a23:;
                    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_1c))
                    {
                        esi = (uint32_t)esi + 1u;
                        goto L_10292a10;
                    }
                    eax = arg1->f_1c;
                L_10292a2e:;
                E_10292a2e:;
                    *(&l_30.f_4) = (uintptr_t)(&g_10350e4c);
                    *out_ebx = arg3 + 2u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t107 = sq_debug_printf(-48, (uintptr_t)(&g_10350e4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
                    t108 = (*out_edx);
                    eax = t107;
                    edx = t108;
                E_10292a38:;
                }
            }
        }
    }
E_10292a3b:;
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoPlaybackChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) sqmoPlaybackChannelPrint(((a0) == 0x10292775u ? 1u : (a0) == 0x10292783u ? 2u : (a0) == 0x10292792u ? 3u : (a0) == 0x1029279bu ? 4u : (a0) == 0x102927a8u ? 5u : (a0) == 0x102927aeu ? 6u : (a0) == 0x102927bcu ? 7u : (a0) == 0x102927c2u ? 8u : (a0) == 0x102927d5u ? 9u : (a0) == 0x102927dbu ? 10u : (a0) == 0x102927e9u ? 11u : (a0) == 0x102927efu ? 12u : (a0) == 0x102927fdu ? 13u : (a0) == 0x10292803u ? 14u : (a0) == 0x1029280eu ? 15u : (a0) == 0x10292815u ? 16u : (a0) == 0x1029281fu ? 17u : (a0) == 0x10292824u ? 18u : (a0) == 0x1029282fu ? 19u : (a0) == 0x10292835u ? 20u : (a0) == 0x10292848u ? 21u : (a0) == 0x10292856u ? 22u : (a0) == 0x10292862u ? 23u : (a0) == 0x1029286du ? 24u : (a0) == 0x10292877u ? 25u : (a0) == 0x1029288bu ? 26u : (a0) == 0x102928a6u ? 27u : (a0) == 0x102928b2u ? 28u : (a0) == 0x102928c9u ? 29u : (a0) == 0x102928f9u ? 30u : (a0) == 0x102928ffu ? 31u : (a0) == 0x10292909u ? 32u : (a0) == 0x10292915u ? 33u : (a0) == 0x10292927u ? 34u : (a0) == 0x10292932u ? 35u : (a0) == 0x1029293cu ? 36u : (a0) == 0x10292947u ? 37u : (a0) == 0x10292957u ? 38u : (a0) == 0x10292969u ? 39u : (a0) == 0x10292975u ? 40u : (a0) == 0x1029298bu ? 41u : (a0) == 0x1029298eu ? 42u : (a0) == 0x10292991u ? 43u : (a0) == 0x1029299bu ? 44u : (a0) == 0x102929a2u ? 45u : (a0) == 0x102929abu ? 46u : (a0) == 0x102929b5u ? 47u : (a0) == 0x102929c1u ? 48u : (a0) == 0x102929d2u ? 49u : (a0) == 0x102929ddu ? 50u : (a0) == 0x102929e7u ? 51u : (a0) == 0x102929eau ? 52u : (a0) == 0x102929f1u ? 53u : (a0) == 0x102929fau ? 54u : (a0) == 0x10292a04u ? 55u : (a0) == 0x10292a10u ? 56u : (a0) == 0x10292a23u ? 57u : (a0) == 0x10292a2eu ? 58u : (a0) == 0x10292a38u ? 59u : (a0) == 0x10292a3bu ? 60u : (a0) == 0x10292a42u ? 61u : (a0) == 0x10292a47u ? 62u : (a0) == 0x10292a51u ? 63u : 0u), (void *)(uintptr_t)(a1), (struct o_10292760_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
