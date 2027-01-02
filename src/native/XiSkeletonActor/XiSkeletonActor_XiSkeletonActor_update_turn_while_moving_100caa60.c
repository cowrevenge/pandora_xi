/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100caa60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_update_turn_while_moving_100caa60.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "XiSkeletonActor_XiSkeletonActor_update_fade_alpha_100cae60.h"
#include "fn_10026e90_10026e90.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_update_turn_while_moving(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    float l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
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
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d78;
    double d92;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10014390_v780 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t63;
    struct o_100c8ed0_v465 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_100c8ed0_v465 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    struct o_100c8ed0_v465 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_100c8ed0_v465 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    struct o_100caa60_v517 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    struct o_100caa60_v517 *t96;
    uintptr_t t97;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100caa6f;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100caa75;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab01;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab0b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab1a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab24;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab36;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab42;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab52;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab5e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab70;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab7c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab8c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cab98;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabb3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabbd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabcc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabd6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabe8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cabf4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac04;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac10;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac22;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac2e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac3e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cac4a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100caca2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cacc3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100caccd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cacdc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cace6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cacfb;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad0d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad20;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad32;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad47;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad59;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad6c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cad7e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cadeb;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100cae05;
        default:
            break;
    }
    if (((struct o_100caa60_1 *)self)->f_768 != 0)
    {
        ebx = ((struct o_100caa60_1 *)self)->f_768;
        goto L_100caa75;
    }
E_100caa6f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100caa75:;
E_100caa75:;
    *out_eax = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_34);
    *out_edx = in_edx;
    t1 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_34), (struct o_10026e90_1 *)(self + 0x5fcu), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_c4), (struct o_10026e90_1 *)(self + 0x5fcu), out_edx);
    t4 = (*out_edx);
    t5 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_100c8ed0_v264 *)ebx), self + 0x5fcu, out_edx);
    t6 = (*out_ecx);
    *out_ecx = t6;
    *out_edx = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5c4);
    fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_5c4), (struct o_10026e90_1 *)(self + 0x5fcu), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_eax = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5fc);
    t9 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_5fc), (struct o_10026e90_1 *)(self + 0x5fcu), out_edx);
    ((struct o_100c8ed0_v264 *)ebx)->f_608 = 0x3f800000u;
    *out_ecx = self + 0x9d8u;
    *out_edx = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_9d8);
    t10 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_9d8), (struct o_10026e90_1 *)(self + 0x9d8u), out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ((struct o_100c8ed0_v264 *)ebx)->f_9e4 = 0x3f800000u;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->f_44), (struct o_10026e90_1 *)(self + 0x61cu), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = (double)((struct o_100c8ed0_v264 *)ebx)->f_44;
    if ((xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t14;
        edx = t15;
        esi = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->f_44);
    }
    else
    {
        eax = xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t14;
        edx = t15;
        esi = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->f_44);
    E_100cab01:;
        d17 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d17);
    }
E_100cab0b:;
    if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cab1a:;
        d18 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d18);
    }
E_100cab24:;
    d19 = (double)((struct o_10014390_v724 *)ebx)->f_48;
    if ((xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cab36:;
        d20 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
        ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d20);
    }
E_100cab42:;
    d21 = (double)((struct o_10014390_v724 *)ebx)->f_48;
    if (!(d21 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cab52:;
        d22 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
        ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d22);
    }
E_100cab5e:;
    d23 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
    if ((xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cab70:;
        d24 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
        ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d24);
    }
E_100cab7c:;
    d25 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
    if (!(d25 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cab8c:;
        d26 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
        ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d26);
    }
E_100cab98:;
    *out_eax = eax;
    t27 = fn_10026e90((struct o_10026e90_0 *)((struct o_10005a40_v6653 *)esi), (struct o_10026e90_1 *)(self + 0x61cu), out_edx);
    if ((xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cabb3:;
        d28 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d28);
    }
E_100cabbd:;
    if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cabcc:;
        d29 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d29);
    }
E_100cabd6:;
    d30 = (double)((struct o_10014390_v724 *)ebx)->f_48;
    if ((xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cabe8:;
        d31 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
        ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d31);
    }
E_100cabf4:;
    d32 = (double)((struct o_10014390_v724 *)ebx)->f_48;
    if (!(d32 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cac04:;
        d33 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
        ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d33);
    }
E_100cac10:;
    d34 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
    if ((xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cac22:;
        d35 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
        ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d35);
    }
E_100cac2e:;
    d36 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
    if (d36 < ((double)g_10329d28))
    {
    E_100cac3e:;
        d37 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
        ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d37);
    }
