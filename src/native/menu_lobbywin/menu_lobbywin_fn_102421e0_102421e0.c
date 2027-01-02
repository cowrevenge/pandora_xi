/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102421e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_lobbywin_fn_102421e0_102421e0.h"
#include "vec3_scale_to_100272e0.h"

void menu_lobbywin_fn_102421e0(uint32_t pnx_entry, struct o_102421e0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_sf, struct o_102421e0_7 *machine_ebp, uintptr_t machine_ebx, struct o_102421e0_7 *machine_edi, struct o_102421e0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23286 *)(uintptr_t)(xi_my + (-64)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10003890_v392 l_50;
    struct o_100013c0_t3 l_44;
    struct o_n23286 l_40;
    struct o_100013c0_t3 l_34;
    struct o_1003e0d0_5 l_30;
    struct o_1003e0d0_5 l_20;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d101;
    double d102;
    double d107;
    double d108;
    double d109;
    double d111;
    double d112;
    double d113;
    double d115;
    double d116;
    double d117;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d35;
    double d37;
    double d38;
    double d41;
    double d44;
    double d45;
    double d5;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d65;
    double d66;
    double d67;
    double d68;
    double d7;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d92;
    double d94;
    double d95;
    double d98;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    double loc_48_f;
    uint32_t loc_4c;
    double loc_4c_f;
    double loc_50_f;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t114;
    uintptr_t t15;
    uint32_t t19;
    struct o_100c63d0_v4843 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    struct o_100c63d0_v4843 **t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t64;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    struct o_100c63d0_v4843 **t8;
    uint32_t t82;
    uint32_t t89;
    struct o_100c63d0_v4843 *t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_10242223;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_1024222d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_10242235;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_10242237;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_10242240;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_1024224c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_10242269;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1024228c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102422b9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_102422e5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_1024230d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_10242318;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1024233f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1024236c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_10242398;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_102423c0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_102423ce;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_102423d3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_102423d7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_10242415;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = *(&l_50.f_4);
            loc_48_f = *(&l_50.f_8);
            loc_44 = l_44.f_0;
            goto E_102424b8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_40 = *(uint32_t *)&l_40.f_0;
            loc_3c = *(uint32_t *)&(*(&l_40.f_4));
            loc_38 = *(uint32_t *)&(*(&l_40.f_8));
            loc_34 = l_34.f_0;
            goto E_102425bd;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102425d4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_40 = *(uint32_t *)&l_40.f_0;
            loc_3c = *(uint32_t *)&(*(&l_40.f_4));
            loc_38 = *(uint32_t *)&(*(&l_40.f_8));
            loc_34 = l_34.f_0;
            goto E_102425fc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1024269f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102426a4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102426a8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102426ad;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102426bb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_102426c5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1024270b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_50_f = l_50.f_0;
            loc_4c = *(uint32_t *)&(*(&l_50.f_4));
            loc_48 = *(uint32_t *)&(*(&l_50.f_8));
            loc_44 = l_44.f_0;
            goto E_10242792;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_10242989;
        default:
            break;
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_ebp;
    l_64.f_0 = in_esi;
    l_68.f_0 = in_edi;
    l_58.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t1 = self->f_14;
    l_54.f_0 = t1;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_414) == 0xffffffffu)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
    }
    else
    {
        eax = t1;
        ebx = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        ebp = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)t1)) * XI_BY(176, 352)));
        edi = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352)));
        loc_58 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        loc_54 = t1;
    E_10242223:;
        if (arg_0x4 != 0)
        {
            goto L_10242237;
        }
    E_1024222d:;
        if (eax == ebx)
        {
            loc_5c = in_ebx;
            loc_60 = in_ebp;
            loc_64 = in_esi;
            loc_68 = in_edi;
            goto L_10242989;
        }
    E_10242235:;
    L_1024224c:;
    E_1024224c:;
        self->f_b38 = 0u;
        self->f_b3c = 0u;
        self->f_b40 = 0u;
        self->f_b44 = 0u;
        if (((struct o_102421e0_v277 *)ebp)->f_34 == 0u)
        {
        E_102422e5:;
            *(uint32_t *)&l_20.f_0 = *(uint32_t *)&g_10388748;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = *(uint32_t *)&g_1038874c;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = *(uint32_t *)&g_10388750;
            ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = g_10388754;
            loc_5c = in_ebx;
            loc_60 = in_ebp;
            loc_64 = in_esi;
            loc_68 = in_edi;
        }
        else
        {
        E_10242269:;
            l_6c.f_0 = (uintptr_t)(&l_20);
            l_70.f_0 = 7u;
            *out_eax = (uintptr_t)(*((struct o_102421e0_v282 *)ebp)->f_78);
            t2 = *((struct o_102421e0_v282 *)ebp)->f_78;
            t3 = XI_CALL_AT(-104, (uintptr_t)t2->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102421e0_v282 *)ebp)->f_78, (uintptr_t)0u, 2u, (uintptr_t)7u, (uintptr_t)(&l_20));
            t4 = l_58.f_0;
            ((struct o_102421e0_v282 *)ebp)->f_ac = (uint32_t)((uint8_t)t3);
            if (((uint8_t)t3) == 0u)
            {
                ebx = t4;
            E_102422b9:;
                *(uint32_t *)&l_20.f_0 = *(uint32_t *)&g_10388738;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = *(uint32_t *)&g_1038873c;
                ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = g_10388744;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = *(uint32_t *)&g_10388740;
                eax = l_54.f_0;
                loc_5c = l_5c.f_0;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_68 = l_68.f_0;
                loc_58 = l_58.f_0;
                loc_54 = l_54.f_0;
            }
            else
            {
                ebx = t4;
            E_1024228c:;
                d5 = xi_fr(pnx_fcw, ((double)l_20.f_0) - ((double)((struct o_102421e0_v289 *)ebp)->f_7c));
                l_20.f_0 = (float)((float)((double)((float)d5)));
                d6 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.p_4)->f_0) - ((double)((struct o_102421e0_v289 *)ebp)->f_80));
                ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)((double)((float)d6)));
                d7 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.p_8)->f_0) - ((double)((struct o_102421e0_v289 *)ebp)->f_84));
                ((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = (float)((float)((double)((float)d7)));
                eax = l_54.f_0;
                loc_5c = l_5c.f_0;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_68 = l_68.f_0;
                loc_58 = l_58.f_0;
                loc_54 = l_54.f_0;
            }
        }
    E_1024230d:;
        if (((struct o_102421e0_v277 *)edi)->f_34 == 0u)
        {
        E_10242398:;
            *(uint32_t *)&l_30.f_0 = *(uint32_t *)&g_10388768;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = *(uint32_t *)&g_1038876c;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = *(uint32_t *)&g_10388770;
            ((struct o_100013c0_t3 *)&l_30.p_c)->f_0 = g_10388774;
        }
        else
        {
        E_10242318:;
            l_6c.f_0 = (uintptr_t)(&l_30);
            l_70.f_0 = 7u;
            t8 = ((struct o_102421e0_v282 *)edi)->f_78;
            t9 = *((struct o_102421e0_v282 *)edi)->f_78;
            arg_0x4 = (uintptr_t)t8;
            *out_eax = (uintptr_t)t9;
            t10 = XI_CALL_AT(-104, (uintptr_t)t9->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 2u, (uintptr_t)7u, (uintptr_t)(&l_30));
            t11 = l_58.f_0;
            ((struct o_102421e0_v282 *)edi)->f_ac = (uint32_t)((uint8_t)t10);
            if (((uint8_t)t10) == 0u)
            {
                ebx = t11;
            E_1024236c:;
                *(uint32_t *)&l_30.f_0 = *(uint32_t *)&g_10388758;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = *(uint32_t *)&g_1038875c;
                ((struct o_100013c0_t3 *)&l_30.p_c)->f_0 = g_10388764;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = *(uint32_t *)&g_10388760;
                eax = l_54.f_0;
                loc_5c = l_5c.f_0;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_68 = l_68.f_0;
                loc_58 = l_58.f_0;
                loc_54 = l_54.f_0;
            }
            else
            {
                ebx = t11;
            E_1024233f:;
                d12 = xi_fr(pnx_fcw, ((double)l_30.f_0) - ((double)((struct o_102421e0_v289 *)edi)->f_7c));
                l_30.f_0 = (float)((float)((double)((float)d12)));
                d13 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0) - ((double)((struct o_102421e0_v289 *)edi)->f_80));
                ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)((double)((float)d13)));
                d14 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0) - ((double)((struct o_102421e0_v289 *)edi)->f_84));
                ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)d14)));
                eax = l_54.f_0;
                loc_5c = l_5c.f_0;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_68 = l_68.f_0;
                loc_58 = l_58.f_0;
                loc_54 = l_54.f_0;
            }
        }
    E_102423c0:;
        if (((((uint32_t)ebx - (uint32_t)eax) ^ ((uint32_t)(((int32_t)((uint32_t)ebx - (uint32_t)eax)) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)ebx - (uint32_t)eax)) >> 0x1fu))) == 1u)
        {
            ebx = (uint32_t)ebx - (uint32_t)eax;
            goto L_10242415;
        }
        t15 = eax;
        eax = (((uint32_t)ebx - (uint32_t)t15) ^ ((uint32_t)(((int32_t)((uint32_t)ebx - (uint32_t)t15)) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)ebx - (uint32_t)t15)) >> 0x1fu));
        ebx = (uint32_t)ebx - (uint32_t)t15;
    E_102423ce:;
        if (eax == 0xfu)
        {
            goto L_10242415;
        }
    E_102423d3:;
        if (ebx == 0)
        {
            goto L_10242415;
        }
    E_102423d7:;
        d16 = xi_fr(pnx_fcw, ((double)g_10388778) + ((double)self->f_b48));
        l_44.f_0 = g_10388784;
        l_50.f_0 = (float)((float)((double)((float)d16)));
        d17 = xi_fr(pnx_fcw, ((double)g_1038877c) + ((double)self->f_b4c));
        *(&l_50.f_4) = (float)((float)((double)((float)d17)));
        d18 = xi_fr(pnx_fcw, ((double)g_10388780) + ((double)self->f_b50));
        *(&l_50.f_8) = (float)((float)((double)((float)d18)));
        loc_44 = g_10388784;
        loc_50_f = (double)((float)d16);
        loc_4c_f = (double)((float)d17);
        loc_48_f = (double)((float)d18);
    L_102424b8:;
    E_102424b8:;
        l_6c.f_0 = 0x40000000u;
        t32 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_44;
        *(uint32_t *)&l_40.f_0 = t32;
        t33 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_48;
        *(uint32_t *)&(*(&l_40.f_4)) = t33;
        t34 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_4c;
        *(uint32_t *)&(*(&l_40.f_8)) = t34;
        d35 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t32) - loc_50_f));
        l_40.f_0 = (float)((float)d35);
        l_70.f_0 = (uintptr_t)(&l_40);
        l_74.f_0 = (uintptr_t)(&l_40);
        t36 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_50;
        l_34.f_0 = t36;
        d37 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t33) - loc_4c_f));
        *(&l_40.f_4) = (float)((float)d37);
        d38 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t34) - loc_48_f));
        *(&l_40.f_8) = (float)((float)d38);
        (vec3_scale_to((struct o_10003890_v392 *)(&l_40), (struct o_10003890_v392 *)(&l_40), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t39 = l_34.f_0;
        t40 = *(uint32_t *)&l_50.f_0;
        d41 = xi_fr(pnx_fcw, ((double)l_40.f_0) + ((double)l_50.f_0));
        self->f_bb4 = t39;
        t42 = *(uint32_t *)&(*(&l_50.f_8));
        self->f_bb8 = t40;
        l_40.f_0 = (float)((float)((double)((float)d41)));
        t43 = l_44.f_0;
        d44 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_4))) + ((double)(*(&l_50.f_4))));
        self->f_bc0 = t42;
        self->f_bc4 = t43;
        *(&l_40.f_4) = (float)((float)((double)((float)d44)));
        d45 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_8))) + ((double)(*(&l_50.f_8))));
        *(&l_40.f_8) = (float)((float)((double)((float)d45)));
        self->f_ba8 = (float)((float)d41);
        self->f_bb0 = (uint32_t)cow_f2bits((double)((float)d45));
        t46 = *(uint32_t *)&(*(&l_50.f_4));
        self->f_bac = (float)((float)d44);
        self->f_bbc = t46;
        t47 = *(uint32_t *)&((struct o_102421e0_v337 *)edi)->f_9c;
        *(uint32_t *)&l_40.f_0 = t47;
        t48 = *(uint32_t *)&((struct o_102421e0_v337 *)edi)->f_a0;
        *(uint32_t *)&(*(&l_40.f_4)) = t48;
        t49 = *(uint32_t *)&((struct o_102421e0_v337 *)edi)->f_a4;
        *(uint32_t *)&(*(&l_40.f_8)) = t49;
        t50 = ((struct o_102421e0_v337 *)edi)->f_a8;
        l_34.f_0 = t50;
        if (((struct o_102421e0_v337 *)edi)->f_34 == 0u)
        {
            ecx = t50;
            loc_40 = t47;
            loc_3c = t48;
            loc_38 = t49;
            loc_34 = t50;
        }
        else
        {
            loc_40 = t47;
            loc_3c = t48;
            loc_38 = t49;
            loc_34 = t50;
        E_102425bd:;
            l_6c.f_0 = (uintptr_t)(&l_10);
            l_70.f_0 = 7u;
            *out_eax = (uintptr_t)(&l_10);
            t51 = ((struct o_100c63d0_v4843 **)arg_0x4);
            t52 = XI_CALL_AT(-104, (uintptr_t)(*t51)->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 2u, (uintptr_t)7u, (uintptr_t)(&l_10));
            t53 = (*out_ecx);
            if (((uint8_t)t52) == 0u)
            {
                ecx = t53;
                loc_40 = *(uint32_t *)&l_40.f_0;
                loc_3c = *(uint32_t *)&(*(&l_40.f_4));
                loc_38 = *(uint32_t *)&(*(&l_40.f_8));
                loc_34 = l_34.f_0;
            }
            else
            {
            E_102425d4:;
                t54 = *(uint32_t *)&((struct o_102421e0_v361 *)edi)->f_8c;
                *(uint32_t *)&l_40.f_0 = t54;
                t55 = *(uint32_t *)&((struct o_102421e0_v361 *)edi)->f_90;
                *(uint32_t *)&(*(&l_40.f_4)) = t55;
                t56 = *(uint32_t *)&((struct o_102421e0_v361 *)edi)->f_94;
                *(uint32_t *)&(*(&l_40.f_8)) = t56;
                t57 = ((struct o_102421e0_v361 *)edi)->f_98;
                l_34.f_0 = t57;
                ecx = t57;
                loc_40 = t54;
                loc_3c = t55;
                loc_38 = t56;
                loc_34 = t57;
            }
        }
    E_102425fc:;
        d58 = xi_fr(pnx_fcw, cow_bits2f(loc_38) + ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0));
        d59 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0));
        d60 = xi_fr(pnx_fcw, cow_bits2f(loc_40) + ((double)l_30.f_0));
        l_6c.f_0 = 0x40000000u;
        l_70.f_0 = (uintptr_t)(&l_40);
        l_74.f_0 = (uintptr_t)(&l_40);
        *(&l_40.f_8) = (float)((float)((double)((float)d58)));
        d61 = xi_fr(pnx_fcw, d60 - ((double)l_50.f_0));
        l_40.f_0 = (float)((float)((double)((float)d61)));
        d62 = xi_fr(pnx_fcw, d59 - ((double)(*(&l_50.f_4))));
        *(&l_40.f_4) = (float)((float)((double)((float)d62)));
        d63 = xi_fr(pnx_fcw, ((double)((float)d58)) - ((double)(*(&l_50.f_8))));
        *(&l_40.f_8) = (float)((float)((double)((float)d63)));
        (vec3_scale_to((struct o_10003890_v392 *)(&l_40), (struct o_10003890_v392 *)(&l_40), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t64 = l_34.f_0;
        d65 = xi_fr(pnx_fcw, ((double)l_40.f_0) + ((double)l_50.f_0));
        self->f_bd4 = t64;
        l_40.f_0 = (float)((float)((double)((float)d65)));
        d66 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_4))) + ((double)(*(&l_50.f_4))));
        *(&l_40.f_4) = (float)((float)((double)((float)d66)));
        d67 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_8))) + ((double)(*(&l_50.f_8))));
        *(&l_40.f_8) = (float)((float)((double)((float)d67)));
        self->f_bc8 = (float)((float)d65);
        self->f_bd0 = (uint32_t)cow_f2bits((double)((float)d67));
        self->f_bcc = (float)((float)d66);
        if ((((uint32_t)ebx ^ ((uint32_t)(((int32_t)ebx) >> 0x1fu))) - ((uint32_t)(((int32_t)ebx) >> 0x1fu))) == 1u)
        {
            goto L_1024270b;
        }
        eax = ((uint32_t)ebx ^ ((uint32_t)(((int32_t)ebx) >> 0x1fu))) - ((uint32_t)(((int32_t)ebx) >> 0x1fu));
    E_1024269f:;
        if (eax == 0xfu)
        {
            goto L_1024270b;
        }
    E_102426a4:;
        if (ebx == 0)
        {
            goto L_1024270b;
        }
        sf = ((int32_t)ebx) < 0;
    E_102426a8:;
        if (!sf)
        {
            eax = ebx;
            edx = (uint32_t)(((int32_t)ebx) >> 0x1fu);
        E_102426bb:;
            eax = (uint32_t)l_54.f_0 + ((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 1u));
        }
        else
        {
            eax = ebx;
            edx = (uint32_t)(((int32_t)ebx) >> 0x1fu);
        E_102426ad:;
            eax = (uint32_t)l_58.f_0 - ((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 1u));
        }
    E_102426c5:;
        d68 = (double)((float)((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[(int32_t)((uint32_t)eax)].f_0));
        l_50.f_0 = (float)((float)d68);
        t69 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[(int32_t)((uint32_t)eax)].f_4;
        *(uint32_t *)&(*(&l_50.f_4)) = t69;
        t70 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[(int32_t)((uint32_t)eax)].f_8;
        *(uint32_t *)&(*(&l_50.f_8)) = t70;
        t71 = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[(int32_t)((uint32_t)eax)].f_c;
        l_44.f_0 = t71;
        eax = t71;
        loc_50_f = d68;
        loc_4c = t69;
        loc_48 = t70;
        loc_44 = t71;
    L_10242792:;
    E_10242792:;
        d83 = xi_fr(pnx_fcw, loc_50_f - ((double)self->f_b48));
        l_6c.f_0 = 0x3f4ccccdu;
        l_70.f_0 = (uintptr_t)(&l_50);
        l_74.f_0 = (uintptr_t)(&l_50);
        l_50.f_0 = (float)((float)((double)((float)d83)));
        d84 = xi_fr(pnx_fcw, cow_bits2f(loc_4c) - ((double)self->f_b4c));
        *(&l_50.f_4) = (float)((float)((double)((float)d84)));
        d85 = xi_fr(pnx_fcw, cow_bits2f(loc_48) - ((double)self->f_b50));
        *(&l_50.f_8) = (float)((float)((double)((float)d85)));
        (vec3_scale_to(&l_50, &l_50, xi_as_f32(0x3f4ccccdu), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        d86 = xi_fr(pnx_fcw, ((double)l_50.f_0) + ((double)self->f_b48));
        l_78.f_0 = 0x40000000u;
        l_50.f_0 = (float)((float)((double)((float)d86)));
        d87 = xi_fr(pnx_fcw, ((double)(*(&l_50.f_4))) + ((double)self->f_b4c));
        *(&l_50.f_4) = (float)((float)((double)((float)d87)));
        d88 = xi_fr(pnx_fcw, ((double)(*(&l_50.f_8))) + ((double)self->f_b50));
        *(&l_50.f_8) = (float)((float)((double)((float)d88)));
        t89 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_50;
        *(uint32_t *)&l_40.f_0 = t89;
        t90 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_54;
        *(uint32_t *)&(*(&l_40.f_4)) = t90;
        t91 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_58;
        *(uint32_t *)&(*(&l_40.f_8)) = t91;
        d92 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t89) - ((double)((float)d86))));
        l_40.f_0 = (float)((float)d92);
        l_7c.f_0 = (uintptr_t)(&l_40);
        l_80.f_0 = (uintptr_t)(&l_40);
        t93 = ((struct o_10001520_v99 *)g_104568fc)->f_50->f_5c;
        l_34.f_0 = t93;
        d94 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t90) - ((double)((float)d87))));
        *(&l_40.f_4) = (float)((float)d94);
        d95 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t91) - ((double)((float)d88))));
        *(&l_40.f_8) = (float)((float)d95);
        (vec3_scale_to((struct o_10003890_v392 *)(&l_40), (struct o_10003890_v392 *)(&l_40), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t96 = l_34.f_0;
        t97 = *(uint32_t *)&l_50.f_0;
        d98 = xi_fr(pnx_fcw, ((double)l_40.f_0) + ((double)l_50.f_0));
        self->f_b84 = t96;
        t99 = *(uint32_t *)&(*(&l_50.f_8));
        self->f_b88 = t97;
        l_40.f_0 = (float)((float)((double)((float)d98)));
        t100 = l_44.f_0;
        d101 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_4))) + ((double)(*(&l_50.f_4))));
        self->f_b90 = t99;
        self->f_b94 = t100;
        *(&l_40.f_4) = (float)((float)((double)((float)d101)));
        d102 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_8))) + ((double)(*(&l_50.f_8))));
        *(&l_40.f_8) = (float)((float)((double)((float)d102)));
        self->f_b78 = (float)((float)d98);
        self->f_b80 = (uint32_t)cow_f2bits((double)((float)d102));
        t103 = *(uint32_t *)&(*(&l_50.f_4));
        self->f_b7c = (float)((float)d101);
        self->f_b8c = t103;
        t104 = *(uint32_t *)&((struct o_102421e0_v424 *)edi)->f_7c;
        *(uint32_t *)&l_40.f_0 = t104;
        t105 = *(uint32_t *)&((struct o_102421e0_v424 *)edi)->f_80;
        *(uint32_t *)&(*(&l_40.f_4)) = t105;
        t106 = *(uint32_t *)&((struct o_102421e0_v424 *)edi)->f_84;
        d107 = xi_fr(pnx_fcw, cow_bits2f(t105) + ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0));
        d108 = xi_fr(pnx_fcw, cow_bits2f(t104) + ((double)l_30.f_0));
        *(uint32_t *)&(*(&l_40.f_8)) = t106;
        d109 = xi_fr(pnx_fcw, cow_bits2f(t106) + ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0));
        l_84.f_0 = 0x40000000u;
        l_88.f_0 = (uintptr_t)(&l_40);
        l_8c.f_0 = (uintptr_t)(&l_40);
        t110 = ((struct o_102421e0_v424 *)edi)->f_88;
        l_34.f_0 = t110;
        *(&l_40.f_8) = (float)((float)((double)((float)d109)));
        d111 = xi_fr(pnx_fcw, d108 - ((double)l_50.f_0));
        l_40.f_0 = (float)((float)((double)((float)d111)));
        d112 = xi_fr(pnx_fcw, d107 - ((double)(*(&l_50.f_4))));
        *(&l_40.f_4) = (float)((float)((double)((float)d112)));
        d113 = xi_fr(pnx_fcw, ((double)((float)d109)) - ((double)(*(&l_50.f_8))));
        *(&l_40.f_8) = (float)((float)((double)((float)d113)));
        (vec3_scale_to((struct o_10003890_v392 *)(&l_40), (struct o_10003890_v392 *)(&l_40), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t114 = l_34.f_0;
        d115 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_8))) + ((double)(*(&l_50.f_8))));
        d116 = xi_fr(pnx_fcw, ((double)(*(&l_40.f_4))) + ((double)(*(&l_50.f_4))));
        d117 = xi_fr(pnx_fcw, ((double)l_40.f_0) + ((double)l_50.f_0));
        self->f_ba4 = t114;
        *(&l_40.f_8) = (float)((float)((double)((float)d115)));
        self->f_b98 = (float)((float)d117);
        self->f_ba0 = (uint32_t)cow_f2bits((double)((float)d115));
        self->f_b9c = (float)((float)d116);
        self->f_14 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
        loc_68 = l_68.f_0;
    }
