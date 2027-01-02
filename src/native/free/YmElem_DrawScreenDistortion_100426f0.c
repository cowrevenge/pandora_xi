/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100426f0 */
#define XI_TYPED
#include "YmElem_DrawScreenDistortion_100426f0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "KO_MapLocation_fn_10009ea0_10009ea0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "fn_103134c6_103134c6.h"

void YmElem_DrawScreenDistortion(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uint32_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(float *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(float *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_n23032 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_102af920_v246 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n23033 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_102af920_v246 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100426f0_v715 **)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 ((uint8_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 ((uint8_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10023290_v27 *)(uintptr_t)(xi_my + (-60)))
#else
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_100013c0_t3 l_c8;
    uint32_t l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6732 l_a8;
    float l_a4;
    float l_a0;
    struct o_10005a40_v6146 l_9c;
    uint32_t l_98;
    struct o_n23032 l_94;
    struct o_102af920_v246 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_n23033 l_80;
    struct o_102af920_v246 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100426f0_v715 *l_6c;
    uint32_t l_68;
    uint8_t l_64[4];
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    uint8_t l_50[4];
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10023290_v27 l_3c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d14;
    double d16;
    double d17;
    double d20;
    double d22;
    double d23;
    double d25;
    double d27;
    double d28;
    double d29;
    double d30;
    double d75;
    double d76;
    double d77;
    double d78;
    double d85;
    double d86;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_6c;
    uint32_t loc_98;
    uintptr_t loc_9c;
    double loc_a0_f;
    uint32_t loc_a4;
    double loc_a4_f;
    uintptr_t loc_a8;
    uint32_t loc_ac;
    uintptr_t loc_b0;
    uint32_t loc_b4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t24;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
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
    uintptr_t t74;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_100426f0_v715 *t84;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8.f_0;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_10042710;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100427ba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_6c = (uintptr_t)l_6c;
            goto E_100427bd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100427dd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004281c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004282c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10042843;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10042862;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004288f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            goto E_100428a4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428c0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428cf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428d7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428e2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428e8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100428f9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10042901;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10042912;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004291a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10042922;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            goto E_10042949;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            goto E_10042955;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004295b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004296e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004297a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10042980;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10042982;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4_f = l_a4;
            loc_a0_f = l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100429a6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100429b7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100429c2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042a59;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042a6f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042a90;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042aa7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10042ab5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10042ac9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10042ad3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10042ad6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10042aea;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042afc;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b12;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b1f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b2c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b37;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b3f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10042b4b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10042b96;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10042bbb;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10042be6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c06;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c3b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c5a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c63;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c78;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c82;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c85;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042c99;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10042cac;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            goto E_10042cc5;
        default:
            break;
    }
    l_a8.f_0 = in_ebx;
    l_ac.f_0 = in_ebp;
    l_b0.f_0 = in_esi;
    l_b4.f_0 = in_edi;
    l_6c = (struct o_100426f0_v715 *)self;
    if (g_1047bb40 & 1u)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        loc_6c = self;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047bb40;
    E_10042710:;
        l_b8.f_0 = (uintptr_t)c_10042cf0;
        g_1047bb04 = 0u;
        g_1047bb40 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047bb08 = 0u;
        g_1047bb0c = 0u;
        g_1047bb10 = 0xbf800000u;
        g_1047bb14 = 0u;
        g_1047bb18 = 0u;
        g_1047bb1c = 0u;
        g_1047bb20 = 0xbf800000u;
        g_1047bb24 = 0u;
        g_1047bb28 = 0x3f800000u;
        g_1047bb2c = 0u;
        g_1047bb30 = 0u;
        g_1047bb34 = 0u;
        g_1047bb38 = 0x3f800000u;
        g_1047bb3c = 0u;
        (XI_AT(-188) fn_103134c6((uintptr_t)c_10042cf0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
    E_100427ba:;
        loc_a8 = l_a8.f_0;
        loc_ac = l_ac.f_0;
        loc_b0 = l_b0.f_0;
        loc_b4 = l_b4.f_0;
        loc_6c = (uintptr_t)l_6c;
    }
E_100427bd:;
    t1 = *(uint32_t *)&((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4;
    *(uint32_t *)&l_a0 = (uint32_t)t1;
    t2 = *(uint32_t *)&((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0;
    *(uint32_t *)&l_a4 = t2;
    {
        l_b4.f_0 = loc_b4;
        l_b0.f_0 = loc_b0;
        l_ac.f_0 = loc_ac;
        l_a8.f_0 = loc_a8;
        *(uint32_t *)&l_a4 = t2;
        *(uint32_t *)&l_a0 = (uint32_t)t1;
        l_9c.f_0 = l_9c.f_0;
        l_98 = l_98;
        *(uint32_t *)&l_94.f_0_4 = *(uint32_t *)&l_94.f_0_4;
        *(uint32_t *)&l_90.f_0_4 = *(uint32_t *)&l_90.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-184) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100427dd:;
    t3 = *(uint32_t *)&l_a0;
    l_b8.f_0 = t3;
    t4 = *(uint32_t *)&l_a4;
    l_bc.f_0 = t4;
    t5 = g_1047bfa8 + 0xb10u;
    l_c0.f_0 = t5;
    l_68 = (uint32_t)(self + 0xa0u);
    l_c4 = (uint32_t)(self + 0xa0u);
    l_c8.f_0 = 5u;
    l_cc.f_0 = (uintptr_t)(&l_3c);
    l_d0.f_0 = (uintptr_t)(&g_1047bb04);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t6 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-180, (uintptr_t)((struct o_100364e0_v203 *)t6)->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&g_1047bb04), (uintptr_t)(&l_3c), (uintptr_t)5u, (uintptr_t)(self + 0xa0u), (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3);
    t7 = (*out_edx);
    edx = t7;
E_1004281c:;
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t8 = g_1047bfa8;
    t9 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t8)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1004282c:;
    d11 = (double)((float)((double)((int32_t)((struct o_10004a80_1 *)eax)->f_8)));
    l_a0 = (float)((float)d11);
    *out_eax = g_1047bfa8;
    t12 = g_1047bfa8;
    t13 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t12)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
    eax = t13;
E_10042843:;
    d14 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_a0));
    l_a0 = (float)((float)((double)((float)d14)));
    ecx = (uintptr_t)(((void *)&l_3c.p_4));
    loc_a0_f = (double)((float)d14);
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)((struct o_1000aea0_v353 *)eax)->f_c)));
    eax = 0u;
