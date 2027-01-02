/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ca310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_FishingProc_100ca310.h"
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_FishingProc(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100ca310_10 *machine_ebp, struct o_100ca310_11 *machine_ebx, struct o_100af7e0_2 *machine_edi, struct o_10002760_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d71;
    double d73;
    double d83;
    double d97;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_100ca310_10 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    struct o_100ca310_t3 *t3;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_100ca310_t3 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_100ca310_v482 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_100af7e0_2 *t6;
    uintptr_t t7;
    uintptr_t t70;
    struct o_100ca310_v482 *t72;
    struct o_100ca310_t3 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_100ca310_t3 *t78;
    struct o_100ca310_v482 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t84;
    struct o_100ca310_t3 *t85;
    struct o_100ca310_v482 *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_100ca310_t3 *t92;
    struct o_100ca310_v482 *t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100ca321;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100ca32c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100ca33b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca3d2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca3dc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca3eb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca3f5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca407;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca413;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca423;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca42f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca441;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca44d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca45d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca469;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca484;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca48e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca49d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4a7;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4b9;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4c5;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4d5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4e1;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4f3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca4ff;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca50f;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca51b;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca573;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca594;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca59e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca5ad;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca5b7;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca5cc;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca5de;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca5f1;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca603;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca618;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca62a;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca63d;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca64f;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca6c5;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100ca6df;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_c.f_0;
            in_ebx = *(uint32_t *)&l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = *(uint32_t *)&l_8;
            goto E_100ca725;
        default:
            break;
    }
    if (((struct o_100ca310_1 *)self)->f_790 == 0)
    {
        loc_4 = self;
    }
    else
    {
        ebx = (uintptr_t)((struct o_100ca310_1 *)self)->f_790;
    E_100ca321:;
        if (((struct o_100ca310_v301 *)ebx)->f_70 == 0)
        {
            loc_4 = self;
        }
        else
        {
            ecx = (uintptr_t)((struct o_100ca310_v301 *)ebx)->f_70;
        E_100ca32c:;
            {
                pnx_callee_eax = in_eax;
                *out_edx = in_edx;
                t1 = (Acter_GetPartnerIfKind((struct o_100983a0_0 *)((struct o_1008f2f0_0 *)ecx), &pnx_callee_eax, out_edx), ((struct o_100ca310_10 *)pnx_callee_eax));
            }
            t2 = (*out_edx);
            if (t1 == 0)
            {
                loc_4 = self;
            }
            else
            {
                edx = t2;
                ebp = (uintptr_t)t1;
            E_100ca33b:;
                *out_eax = (uintptr_t)((struct o_100ca310_v313 *)ebp)->f_0;
                t3 = ((struct o_100ca310_v313 *)ebp)->f_0;
                t4 = XI_CALL_AT(-20, (uintptr_t)t3->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v313 *)ebp), (uintptr_t)0u, 0u);
                *out_edx = (uintptr_t)((struct o_100ca310_v313 *)ebp)->f_0;
                t5 = ((struct o_100ca310_v313 *)ebp)->f_0;
                t6 = (struct o_100af7e0_2 *)XI_CALL_AT(-20, (uintptr_t)t5->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v313 *)ebp), (uintptr_t)0u, 0u);
                t7 = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
                t8 = (*out_edx);
                *out_eax = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->a_0[13]);
                *out_edx = t8;
                t9 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->a_0[13]), (struct o_10026e90_1 *)t4, out_edx);
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->a_48[31]), (struct o_10026e90_1 *)t4, out_edx);
                t12 = (*out_edx);
                t13 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_100ca310_v322 *)ebx), t4, out_edx);
                t14 = (uintptr_t)((struct o_1008f2f0_0 *)(*out_ecx));
                *out_ecx = t14;
                *out_edx = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->a_388[5].a_14[8]);
                fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->a_388[5].a_14[8]), (struct o_10026e90_1 *)t4, out_edx);
                t15 = (*out_ecx);
                t16 = (*out_edx);
                *out_eax = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->a_388[6].a_0[1]);
                *out_edx = t16;
                t17 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->a_388[6].a_0[1]), (struct o_10026e90_1 *)t4, out_edx);
                t18 = (*out_edx);
                ((struct o_100ca310_v322 *)ebx)->a_388[6].f_10 = 0x3f800000u;
                *out_ecx = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->p_9d8);
                *out_edx = t18;
                t19 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->p_9d8), (struct o_10026e90_1 *)t4, out_edx);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                ((struct o_100ca310_v322 *)ebx)->f_9e4 = 0x3f800000u;
                *out_ecx = t20;
                *out_edx = t21;
                t22 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v322 *)ebx)->f_44), (struct o_10026e90_1 *)t6, out_edx);
                t23 = (*out_ecx);
                t24 = (*out_edx);
                d25 = (double)((struct o_100ca310_v322 *)ebx)->f_44;
                if ((xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ecx = t23;
                    edx = t24;
                    esi = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->f_44);
                    edi = (uintptr_t)t6;
                }
                else
                {
                    eax = xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ecx = t23;
                    edx = t24;
                    esi = (uintptr_t)(&((struct o_100ca310_v322 *)ebx)->f_44);
                    edi = (uintptr_t)t6;
                E_100ca3d2:;
                    d26 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)g_10329d2c));
                    *((float *)esi) = (float)((float)d26);
                }
            E_100ca3dc:;
                if (!(((double)(*((float *)esi))) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca3eb:;
                    d27 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) + ((double)g_10329d2c));
                    *((float *)esi) = (float)((float)d27);
                }
            E_100ca3f5:;
                d28 = (double)((struct o_100ca310_v389 *)ebx)->f_48;
                if ((xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca407:;
                    d29 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v389 *)ebx)->f_48) - ((double)g_10329d2c));
                    ((struct o_100ca310_v389 *)ebx)->f_48 = (float)((float)d29);
                }
            E_100ca413:;
                d30 = (double)((struct o_100ca310_v389 *)ebx)->f_48;
                if (!(d30 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca423:;
                    d31 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v389 *)ebx)->f_48) + ((double)g_10329d2c));
                    ((struct o_100ca310_v389 *)ebx)->f_48 = (float)((float)d31);
                }
            E_100ca42f:;
                d32 = (double)((struct o_100ca310_v402 *)ebx)->f_4c;
                if ((xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca441:;
                    d33 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v402 *)ebx)->f_4c) - ((double)g_10329d2c));
                    ((struct o_100ca310_v402 *)ebx)->f_4c = (float)((float)d33);
                }
            E_100ca44d:;
                d34 = (double)((struct o_100ca310_v402 *)ebx)->f_4c;
                if (!(d34 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca45d:;
                    d35 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v402 *)ebx)->f_4c) + ((double)g_10329d2c));
                    ((struct o_100ca310_v402 *)ebx)->f_4c = (float)((float)d35);
                }
            E_100ca469:;
                *out_eax = eax;
                t36 = fn_10026e90((struct o_10026e90_0 *)((float *)esi), (struct o_10026e90_1 *)edi, out_edx);
                if ((xi_fsw((double)(*((float *)esi)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)(*((float *)esi)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)(*((float *)esi)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca484:;
                    d37 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)g_10329d2c));
                    *((float *)esi) = (float)((float)d37);
                }
            E_100ca48e:;
                if (!(((double)(*((float *)esi))) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca49d:;
                    d38 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) + ((double)g_10329d2c));
                    *((float *)esi) = (float)((float)d38);
                }
            E_100ca4a7:;
                d39 = (double)((struct o_100ca310_v389 *)ebx)->f_48;
                if ((xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca4b9:;
                    d40 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v389 *)ebx)->f_48) - ((double)g_10329d2c));
                    ((struct o_100ca310_v389 *)ebx)->f_48 = (float)((float)d40);
                }
            E_100ca4c5:;
                d41 = (double)((struct o_100ca310_v389 *)ebx)->f_48;
                if (!(d41 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca4d5:;
                    d42 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v389 *)ebx)->f_48) + ((double)g_10329d2c));
                    ((struct o_100ca310_v389 *)ebx)->f_48 = (float)((float)d42);
                }
            E_100ca4e1:;
                d43 = (double)((struct o_100ca310_v402 *)ebx)->f_4c;
                if ((xi_fsw(d43, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d43, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d43, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca4f3:;
                    d44 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v402 *)ebx)->f_4c) - ((double)g_10329d2c));
                    ((struct o_100ca310_v402 *)ebx)->f_4c = (float)((float)d44);
                }
            E_100ca4ff:;
                d45 = (double)((struct o_100ca310_v402 *)ebx)->f_4c;
                if (d45 < ((double)g_10329d28))
                {
                E_100ca50f:;
                    d46 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v402 *)ebx)->f_4c) + ((double)g_10329d2c));
                    ((struct o_100ca310_v402 *)ebx)->f_4c = (float)((float)d46);
                }
            E_100ca51b:;
                ((struct o_100ca310_v458 *)ebx)->f_e4 = ((struct o_1000a5a0_1 *)edi)->f_0;
                t47 = ((struct o_1000a5a0_1 *)edi)->f_4;
                ((struct o_100ca310_v458 *)ebx)->f_e8 = t47;
                t48 = ((struct o_1000a5a0_1 *)edi)->f_8;
                ((struct o_100ca310_v458 *)ebx)->f_ec = t48;
                t49 = ((struct o_1000a5a0_1 *)edi)->f_c;
                ((struct o_100ca310_v458 *)ebx)->f_f0 = t49;
                ((struct o_100ca310_v458 *)ebx)->f_e4 = ((struct o_1000a5a0_1 *)edi)->f_0;
                t50 = ((struct o_1000a5a0_1 *)edi)->f_4;
                ((struct o_100ca310_v458 *)ebx)->f_e8 = t50;
                t51 = ((struct o_1000a5a0_1 *)edi)->f_8;
                ((struct o_100ca310_v458 *)ebx)->f_ec = t51;
                t52 = ((struct o_1000a5a0_1 *)edi)->f_c;
                t53 = ((struct o_100ca310_v458 *)ebx)->f_0;
                ((struct o_100ca310_v458 *)ebx)->f_f0 = t52;
                *out_eax = t52;
                *out_edx = (uintptr_t)t53;
                t54 = XI_CALL_AT(-20, (uintptr_t)t53->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v458 *)ebx), (uintptr_t)0u, 0u);
                t55 = (*out_ecx);
                t56 = (*out_edx);
                if (t54 != 0)
                {
                    eax = t54;
                    edx = t56;
                }
                else
                {
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                E_100ca573:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t57 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100ca310_v495 *)ebx)->f_61c), (struct o_10026e90_1 *)edi, out_edx);
                    t58 = (*out_edx);
                    d59 = (double)((struct o_100ca310_v495 *)ebx)->f_61c;
                    if ((xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        edx = t58;
                        esi = (uintptr_t)(&((struct o_100ca310_v495 *)ebx)->f_61c);
                    }
                    else
                    {
                        eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        edx = t58;
                        esi = (uintptr_t)(&((struct o_100ca310_v495 *)ebx)->f_61c);
                    E_100ca594:;
                        d60 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)g_10329d2c));
                        *((float *)esi) = (float)((float)d60);
                    }
                E_100ca59e:;
                    if (!(((double)(*((float *)esi))) < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)esi)), (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca5ad:;
                        d61 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) + ((double)g_10329d2c));
                        *((float *)esi) = (float)((float)d61);
                    }
                E_100ca5b7:;
                    d62 = (double)((struct o_100ca310_v518 *)ebx)->f_620;
                    if ((xi_fsw(d62, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d62, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d62, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100ca5cc:;
                        d63 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v518 *)ebx)->f_620) - ((double)g_10329d2c));
                        ((struct o_100ca310_v518 *)ebx)->f_620 = (float)((float)d63);
                    }
                E_100ca5de:;
                    d64 = (double)((struct o_100ca310_v518 *)ebx)->f_620;
                    if (!(d64 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d64, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d64, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca5f1:;
                        d65 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v518 *)ebx)->f_620) + ((double)g_10329d2c));
                        ((struct o_100ca310_v518 *)ebx)->f_620 = (float)((float)d65);
                    }
                E_100ca603:;
                    d66 = (double)((struct o_100ca310_v531 *)ebx)->f_624;
                    if ((xi_fsw(d66, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d66, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d66, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100ca618:;
                        d67 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v531 *)ebx)->f_624) - ((double)g_10329d2c));
                        ((struct o_100ca310_v531 *)ebx)->f_624 = (float)((float)d67);
                    }
                E_100ca62a:;
                    d68 = (double)((struct o_100ca310_v531 *)ebx)->f_624;
                    if (!(d68 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d68, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d68, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca63d:;
                        d69 = xi_fr(pnx_fcw, ((double)((struct o_100ca310_v531 *)ebx)->f_624) + ((double)g_10329d2c));
                        ((struct o_100ca310_v531 *)ebx)->f_624 = (float)((float)d69);
                    }
                }
            E_100ca64f:;
                *out_edx = edx;
                XiActor_CXiActor_GetModelFloat9AEC0((struct o_10084540_0 *)((struct o_100ca310_v545 *)ebx), (*out_eax), (*out_edx), pnx_st, pnx_top, pnx_fcw);
                t70 = (*out_edx);
                d71 = xi_fpop(pnx_st, pnx_top);
                ((struct o_100ca310_v545 *)ebx)->f_754 = (float)((float)d71);
                t72 = ((struct o_100ca310_v545 *)ebx)->f_0;
                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * ((double)g_1032ae5c)) + ((double)g_1032961c));
                ((struct o_100ca310_v545 *)ebx)->f_75c = (float)((float)d73);
                *out_eax = (uintptr_t)((struct o_100ca310_v313 *)ebp)->f_0;
                *out_edx = t70;
                t74 = ((struct o_100ca310_v313 *)ebp)->f_0;
                t75 = XI_CALL_AT(-20, (uintptr_t)t74->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v313 *)ebp), (uintptr_t)0u, 0u);
                t76 = (*out_edx);
                t77 = XI_CALL_AT(-20, (uintptr_t)t72->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v545 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)t75);
                *out_edx = (uintptr_t)((struct o_100ca310_v313 *)ebp)->f_0;
                t78 = ((struct o_100ca310_v313 *)ebp)->f_0;
                t79 = ((struct o_100ca310_v545 *)ebx)->f_0;
                t80 = XI_CALL_AT(-20, (uintptr_t)t78->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v313 *)ebp), (uintptr_t)0u, 0u);
                t81 = (*out_ecx);
                t82 = (*out_edx);
                d83 = xi_fpop(pnx_st, pnx_top);
                *out_edx = t82;
                XI_CALL_AT(-20, (uintptr_t)t79->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v545 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d83)));
                t84 = (*out_edx);
                *out_eax = (uintptr_t)((struct o_100ca310_v313 *)ebp)->f_0;
                *out_edx = t84;
                t85 = ((struct o_100ca310_v313 *)ebp)->f_0;
                t86 = ((struct o_100ca310_v545 *)ebx)->f_0;
                t87 = XI_CALL_AT(-20, (uintptr_t)t85->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v313 *)ebp), (uintptr_t)0u, 0u);
                t88 = (*out_edx);
                XI_CALL_AT(-20, (uintptr_t)t86->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v545 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)t87);
                eax = (uintptr_t)(&((struct o_100ca310_v545 *)ebx)->a_388[0]);
                edx = (uint32_t)(((uintptr_t)((struct o_100ca310_v313 *)ebp) - (uintptr_t)((struct o_100ca310_v545 *)ebx)) / XI_BY(1, 64) * XI_BY(1, 32));
                loc_4 = 5u;
            L_100ca6c5:;
            E_100ca6c5:;
                esi = (uintptr_t)(((unsigned char *)((struct o_100ca310_v585 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
                edi = (uintptr_t)((struct o_100ca310_v585 *)eax);
                ecx = 0x1au;
                while ((uint32_t)ecx)
                {
                    ((struct o_100ca310_v589 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                if (loc_4 != 1u)
                {
                    eax = (uintptr_t)((((struct o_100ca310_v585 *)eax) + (1)));
                    loc_4 = (uint32_t)loc_4 - 1u;
                    goto L_100ca6c5;
                }
                eax = (uintptr_t)((((struct o_100ca310_v585 *)eax) + (1)));
                loc_4 = (uint32_t)loc_4 - 1u;
            E_100ca6df:;
                t89 = ((struct o_100ca310_v601 *)ebp)->f_590;
                ((struct o_100ca310_v602 *)ebx)->f_590 = t89;
                t90 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100ca310_v601 *)ebp)->f_17c;
                *out_edx = t90;
                XiControlActor_SetGroundNormal((struct o_10023700_16 *)((struct o_100ca310_v602 *)ebx), t90);
                t91 = (*out_edx);
                *out_eax = (uintptr_t)((struct o_100ca310_v601 *)ebp)->f_0;
                *out_edx = t91;
                t92 = ((struct o_100ca310_v601 *)ebp)->f_0;
                t93 = ((struct o_100ca310_v602 *)ebx)->f_0;
                t94 = XI_CALL_AT(-20, (uintptr_t)t92->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v601 *)ebp), (uintptr_t)0u, 0u);
                t95 = (*out_ecx);
                t96 = (*out_edx);
                d97 = xi_fpop(pnx_st, pnx_top);
                t98 = XI_CALL_AT(-20, (uintptr_t)t93->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v602 *)ebx), (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d97)));
                t99 = XI_CALL_AT(-20, (uintptr_t)((struct o_100ca310_v601 *)ebp)->f_0->f_198, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ca310_v601 *)ebp), (uintptr_t)0u, 0u);
                ((struct o_100ca310_v602 *)ebx)->f_5e0_1 = (uint8_t)((uint8_t)t99);
            }
        }
    }