E_100cac4a:;
    t38 = ((struct o_100caa60_1 *)self)->a_13c[78].f_0_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_e4 = t38;
    t39 = ((struct o_100caa60_1 *)self)->a_13c[78].f_4_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_e8 = t39;
    t40 = ((struct o_100caa60_1 *)self)->a_13c[78].f_8_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_ec = t40;
    t41 = ((struct o_100caa60_1 *)self)->a_13c[78].f_c_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_f0 = t41;
    t42 = ((struct o_100caa60_1 *)self)->a_13c[78].f_0_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_e4 = t42;
    t43 = ((struct o_100caa60_1 *)self)->a_13c[78].f_4_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_e8 = t43;
    t44 = ((struct o_100caa60_1 *)self)->a_13c[78].f_8_4;
    t45 = ((struct o_100c8ed0_v387 *)ebx)->f_0;
    ((struct o_100c8ed0_v387 *)ebx)->f_ec = t44;
    t46 = ((struct o_100caa60_1 *)self)->a_13c[78].f_c_4;
    ((struct o_100c8ed0_v387 *)ebx)->f_f0 = t46;
    *out_eax = t44;
    *out_edx = (uintptr_t)t45;
    t47 = XI_CALL_AT(-20, (uintptr_t)t45->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v387 *)ebx), (uintptr_t)0u, 0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (t47 != 0)
    {
        edx = t49;
    }
    else
    {
        eax = t47;
        ecx = t48;
        edx = t49;
    E_100caca2:;
        *out_eax = eax;
        *out_edx = edx;
        t50 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v791 *)ebx)->f_61c), (struct o_10026e90_1 *)(self + 0x61cu), out_edx);
        t51 = (*out_edx);
        d52 = (double)((struct o_10014390_v791 *)ebx)->f_61c;
        if ((xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            edx = t51;
            esi = (uintptr_t)(&((struct o_10014390_v791 *)ebx)->f_61c);
        }
        else
        {
            eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            edx = t51;
            esi = (uintptr_t)(&((struct o_10014390_v791 *)ebx)->f_61c);
        E_100cacc3:;
            d53 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d53);
        }
    E_100caccd:;
        if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cacdc:;
            d54 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d54);
        }
    E_100cace6:;
        d55 = (double)((struct o_10014390_v821 *)ebx)->f_620;
        if ((xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cacfb:;
            d56 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) - ((double)g_10329d2c));
            ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d56);
        }
    E_100cad0d:;
        d57 = (double)((struct o_10014390_v821 *)ebx)->f_620;
        if (!(d57 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cad20:;
            d58 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) + ((double)g_10329d2c));
            ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d58);
        }
    E_100cad32:;
        d59 = (double)((struct o_10014390_v834 *)ebx)->f_624;
        if ((xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cad47:;
            d60 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) - ((double)g_10329d2c));
            ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d60);
        }
    E_100cad59:;
        d61 = (double)((struct o_10014390_v834 *)ebx)->f_624;
        if (d61 < ((double)g_10329d28))
        {
        E_100cad6c:;
            d62 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) + ((double)g_10329d2c));
            ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d62);
        }
    }
E_100cad7e:;
    *out_eax = ((struct o_100caa60_1 *)self)->f_0;
    *out_edx = edx;
    t63 = ((struct o_100caa60_1 *)self)->f_0;
    t64 = ((struct o_100c8ed0_v462 *)ebx)->f_0;
    t65 = XI_CALL_AT(-20, (uintptr_t)((struct o_100caa60_v463 *)t63)->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t66 = (*out_edx);
    t67 = XI_CALL_AT(-20, (uintptr_t)t64->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v462 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)t65);
    *out_edx = ((struct o_100caa60_1 *)self)->f_0;
    t68 = ((struct o_100caa60_1 *)self)->f_0;
    t69 = ((struct o_100c8ed0_v462 *)ebx)->f_0;
    t70 = XI_CALL_AT(-20, (uintptr_t)((struct o_100caa60_v463 *)t68)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t71 = (*out_edx);
    *out_edx = t71;
    XI_CALL_AT(-20, (uintptr_t)t69->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v462 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)t70);
    t72 = (*out_edx);
    *out_eax = ((struct o_100caa60_1 *)self)->f_0;
    *out_edx = t72;
    t73 = ((struct o_100caa60_1 *)self)->f_0;
    t74 = ((struct o_100c8ed0_v462 *)ebx)->f_0;
    t75 = XI_CALL_AT(-20, (uintptr_t)((struct o_100caa60_v463 *)t73)->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    d78 = xi_fpop(pnx_st, pnx_top);
    t79 = XI_CALL_AT(-20, (uintptr_t)t74->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v462 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d78)));
    *out_edx = ((struct o_100caa60_1 *)self)->f_0;
    t80 = ((struct o_100caa60_1 *)self)->f_0;
    t81 = ((struct o_100c8ed0_v462 *)ebx)->f_0;
    t82 = XI_CALL_AT(-20, (uintptr_t)((struct o_100caa60_v463 *)t80)->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t83 = (*out_edx);
    XI_CALL_AT(-20, (uintptr_t)t81->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v462 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)t82);
    eax = (uintptr_t)(&((struct o_100c8ed0_v462 *)ebx)->p_388);
    edx = (uint32_t)((self - (uintptr_t)((struct o_100c8ed0_v462 *)ebx)) / XI_BY(1, 16) * XI_BY(1, 8));
    loc_4 = 5u;