L_10042862:;
E_10042862:;
    t15 = *(uint32_t *)&((float *)ecx)[-1];
    d16 = xi_fr(pnx_fcw, loc_a0_f * ((double)((float *)ecx)[-1]));
    *(uint32_t *)&l_80.a_0_1[(int32_t)((uint32_t)eax)] = t15;
    *(uint32_t *)&l_94.a_0_1[(int32_t)((uint32_t)eax)] = *(uint32_t *)&(*((float *)ecx));
    *(float *)&l_64[(int32_t)((uint32_t)eax)] = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, x0 * ((double)(*((float *)ecx))));
    *(float *)&l_50[(int32_t)((uint32_t)eax)] = (float)((float)d17);
    if (((int32_t)((uint32_t)eax + 4u)) < 20)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uintptr_t)(((float *)ecx) + (3));
        goto L_10042862;
    }
E_1004288f:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_194 != 0)
    {
        ebx = ((struct o_10002040_t3 *)g_1045666c)->f_194;
    E_100428a4:;
        t18 = *(uint32_t *)&l_80.f_0_4;
        l_98 = t18;
        *(uint32_t *)&l_a4 = t18;
        t19 = *(uint32_t *)&l_94.f_0_4;
        l_9c.f_0 = t19;
        eax = t19;
        ecx = 0u;
        edx = t18;
        loc_98 = t18;
        loc_a4 = t18;
        loc_9c = t19;
        x0 = (double)l_94.f_0_4;
    L_100428c0:;
    E_100428c0:;
        d20 = (double)(*(float *)&l_7c.a_0_1[(int32_t)((uint32_t)ecx)]);
        if (!(cow_bits2f(loc_a4) < d20))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_a4), d20, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_a4), d20, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_100428cf:;
            t21 = *(uint32_t *)&l_7c.a_0_1[(int32_t)((uint32_t)ecx)];
            *(uint32_t *)&l_a4 = t21;
            edx = t21;
            loc_a4 = t21;
        }
    E_100428d7:;
        d22 = (double)(*(float *)&l_90.a_0_1[(int32_t)((uint32_t)ecx)]);
        if (!(x0 < d22))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d22, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d22, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_100428e2:;
            x0 = (double)(*(float *)&l_90.a_0_1[(int32_t)((uint32_t)ecx)]);
        }
    E_100428e8:;
        d23 = (double)(*(float *)&l_7c.a_0_1[(int32_t)((uint32_t)ecx)]);
        if ((xi_fsw(cow_bits2f(loc_98), d23, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_98), d23, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
        E_100428f9:;
            t24 = *(uint32_t *)&l_7c.a_0_1[(int32_t)((uint32_t)ecx)];
            l_98 = t24;
            eax = t24;
            loc_98 = t24;
        }
    E_10042901:;
        d25 = (double)(*(float *)&l_90.a_0_1[(int32_t)((uint32_t)ecx)]);
        if ((xi_fsw(cow_bits2f((uint32_t)loc_9c), d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f((uint32_t)loc_9c), d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(cow_bits2f((uint32_t)loc_9c), d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        E_10042912:;
            t26 = *(uint32_t *)&l_90.a_0_1[(int32_t)((uint32_t)ecx)];
            l_9c.f_0 = t26;
            edx = t26;
            loc_9c = t26;
        }
    E_1004291a:;
        if (((int32_t)((uint32_t)ecx + 4u)) < 16)
        {
            ecx = (uint32_t)ecx + 4u;
            goto L_100428c0;
        }
    E_10042922:;
        d27 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(loc_a4) - cow_bits2f(loc_98)));
        l_a4 = (float)((float)d27);
        d28 = (double)((float)xi_fr(pnx_fcw, x0 - cow_bits2f((uint32_t)loc_9c)));
        l_a0 = (float)((float)d28);
        if ((xi_fsw(d27, (double)g_1032a344, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d27, (double)g_1032a344, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            loc_a0_f = d28;
            loc_a4_f = d27;
        E_10042955:;
            x0 = (double)g_1032961c;
        }
        else
        {
            eax = xi_fsw(d27, (double)g_1032a344, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            loc_a0_f = d28;
            loc_a4_f = d27;
        E_10042949:;
            x0 = xi_fr(pnx_fcw, ((double)g_10329a20) / loc_a4_f);
        }
    E_1004295b:;
        if ((xi_fsw(loc_a0_f, (double)g_1032a344, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
        {
        E_1004297a:;
            x1 = (double)g_1032961c;
        }
        else
        {
        E_1004296e:;
            x1 = xi_fr(pnx_fcw, ((double)g_10329a20) / loc_a0_f);
        }
    E_10042980:;
        eax = 0u;
    L_10042982:;
    E_10042982:;
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_80.a_0_1[(int32_t)((uint32_t)eax)])) - cow_bits2f(loc_98)) * x0);
        *(float *)&l_80.a_0_1[(int32_t)((uint32_t)eax)] = (float)((float)d29);
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_94.a_0_1[(int32_t)((uint32_t)eax)])) - cow_bits2f((uint32_t)loc_9c)) * x1);
        *(float *)&l_94.a_0_1[(int32_t)((uint32_t)eax)] = (float)((float)d30);
        if (((int32_t)((uint32_t)eax + 4u)) < 20)
        {
            eax = (uint32_t)eax + 4u;
            goto L_10042982;
        }
        eax = (uint32_t)eax + 4u;
    E_100429a6:;
        l_b8.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        t31 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), 4u, out_ecx);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_100429b7:;
        *out_eax = eax;
        t33 = (XI_AT(-184) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba8, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t33;
    E_100429c2:;
        t34 = l_60.f_0;
        t35 = l_4c.f_0;
        ((struct o_100426f0_v488 *)eax)->f_14 = t34;
        t36 = l_5c.f_0;
        ((struct o_100426f0_v488 *)eax)->f_18 = t35;
        t37 = l_48.f_0;
        ((struct o_100426f0_v488 *)eax)->f_30 = t36;
        t38 = l_54.f_0;
        ((struct o_100426f0_v488 *)eax)->f_34 = t37;
        t39 = l_40.f_0;
        ((struct o_100426f0_v488 *)eax)->f_4c = t38;
        t40 = l_58.f_0;
        ((struct o_100426f0_v488 *)eax)->f_50 = t39;
        t41 = l_44.f_0;
        ((struct o_100426f0_v488 *)eax)->f_68 = t40;
        t42 = *(uint32_t *)&l_7c.f_0_4;
        ((struct o_100426f0_v488 *)eax)->f_6c = t41;
        t43 = *(uint32_t *)&l_90.f_0_4;
        ((struct o_100426f0_v488 *)eax)->f_0 = t42;
        t44 = l_78.f_0;
        ((struct o_100426f0_v488 *)eax)->f_4 = t43;
        t45 = l_8c.f_0;
        ((struct o_100426f0_v488 *)eax)->f_1c = t44;
        t46 = l_70.f_0;
        ((struct o_100426f0_v488 *)eax)->f_20 = t45;
        t47 = l_84.f_0;
        ((struct o_100426f0_v488 *)eax)->f_38 = t46;
        t48 = l_74.f_0;
        ((struct o_100426f0_v488 *)eax)->f_3c = t47;
        t49 = l_88.f_0;
        ((struct o_100426f0_v488 *)eax)->f_8 = 0u;
        ((struct o_100426f0_v488 *)eax)->f_c = 0x3f800000u;
        ((struct o_100426f0_v488 *)eax)->f_24 = 0u;
        ((struct o_100426f0_v488 *)eax)->f_28 = 0x3f800000u;
        ((struct o_100426f0_v488 *)eax)->f_40 = 0u;
        ((struct o_100426f0_v488 *)eax)->f_44 = 0x3f800000u;
        ((struct o_100426f0_v488 *)eax)->f_54 = t48;
        ((struct o_100426f0_v488 *)eax)->f_58 = t49;
        ((struct o_100426f0_v488 *)eax)->f_5c = 0u;
        ((struct o_100426f0_v488 *)eax)->f_60 = 0x3f800000u;
        *out_edx = t49;
        DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
        t50 = (uint32_t)(*out_edx);
        edx = t50;
    E_10042a59:;
        l_b8.f_0 = 0u;
        l_bc.f_0 = 0u;
        t51 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        l_c0.f_0 = t51;
        XI_CALL_AT(-180, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t51)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t51)), (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)0u, (uintptr_t)0u);
    E_10042a6f:;
        t52 = *(uint32_t *)&g_1047bb88->f_c;
        l_b8.f_0 = t52;
        t53 = *(uint32_t *)&g_1047bb88->f_8;
        l_bc.f_0 = t53;
        t54 = *(uint32_t *)&g_1047bb88->f_4;
        l_c0.f_0 = t54;
        *out_ebx = ebx;
        (XI_AT(-196) KO_MapLocation_fn_10009ea0((struct o_10009e20_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, t54, t53, t52, out_edx));
    E_10042a90:;
        l_b8.f_0 = ebx;
        l_bc.f_0 = 0u;
        t55 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        l_c0.f_0 = t55;
        *out_eax = t55;
        *out_edx = *((uintptr_t *)t55);
        t56 = *((uintptr_t *)t55);
        t57 = XI_CALL_AT(-180, (uintptr_t)((struct o_1003d9a0_v172 *)t56)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047bfa8, (uintptr_t)0u, 3u, (uintptr_t)t55, (uintptr_t)0u, (uintptr_t)ebx);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    E_10042aa7:;
        if ((g_1047bb40 & 2u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb40;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb40;
        E_10042ab5:;
            g_1047bb40 = (uint8_t)((uint8_t)((uint32_t)eax | 2u));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
            t59 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bb50));
            t60 = (uintptr_t)((struct o_1003e6b0_v181 *)(*out_ecx));
            t61 = (uint32_t)(*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
        E_10042ac9:;
            l_b8.f_0 = (uintptr_t)c_10042ce0;
            *out_eax = eax;
            *out_edx = edx;
            t62 = (XI_AT(-188) fn_103134c6((uintptr_t)c_10042ce0, (*out_eax), (*out_edx), (*out_eax), (uintptr_t)((struct o_1003e6b0_v181 *)(*out_ecx)), &pnx_callee_eax, out_ecx, out_edx));
            t63 = (uint32_t)(*out_edx);
            eax = t62;
            edx = t63;
        E_10042ad3:;
        }
    E_10042ad6:;
        l_b8.f_0 = (uintptr_t)(((struct o_10353028 *)&g_10352ff0.a_38[0]));
        l_bc.f_0 = (uintptr_t)(&g_103530d0);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t64 = ((XI_AT(-192) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bb50), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_103530d0), (uintptr_t)(((struct o_10353028 *)&g_10352ff0.a_38[0])), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    E_10042aea:;
        l_b8.f_0 = 0xffffffffu;
        l_bc.f_0 = 0u;
        l_c0.f_0 = 5u;
        l_c4 = 2u;
        l_c8.f_0 = 0u;
        *out_edx = edx;
        {
            l_b8.f_0 = 0xffffffffu;
            (XI_AT(-204) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba8, 0u, 0u, 2u, 5u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
        t66 = (*out_edx);
        edx = t66;
    E_10042afc:;
        l_b8.f_0 = 0u;
        l_bc.f_0 = 0u;
        t67 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        l_c0.f_0 = t67;
        *out_eax = t67;
        *out_edx = edx;
        t68 = XI_CALL_AT(-180, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t67)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t67)), (uintptr_t)0u, 3u, (uintptr_t)t67, (uintptr_t)0u, (uintptr_t)0u);
        t69 = (*out_edx);
        eax = t68;
        edx = t69;
    E_10042b12:;
        l_b8.f_0 = 0u;
        l_bc.f_0 = 0u;
        *out_eax = eax;
        {
            *out_edx = edx;
            t70 = (XI_AT(-192) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    E_10042b1f:;
        l_b8.f_0 = 6u;
        *out_eax = eax;
        *out_edx = edx;
        t72 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), 6u, out_ecx);
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    E_10042b2c:;
        *out_eax = eax;
        t74 = (XI_AT(-184) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bbac, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t74;
    E_10042b37:;
        ecx = (uint32_t)eax + 0x24u;
        edx = 5u;
    L_10042b3f:;
    E_10042b3f:;
        ((struct o_100426f0_v642 *)ecx)->f_0 = 0x808080u;
        if (edx != 1u)
        {
            ecx = (uintptr_t)(&((struct o_100426f0_v642 *)ecx)->p_18);
            edx = (uint32_t)edx - 1u;
            goto L_10042b3f;
        }
    E_10042b4b:;
        ((struct o_100426f0_v646 *)eax)->f_c = *(uint32_t *)&g_1047bc0c.f_0;
        ((struct o_100426f0_v646 *)eax)->f_78 = 0xbf800000u;
        ((struct o_100426f0_v646 *)eax)->f_18 = 0xbf800000u;
        ((struct o_100426f0_v646 *)eax)->f_34 = 0xbf800000u;
        ((struct o_100426f0_v646 *)eax)->f_80 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_68 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_50 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_38 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_20 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_8 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_0 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_4 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_7c = 0u;
        ((struct o_100426f0_v646 *)eax)->f_1c = 0u;
        ((struct o_100426f0_v646 *)eax)->f_30 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_48 = 0x3f800000u;
        ((struct o_100426f0_v646 *)eax)->f_4c = 0u;
        ((struct o_100426f0_v646 *)eax)->f_60 = 0u;
        ((struct o_100426f0_v646 *)eax)->f_64 = 0x3f800000u;
        ecx = 0u;
        edx = (uintptr_t)(&((struct o_100426f0_v646 *)eax)->p_14);
    L_10042b96:;
    E_10042b96:;
        d75 = xi_fr(pnx_fcw, ((double)(*(float *)&l_80.a_0_1[(int32_t)((uint32_t)ecx)])) * ((double)g_10329e94));
        ((float *)edx)[-1] = (float)((float)d75);
        d76 = xi_fr(pnx_fcw, ((double)(*(float *)&l_94.a_0_1[(int32_t)((uint32_t)ecx)])) * ((double)g_10329e94));
        *((float *)edx) = (float)((float)d76);
        if (((int32_t)((uint32_t)ecx + 4u)) < 20)
        {
            ecx = (uint32_t)ecx + 4u;
            edx = (uintptr_t)(((float *)edx) + (6));
            goto L_10042b96;
        }
        edx = (uintptr_t)(((float *)edx) + (6));
    E_10042bbb:;
        d77 = xi_fr(pnx_fcw, ((double)l_7c.f_0_4) * ((double)g_10329e94));
        ((struct o_100426f0_v674 *)eax)->f_88 = (float)((float)d77);
        d78 = xi_fr(pnx_fcw, ((double)l_90.f_0_4) * ((double)g_10329e94));
        ((struct o_100426f0_v674 *)eax)->f_8c = (float)((float)d78);
        *out_edx = edx;
        DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
        t79 = (*out_edx);
        edx = t79;
    E_10042be6:;
        t80 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t81 = g_1047cf7c;
        t82 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t81)->f_a90 = t80;
        *out_edx = edx;
        {
            l_b4.f_0 = l_b4.f_0;
            l_b0.f_0 = l_b0.f_0;
            l_ac.f_0 = l_ac.f_0;
            l_a8.f_0 = l_a8.f_0;
            *(uint32_t *)&l_a4 = *(uint32_t *)&l_a4;
            *(uint32_t *)&l_a0 = *(uint32_t *)&l_a0;
            l_9c.f_0 = l_9c.f_0;
            l_98 = l_98;
            *(uint32_t *)&l_94.f_0_4 = *(uint32_t *)&l_94.f_0_4;
            *(uint32_t *)&l_90.f_0_4 = *(uint32_t *)&l_90.f_0_4;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-184) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t83 = (*out_edx);
        edx = t83;
        ebx = t82;
    E_10042c06:;
        t84 = l_6c;
        esi = l_68;
        edi = (uintptr_t)((struct o_100426f0_v706 *)ebx);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        d85 = xi_fr(pnx_fcw, ((double)t84->f_194) + ((double)((struct o_100426f0_v706 *)ebx)->f_30));
        ((struct o_100426f0_v706 *)ebx)->f_30 = (float)((float)d85);
        d86 = xi_fr(pnx_fcw, ((double)t84->f_194) + ((double)((struct o_100426f0_v706 *)ebx)->f_34));
        ((struct o_100426f0_v706 *)ebx)->f_34 = (float)((float)d86);
        l_b8.f_0 = (uintptr_t)((struct o_100426f0_v706 *)ebx);
        (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, (uintptr_t)((struct o_100426f0_v706 *)ebx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_10042c3b:;
        t87 = *(uint32_t *)&g_1047bb88->f_4;
        l_b8.f_0 = t87;
        l_bc.f_0 = 0u;
        t88 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        l_c0.f_0 = t88;
        *out_eax = t88;
        *out_edx = t87;
        t89 = XI_CALL_AT(-180, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 3u, (uintptr_t)t88, (uintptr_t)0u, (uintptr_t)t87);
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
    E_10042c5a:;
        if ((g_1047bb40 & 4u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb40;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb40;
        E_10042c63:;
            g_1047bb40 = (uint8_t)((uint8_t)((uint32_t)eax | 4u));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
            t91 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bb44));
            t92 = (*out_ecx);
            t93 = (uint32_t)(*out_edx);
            eax = t91;
            ecx = t92;
            edx = t93;
        E_10042c78:;
            l_b8.f_0 = (uintptr_t)c_10042cd0;
            *out_eax = eax;
            *out_edx = edx;
            t94 = (XI_AT(-188) fn_103134c6((uintptr_t)c_10042cd0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t95 = (uint32_t)(*out_edx);
            eax = t94;
            edx = t95;
        E_10042c82:;
        }
    E_10042c85:;
        l_b8.f_0 = (uintptr_t)(&g_10353108);
        l_bc.f_0 = (uintptr_t)(&g_10353178);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t96 = ((XI_AT(-192) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bb44), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10353178), (uintptr_t)(&g_10353108), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t97 = (*out_edx);
        eax = t96;
        edx = t97;
    E_10042c99:;
        l_b8.f_0 = 0xffffffffu;
        l_bc.f_0 = 0u;
        l_c0.f_0 = 6u;
        l_c4 = 4u;
        l_c8.f_0 = 0u;
        {
            l_b8.f_0 = 0xffffffffu;
            (XI_AT(-204) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bbac, 0u, 0u, 4u, 6u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
    E_10042cac:;
        t98 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t99 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t99)->f_a90 = t98;
        ((struct o_10027de0_v40 *)t99)->a_a10[(int32_t)((uint32_t)t98)].f_0 = ebx;
    }
E_10042cc5:;
    *out_ebx = l_a8.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_b4.f_0;
    *out_ebp = l_ac.f_0;
    return;
}

#undef l_3c
#undef l_40
#undef l_44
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
#undef l_78
#undef l_7c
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
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DrawScreenDistortion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) YmElem_DrawScreenDistortion(((a0) == 0x10042710u ? 1u : (a0) == 0x100427bau ? 2u : (a0) == 0x100427bdu ? 3u : (a0) == 0x100427ddu ? 4u : (a0) == 0x1004281cu ? 5u : (a0) == 0x1004282cu ? 6u : (a0) == 0x10042843u ? 7u : (a0) == 0x10042862u ? 8u : (a0) == 0x1004288fu ? 9u : (a0) == 0x100428a4u ? 10u : (a0) == 0x100428c0u ? 11u : (a0) == 0x100428cfu ? 12u : (a0) == 0x100428d7u ? 13u : (a0) == 0x100428e2u ? 14u : (a0) == 0x100428e8u ? 15u : (a0) == 0x100428f9u ? 16u : (a0) == 0x10042901u ? 17u : (a0) == 0x10042912u ? 18u : (a0) == 0x1004291au ? 19u : (a0) == 0x10042922u ? 20u : (a0) == 0x10042949u ? 21u : (a0) == 0x10042955u ? 22u : (a0) == 0x1004295bu ? 23u : (a0) == 0x1004296eu ? 24u : (a0) == 0x1004297au ? 25u : (a0) == 0x10042980u ? 26u : (a0) == 0x10042982u ? 27u : (a0) == 0x100429a6u ? 28u : (a0) == 0x100429b7u ? 29u : (a0) == 0x100429c2u ? 30u : (a0) == 0x10042a59u ? 31u : (a0) == 0x10042a6fu ? 32u : (a0) == 0x10042a90u ? 33u : (a0) == 0x10042aa7u ? 34u : (a0) == 0x10042ab5u ? 35u : (a0) == 0x10042ac9u ? 36u : (a0) == 0x10042ad3u ? 37u : (a0) == 0x10042ad6u ? 38u : (a0) == 0x10042aeau ? 39u : (a0) == 0x10042afcu ? 40u : (a0) == 0x10042b12u ? 41u : (a0) == 0x10042b1fu ? 42u : (a0) == 0x10042b2cu ? 43u : (a0) == 0x10042b37u ? 44u : (a0) == 0x10042b3fu ? 45u : (a0) == 0x10042b4bu ? 46u : (a0) == 0x10042b96u ? 47u : (a0) == 0x10042bbbu ? 48u : (a0) == 0x10042be6u ? 49u : (a0) == 0x10042c06u ? 50u : (a0) == 0x10042c3bu ? 51u : (a0) == 0x10042c5au ? 52u : (a0) == 0x10042c63u ? 53u : (a0) == 0x10042c78u ? 54u : (a0) == 0x10042c82u ? 55u : (a0) == 0x10042c85u ? 56u : (a0) == 0x10042c99u ? 57u : (a0) == 0x10042cacu ? 58u : (a0) == 0x10042cc5u ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