E_100ca725:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_FishingProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) XiSkeletonActor_FishingProc(((a0) == 0x100ca321u ? 1u : (a0) == 0x100ca32cu ? 2u : (a0) == 0x100ca33bu ? 3u : (a0) == 0x100ca3d2u ? 4u : (a0) == 0x100ca3dcu ? 5u : (a0) == 0x100ca3ebu ? 6u : (a0) == 0x100ca3f5u ? 7u : (a0) == 0x100ca407u ? 8u : (a0) == 0x100ca413u ? 9u : (a0) == 0x100ca423u ? 10u : (a0) == 0x100ca42fu ? 11u : (a0) == 0x100ca441u ? 12u : (a0) == 0x100ca44du ? 13u : (a0) == 0x100ca45du ? 14u : (a0) == 0x100ca469u ? 15u : (a0) == 0x100ca484u ? 16u : (a0) == 0x100ca48eu ? 17u : (a0) == 0x100ca49du ? 18u : (a0) == 0x100ca4a7u ? 19u : (a0) == 0x100ca4b9u ? 20u : (a0) == 0x100ca4c5u ? 21u : (a0) == 0x100ca4d5u ? 22u : (a0) == 0x100ca4e1u ? 23u : (a0) == 0x100ca4f3u ? 24u : (a0) == 0x100ca4ffu ? 25u : (a0) == 0x100ca50fu ? 26u : (a0) == 0x100ca51bu ? 27u : (a0) == 0x100ca573u ? 28u : (a0) == 0x100ca594u ? 29u : (a0) == 0x100ca59eu ? 30u : (a0) == 0x100ca5adu ? 31u : (a0) == 0x100ca5b7u ? 32u : (a0) == 0x100ca5ccu ? 33u : (a0) == 0x100ca5deu ? 34u : (a0) == 0x100ca5f1u ? 35u : (a0) == 0x100ca603u ? 36u : (a0) == 0x100ca618u ? 37u : (a0) == 0x100ca62au ? 38u : (a0) == 0x100ca63du ? 39u : (a0) == 0x100ca64fu ? 40u : (a0) == 0x100ca6c5u ? 41u : (a0) == 0x100ca6dfu ? 42u : (a0) == 0x100ca725u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100ca310_10 *)(uintptr_t)(a10), (struct o_100ca310_11 *)(uintptr_t)(a11), (struct o_100af7e0_2 *)(uintptr_t)(a12), (struct o_10002760_0 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