L_10242989:;
E_10242989:;
    *out_ebx = loc_5c;
    *out_esi = loc_64;
    *out_edi = loc_68;
    *out_ebp = loc_60;
    return;
L_10242237:;
E_10242237:;
    if (((struct o_102421e0_v277 *)ebp)->f_34 == 0u)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_10242989;
    }
E_10242240:;
    if (((struct o_102421e0_v446 *)ebp)->f_ac != 0u)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_10242989;
    }
    goto L_1024224c;
L_10242415:;
E_10242415:;
    l_6c.f_0 = 0x3f000000u;
    t19 = *(uint32_t *)&((struct o_102421e0_v451 *)ebp)->f_9c;
    *(uint32_t *)&l_50.f_0 = t19;
    t20 = *(uint32_t *)&((struct o_102421e0_v451 *)ebp)->f_a0;
    *(uint32_t *)&(*(&l_50.f_4)) = t20;
    t21 = *(uint32_t *)&((struct o_102421e0_v451 *)ebp)->f_a4;
    *(uint32_t *)&(*(&l_50.f_8)) = t21;
    t22 = ((struct o_102421e0_v451 *)ebp)->f_a8;
    l_44.f_0 = t22;
    d23 = xi_fr(pnx_fcw, cow_bits2f(t19) + ((double)((struct o_102421e0_v460 *)edi)->f_9c));
    l_70.f_0 = (uintptr_t)(&l_50);
    l_74.f_0 = (uintptr_t)(&l_50);
    l_50.f_0 = (float)((float)((double)((float)d23)));
    d24 = xi_fr(pnx_fcw, cow_bits2f(t20) + ((double)((struct o_102421e0_v460 *)edi)->f_a0));
    *(&l_50.f_4) = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)((float)d24)) + ((double)((struct o_10005a40_v6653 *)&l_20.p_4)->f_0));
    d26 = xi_fr(pnx_fcw, ((double)((float)d23)) + ((double)l_20.f_0));
    d27 = xi_fr(pnx_fcw, cow_bits2f(t21) + ((double)((struct o_102421e0_v460 *)edi)->f_a4));
    *(&l_50.f_4) = (float)((float)((double)((float)d25)));
    d28 = xi_fr(pnx_fcw, d27 + ((double)((struct o_10005a40_v6653 *)&l_20.p_8)->f_0));
    *(&l_50.f_8) = (float)((float)((double)((float)d28)));
    d29 = xi_fr(pnx_fcw, d26 + ((double)l_30.f_0));
    l_50.f_0 = (float)((float)((double)((float)d29)));
    d30 = xi_fr(pnx_fcw, ((double)((float)d25)) + ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0));
    *(&l_50.f_4) = (float)((float)((double)((float)d30)));
    d31 = xi_fr(pnx_fcw, ((double)((float)d28)) + ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0));
    *(&l_50.f_8) = (float)((float)((double)((float)d31)));
    (vec3_scale_to(&l_50, &l_50, xi_as_f32(0x3f000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
    loc_58 = l_58.f_0;
    loc_54 = l_54.f_0;
    loc_44 = l_44.f_0;
    loc_50_f = (double)l_50.f_0;
    loc_4c_f = (double)(*(&l_50.f_4));
    loc_48_f = (double)(*(&l_50.f_8));
    goto L_102424b8;
L_1024270b:;
E_1024270b:;
    l_6c.f_0 = 0x3f000000u;
    t72 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_50;
    *(uint32_t *)&l_50.f_0 = t72;
    t73 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_54;
    *(uint32_t *)&(*(&l_50.f_4)) = t73;
    t74 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_50->f_58;
    *(uint32_t *)&(*(&l_50.f_8)) = t74;
    t75 = ((struct o_10001520_v99 *)g_104568fc)->f_50->f_5c;
    l_44.f_0 = t75;
    l_70.f_0 = (uintptr_t)(&l_50);
    d76 = xi_fr(pnx_fcw, cow_bits2f(t72) + ((double)((struct o_102421e0_v289 *)edi)->f_7c));
    l_74.f_0 = (uintptr_t)(&l_50);
    l_50.f_0 = (float)((float)((double)((float)d76)));
    d77 = xi_fr(pnx_fcw, cow_bits2f(t73) + ((double)((struct o_102421e0_v289 *)edi)->f_80));
    *(&l_50.f_4) = (float)((float)((double)((float)d77)));
    d78 = xi_fr(pnx_fcw, ((double)((float)d76)) + ((double)l_30.f_0));
    d79 = xi_fr(pnx_fcw, cow_bits2f(t74) + ((double)((struct o_102421e0_v289 *)edi)->f_84));
    l_50.f_0 = (float)((float)((double)((float)d78)));
    d80 = xi_fr(pnx_fcw, ((double)((float)d77)) + ((double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0));
    *(&l_50.f_4) = (float)((float)((double)((float)d80)));
    d81 = xi_fr(pnx_fcw, d79 + ((double)((struct o_10005a40_v6653 *)&l_30.p_8)->f_0));
    *(&l_50.f_8) = (float)((float)((double)((float)d81)));
    *out_eax = (uintptr_t)(&l_50);
    t82 = (vec3_scale_to(&l_50, &l_50, xi_as_f32(0x3f000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    eax = t82;
    loc_50_f = (double)l_50.f_0;
    loc_4c = *(uint32_t *)&(*(&l_50.f_4));
    loc_48 = *(uint32_t *)&(*(&l_50.f_8));
    loc_44 = l_44.f_0;
    goto L_10242792;
    return;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_34
#undef l_40
#undef l_44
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
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_102421e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) menu_lobbywin_fn_102421e0(((a0) == 0x10242223u ? 1u : (a0) == 0x1024222du ? 2u : (a0) == 0x10242235u ? 3u : (a0) == 0x10242237u ? 4u : (a0) == 0x10242240u ? 5u : (a0) == 0x1024224cu ? 6u : (a0) == 0x10242269u ? 7u : (a0) == 0x1024228cu ? 8u : (a0) == 0x102422b9u ? 9u : (a0) == 0x102422e5u ? 10u : (a0) == 0x1024230du ? 11u : (a0) == 0x10242318u ? 12u : (a0) == 0x1024233fu ? 13u : (a0) == 0x1024236cu ? 14u : (a0) == 0x10242398u ? 15u : (a0) == 0x102423c0u ? 16u : (a0) == 0x102423ceu ? 17u : (a0) == 0x102423d3u ? 18u : (a0) == 0x102423d7u ? 19u : (a0) == 0x10242415u ? 20u : (a0) == 0x102424b8u ? 21u : (a0) == 0x102425bdu ? 22u : (a0) == 0x102425d4u ? 23u : (a0) == 0x102425fcu ? 24u : (a0) == 0x1024269fu ? 25u : (a0) == 0x102426a4u ? 26u : (a0) == 0x102426a8u ? 27u : (a0) == 0x102426adu ? 28u : (a0) == 0x102426bbu ? 29u : (a0) == 0x102426c5u ? 30u : (a0) == 0x1024270bu ? 31u : (a0) == 0x10242792u ? 32u : (a0) == 0x10242989u ? 33u : 0u), (struct o_102421e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102421e0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102421e0_7 *)(uintptr_t)(a9), (struct o_102421e0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