L_100cadeb:;
E_100cadeb:;
    esi = (uint32_t)eax + (uint32_t)edx;
    edi = eax;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (loc_4 != 1u)
    {
        eax = (uint32_t)eax + 0x68u;
        loc_4 = (uint32_t)loc_4 - 1u;
        goto L_100cadeb;
    }
    ecx = (uint32_t)loc_4 - 1u;
    loc_4 = (uint32_t)loc_4 - 1u;
E_100cae05:;
    t84 = ((struct o_100caa60_1 *)self)->a_13c[69].f_4_4;
    ((struct o_100caa60_v507 *)ebx)->f_590 = t84;
    t85 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100caa60_1 *)self)->a_13c[4].f_0_1;
    t86 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)ebx, t85);
    *out_edx = ((struct o_100caa60_1 *)self)->f_0;
    t87 = ((struct o_100caa60_1 *)self)->f_0;
    t88 = ((struct o_100caa60_v507 *)ebx)->f_0;
    t89 = XI_CALL_AT(-20, (uintptr_t)((struct o_100caa60_v463 *)t87)->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    d92 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t91;
    t93 = XI_CALL_AT(-20, (uintptr_t)t88->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d92)));
    t94 = (*out_edx);
    *out_edx = t94;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) XiSkeletonActor_XiSkeletonActor_update_fade_alpha(0u, (struct o_10056ce0_3 *)self, (*out_esi), in_fswx, (*out_esi), ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t95 = (*out_edx);
    *out_eax = (uintptr_t)((struct o_100caa60_v507 *)ebx)->f_0;
    t96 = ((struct o_100caa60_v507 *)ebx)->f_0;
    t97 = XI_CALL_AT(-20, (uintptr_t)t96->f_368, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (~(-(t97 != 0))) & (uint32_t)ebx;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_update_turn_while_moving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) XiSkeletonActor_XiSkeletonActor_update_turn_while_moving(((a0) == 0x100caa6fu ? 1u : (a0) == 0x100caa75u ? 2u : (a0) == 0x100cab01u ? 3u : (a0) == 0x100cab0bu ? 4u : (a0) == 0x100cab1au ? 5u : (a0) == 0x100cab24u ? 6u : (a0) == 0x100cab36u ? 7u : (a0) == 0x100cab42u ? 8u : (a0) == 0x100cab52u ? 9u : (a0) == 0x100cab5eu ? 10u : (a0) == 0x100cab70u ? 11u : (a0) == 0x100cab7cu ? 12u : (a0) == 0x100cab8cu ? 13u : (a0) == 0x100cab98u ? 14u : (a0) == 0x100cabb3u ? 15u : (a0) == 0x100cabbdu ? 16u : (a0) == 0x100cabccu ? 17u : (a0) == 0x100cabd6u ? 18u : (a0) == 0x100cabe8u ? 19u : (a0) == 0x100cabf4u ? 20u : (a0) == 0x100cac04u ? 21u : (a0) == 0x100cac10u ? 22u : (a0) == 0x100cac22u ? 23u : (a0) == 0x100cac2eu ? 24u : (a0) == 0x100cac3eu ? 25u : (a0) == 0x100cac4au ? 26u : (a0) == 0x100caca2u ? 27u : (a0) == 0x100cacc3u ? 28u : (a0) == 0x100caccdu ? 29u : (a0) == 0x100cacdcu ? 30u : (a0) == 0x100cace6u ? 31u : (a0) == 0x100cacfbu ? 32u : (a0) == 0x100cad0du ? 33u : (a0) == 0x100cad20u ? 34u : (a0) == 0x100cad32u ? 35u : (a0) == 0x100cad47u ? 36u : (a0) == 0x100cad59u ? 37u : (a0) == 0x100cad6cu ? 38u : (a0) == 0x100cad7eu ? 39u : (a0) == 0x100cadebu ? 40u : (a0) == 0x100cae05u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
