/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113410 */
#define XI_TYPED
#include "FDtSendReportX_10113410.h"
#include "BuildReportAttrLine_10113a70.h"
#include "FDtHistAttrIter_IsDone_1010f600.h"
#include "FDtHistAttrIter_Next_1010f7a0.h"
#include "FDtHistAttrIter_dtor_1010f680.h"
#include "FDtSendReportX_reset_member_helper_1010f5f0.h"
#include "FDtSendReportX_step_gcZoneActIndex_10113940.h"
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_101139c0.h"
#include "FDtXi_fn_10114b40_10114b40.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void FDtSendReportX(uint32_t pnx_entry, void *self, struct o_10113410_2 *arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_23c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-532)))
#define l_20c (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10113410_v1162 *)(uintptr_t)(xi_my + (-516)))
#define l_1e0 (*(uint8_t *)(uintptr_t)(xi_my + (-480)))
#define l_e0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-224)))
#else
    struct o_100013c0_t3 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6146 l_228;
    struct o_10005a40_v6146 l_224;
    struct o_10005a40_v6146 l_220;
    struct o_10005a40_v6146 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10008020_v122 l_214;
    struct o_10008020_v134 l_20c;
    struct o_10005a40_v6146 l_208;
    struct o_10113410_v1162 l_204;
    uint8_t l_1e0;
    struct x_YmMcb l_e0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_208;
    uintptr_t loc_218;
    uintptr_t loc_21c;
    uintptr_t loc_220;
    uintptr_t loc_224;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10113410_v1110 *t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_10113428;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_1011343d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_10113453;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_1011345a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113489;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101134ba;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101134c4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101134cc;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101134f9;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113506;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011351a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113533;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113547;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113555;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011356a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011358d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101135a8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101135ad;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101135bf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101135d0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101135e6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101135ef;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101135f7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113626;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113632;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011363a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113648;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113652;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011365a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113663;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011366b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011367f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011368c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113698;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101136b6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101136c6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101136dd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101136e7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101136ec;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101136f4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113712;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113716;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113734;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011373b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113742;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113750;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011375e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113763;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113765;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113774;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113779;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011377b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101137a8;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101137b1;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101137b6;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101137bf;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101137c4;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101137cc;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101137db;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101137e9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113807;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113819;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011382e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011383b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113859;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113865;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011387b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011389a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101138a5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101138a7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101138ac;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101138e1;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_10113906;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_1011390a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10113926;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            loc_208 = l_208.f_0;
            goto E_10113929;
        default:
            break;
    }
    l_218.f_0 = in_ebx;
    l_21c.f_0 = in_ebp;
    l_220.f_0 = in_esi;
    l_224.f_0 = in_edi;
    l_228.f_0 = 1u;
    l_22c.f_0 = 1u;
    l_230.f_0 = 0xd3u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10113428:;
    l_208.f_0 = 2u;
    if (eax == 0)
    {
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
    }
    else
    {
        ebp = eax;
    E_1011343d:;
        l_214.f_0_4 = 0u;
        t4 = *((uint8_t *)&g_104e1958.a_0[0].p_20c);
        *((uint8_t *)&g_104e1958.a_0[0].p_20c) = (uint8_t)((uint8_t)(t4 + 1u));
        if (((uint8_t)(t4 + 1u)) == 0u)
        {
        E_10113453:;
            *((uint8_t *)&g_104e1958.a_0[0].p_20c) = (uint8_t)1u;
        }
    E_1011345a:;
        l_214.f_0_2 = (uint16_t)((((uint32_t)(*((uint8_t *)&g_104e1958.a_0[0].p_20c))) << 8u) ^ (arg2 & 0xfu));
        l_228.f_0 = (uint32_t)((uint32_t)ebp + 8u);
        l_22c.f_0 = ebp;
        *out_eax = (uint32_t)ebp + 8u;
        *out_ecx = 0u;
        *out_edx = arg2 & 0xfu;
        {
            l_22c.f_0 = ebp;
            t5 = (XI_AT(-560) FDtSendReportX_step_gcZoneActIndex((uint32_t)ebp + 8u, in_df, (*out_edi), (*out_esi), &pnx_callee_eax));
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_10113489:;
        t8 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
        t9 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
        ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)t8 & 0xff00u) + 0x100u) ^ t9));
        if (arg1 == 0)
        {
            ebx = eax;
            esi = (((uint32_t)t8 & 0xff00u) + 0x100u) ^ t9;
        }
        else
        {
            ebx = eax;
            esi = (((uint32_t)t8 & 0xff00u) + 0x100u) ^ t9;
        E_101134ba:;
            if (arg1->f_8f0 != 0)
            {
                eax = arg1->f_8f0;
            E_101134c4:;
                l_228.f_0 = ebx;
                l_22c.f_0 = ebp;
                l_230.f_0 = (uintptr_t)arg1;
                *out_eax = eax;
                *out_edx = edx;
                t10 = (XI_AT(-564) FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(0u, arg1, ebp, (*out_eax), (*out_ebx), (*out_ebx), ebx, &pnx_callee_ebx, out_ecx, out_edx));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            E_101134cc:;
                t12 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
                t13 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
                ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)t13 & 0xff00u) + 0x100u) ^ t12));
                edx = t12;
                ebx = eax;
                esi = (((uint32_t)t13 & 0xff00u) + 0x100u) ^ t12;
            }
        }
    E_101134f9:;
        if (g_104e1708 == 0)
        {
            eax = g_104e1708;
            loc_208 = l_208.f_0;
        }
        else
        {
            eax = g_104e1708;
        E_10113506:;
            t14 = (((struct o_10113410_v1057 *)eax)->f_62 - ((struct o_10113410_v1057 *)eax)->f_60) & 7u;
            if (((uint16_t)t14) == 0u)
            {
                edx = t14;
                loc_208 = l_208.f_0;
            }
            else
            {
                edi = t14;
            E_1011351a:;
                if (((((uint32_t)ebx + (((uint16_t)edi) * 8u)) - (uint32_t)ebp) + 4u) < 0x104u)
                {
                    loc_208 = l_208.f_0;
                    goto L_1011358d;
                }
                edx = (((uint32_t)ebx + (((uint16_t)edi) * 8u)) - (uint32_t)ebp) + 4u;
            E_10113533:;
                l_228.f_0 = 0u;
                l_22c.f_0 = (uint32_t)((uint32_t)ebx - (uint32_t)ebp);
                l_230.f_0 = ebp;
                t15 = l_214.f_0_4;
                ((struct o_1000d400_0 *)ebp)->f_4 = t15;
                *out_eax = t15;
                *out_ecx = (uint32_t)ebx - (uint32_t)ebp;
                *out_edx = edx;
                t16 = enQueSet((struct o_100ddd20_0 *)l_230.f_0, l_22c.f_0, l_228.f_0, out_edx);
                t17 = (*out_ecx);
                t18 = (uint32_t)(*out_edx);
                eax = t16;
                ecx = t17;
                edx = t18;
            E_10113547:;
                l_234.f_0 = 2u;
                l_238.f_0 = 2u;
                l_23c.f_0 = 0xd3u;
                *out_eax = eax;
                *out_edx = edx;
                t19 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 2u, 2u, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
            E_10113555:;
                l_208.f_0 = 3u;
                if (eax == 0)
                {
                    ebp = eax;
                    loc_208 = 3u;
                    goto L_10113626;
                }
                ebp = eax;
            E_1011356a:;
                t21 = g_104e1708;
                ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)(((((uint32_t)((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4 + 1u) ^ ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1) & 0x7fu) ^ ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1);
                eax = t21;
                ebx = (uint32_t)ebp + 8u;
                loc_208 = 3u;
            L_1011358d:;
            E_1011358d:;
                l_20c.f_0_4 = 0u;
                l_20c.f_0_1 = (uint8_t)2u;
                ecx = 6u - (uint32_t)ebp;
                edx = ebx;
                ebx = (uint32_t)ebx + 4u;
            L_101135ad:;
            E_101135ad:;
                if ((((uint32_t)ebx + (uint32_t)ecx) + 2u) >= 0x104u)
                {
                    goto L_101135f7;
                }
                esi = ((uint32_t)ebx + (uint32_t)ecx) + 2u;
                edi = (uint32_t)edi + 0xffffu;
            E_101135bf:;
                if (((uintptr_t)(&((struct o_10113410_v1110 *)eax)->a_20[(int32_t)(((uint32_t)edi + (((uint32_t)esi & 0xffff0000u) | ((struct o_10113410_v1110 *)eax)->f_60)) & 7u)])) == 0)
                {
                E_101135e6:;
                    ((struct o_100033c0_v18 *)ebx)->f_0 = 0u;
                    ((struct o_100033c0_v18 *)ebx)->f_4 = 0u;
                }
                else
                {
                    t22 = ((struct o_10113410_v1110 *)eax);
                    eax = (uintptr_t)(&t22->a_20[(int32_t)(((uint32_t)edi + (((uint32_t)esi & 0xffff0000u) | t22->f_60)) & 7u)]);
                    esi = ((uint32_t)edi + (((uint32_t)esi & 0xffff0000u) | t22->f_60)) & 7u;
                E_101135d0:;
                    t23 = ((struct o_100e0d50_v850 *)eax)->f_0;
                    ((struct o_100e0d50_v850 *)ebx)->f_0 = (uint16_t)((uint16_t)t23);
                    ((struct o_100e0d50_v850 *)ebx)->f_2 = (uint16_t)((struct o_100e0d50_v850 *)eax)->f_2;
                    t24 = ((struct o_100e0d50_v850 *)eax)->f_4;
                    ((struct o_100e0d50_v850 *)ebx)->f_4 = t24;
                }
            E_101135ef:;
                if (((uint16_t)edi) != 0u)
                {
                    ebx = (uint32_t)ebx + 8u;
                    goto L_101135a8;
                }
                ebx = (uint32_t)ebx + 8u;
                loc_208 = l_208.f_0;
            L_101135f7:;
            E_101135f7:;
                t25 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
                *((uint8_t *)((unsigned char *)&l_20c.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)ebx) - ((uint8_t)edx)));
                t26 = l_20c.f_0_4;
                t27 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
                ((struct o_100013c0_t3 *)edx)->f_0 = t26;
                ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)t25 & 0xff00u) + 0x100u) ^ t27));
                esi = (((uint32_t)t25 & 0xff00u) + 0x100u) ^ t27;
                loc_208 = l_208.f_0;
            L_10113626:;
            E_10113626:;
                eax = g_104e1708;
            }
        }
    E_10113632:;
        if (arg1 != 0)
        {
        E_1011363a:;
            if (arg1->f_8f0 != 0)
            {
                ecx = arg1->f_8f0;
            E_10113648:;
                l_228.f_0 = ecx;
                *out_eax = eax;
                *out_edx = edx;
                t28 = FDtHistAttrIter_IsDone((struct o_1010f600_0 *)(&l_204), (struct o_1010f600_1 *)ecx);
                t29 = (*out_edx);
                eax = t28;
                edx = t29;
            E_10113652:;
                if (ebp == 0)
                {
                    loc_208 = l_208.f_0;
                    goto L_101137b6;
                }
            L_1011365a:;
            E_1011365a:;
                *out_eax = eax;
                *out_edx = edx;
                t30 = FDtHistAttrIter_dtor((struct o_1010f680_0 *)(&l_204));
                t31 = (*out_ecx);
                t32 = (*out_edx);
                eax = t30;
                ecx = t31;
                edx = t32;
            E_10113663:;
                if (((uint8_t)eax) != 0u)
                {
                    loc_208 = l_208.f_0;
                    goto L_101137b6;
                }
            E_1011366b:;
                l_228.f_0 = 0xf4u;
                l_22c.f_0 = (uintptr_t)(&l_1e0);
                l_230.f_0 = (uintptr_t)(&l_204);
                *out_eax = (uintptr_t)(&l_204);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_1e0);
                {
                    pnx_callee_eax = (*out_eax);
                    t33 = (XI_AT(-564) BuildReportAttrLine(0u, (struct o_10113a70_1 *)(&l_204), (uintptr_t)(&l_1e0), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0xf4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t34 = (*out_ecx);
                t35 = (*out_edx);
                eax = t33;
                ecx = t34;
                edx = t35;
            E_1011367f:;
                if (((uint16_t)eax) < 2u)
                {
                    goto L_101137a8;
                }
            E_1011368c:;
                if (((uint32_t)((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4 & 0xff00u) == 0u)
                {
                    edi = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
                    loc_208 = l_208.f_0;
                    goto L_10113716;
                }
            E_10113698:;
                edi = (uintptr_t)(&l_1e0);
                eax = 0u;
                ecx = 0xffffffffu;
                cf = (uint32_t)ebx < (uint32_t)ebp;
                pf = PARITY((uint8_t)((uint32_t)ebx - (uint32_t)ebp));
                af = ((((uint32_t)ebx ^ (uint32_t)ebp) ^ ((uint32_t)ebx - (uint32_t)ebp)) >> 4u) & 1u;
                zf = ebx == ebp;
                sf = ((int32_t)((uint32_t)ebx - (uint32_t)ebp)) < 0;
                of = (((uint32_t)ebx ^ (uint32_t)ebp) & ((uint32_t)ebx ^ ((uint32_t)ebx - (uint32_t)ebp))) >> 0x1fu;
                while ((uint32_t)ecx)
                {
                    {
                        uint8_t a = (uint8_t)((uint32_t)eax);
                        uint8_t b = *((uint8_t *)edi);
                        uint8_t r = (uint8_t)(a - b);
                        cf = a < b;
                        of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                        af = (((a ^ b) ^ r) >> 4) & 1u;
                        zf = r == 0;
                        sf = (r >> 7) & 1u;
                        pf = PARITY(r);
                    }
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                    if (zf)
                    {
                        break;
                    }
                }
                if (((((uint32_t)ebx + (~((uint32_t)ecx))) - (uint32_t)ebp) + 7u) <= 0x104u)
                {
                    edx = (uint32_t)ebx - (uint32_t)ebp;
                    loc_208 = l_208.f_0;
                    goto L_10113712;
                }
                ecx = (((uint32_t)ebx + (~((uint32_t)ecx))) - (uint32_t)ebp) + 7u;
                edx = (uint32_t)ebx - (uint32_t)ebp;
            E_101136b6:;
                l_228.f_0 = 0u;
                l_22c.f_0 = edx;
                l_230.f_0 = (uintptr_t)((struct o_1000d400_0 *)ebp);
                t36 = l_214.f_0_4;
                ((struct o_1000d400_0 *)ebp)->f_4 = t36;
                *out_ecx = ecx;
                *out_edx = edx;
                enQueSet((struct o_100ddd20_0 *)l_230.f_0, l_22c.f_0, l_228.f_0, out_edx);
                t37 = (*out_ecx);
                t38 = (*out_edx);
                ecx = t37;
                edx = t38;
            E_101136c6:;
                t39 = l_208.f_0;
                l_234.f_0 = (uint32_t)((uint16_t)t39);
                l_238.f_0 = (uint32_t)((uint16_t)t39);
                l_23c.f_0 = 0xd3u;
                *out_eax = (uint16_t)t39;
                *out_edx = edx;
                t40 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint16_t)t39, (uint16_t)t39, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
                t41 = (*out_edx);
                eax = t40;
                edx = t41;
                edi = t39;
            E_101136dd:;
                if (((uint16_t)edi) == 0u)
                {
                    ebp = eax;
                    loc_208 = l_208.f_0;
                }
                else
                {
                    ebp = eax;
                E_101136e7:;
                    l_208.f_0 = (uint32_t)((uint32_t)edi + 1u);
                    loc_208 = (uint32_t)edi + 1u;
                }
            E_101136ec:;
                if (ebp == 0)
                {
                    goto L_101137b6;
                }
            E_101136f4:;
                t42 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
                ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((((uint32_t)((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4 + 1u) ^ t42) & 0x7fu) ^ t42));
                eax = ((uint32_t)eax & 0xffffff00u) | t42;
                ebx = (uint32_t)ebp + 8u;
            L_10113712:;
            E_10113712:;
                edi = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
            L_10113716:;
            E_10113716:;
                l_20c.f_0_4 = 0u;
                t43 = l_1e0;
                l_20c.f_0_1 = (uint8_t)3u;
                if (((uint8_t)t43) == 0u)
                {
                    ecx = ebx;
                    ebx = (uint32_t)ebx + 4u;
                    esi = (uintptr_t)(&l_1e0);
                }
                else
                {
                    ecx = ebx;
                    ebx = (uint32_t)ebx + 4u;
                E_10113734:;
                    eax = ((uint32_t)ebx - (uint32_t)ebp) + 4u;
                    esi = (uintptr_t)(&l_1e0);
                L_1011373b:;
                E_1011373b:;
                    if ((uint32_t)eax >= 0x104u)
                    {
                        goto L_10113750;
                    }
                E_10113742:;
                    t44 = ((struct o_1010c590_v43 *)esi)->f_0;
                    ((struct o_10001240_v247 *)ebx)->f_0 = (uint8_t)((uint8_t)t44);
                    if (((struct o_1010c590_v43 *)esi)->f_1 != 0u)
                    {
                        eax = (uint32_t)eax + 1u;
                        edx = (((uint32_t)edx | t44) & 0xffffff00u) | ((struct o_1010c590_v43 *)esi)->f_1;
                        ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
                        esi = (uintptr_t)(&((struct o_1010c590_v43 *)esi)->f_1);
                        loc_208 = l_208.f_0;
                        goto L_1011373b;
                    }
                    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
                    esi = (uintptr_t)(&((struct o_1010c590_v43 *)esi)->f_1);
                    loc_208 = l_208.f_0;
                }
            L_10113750:;
            E_10113750:;
                if (((int32_t)(((uint32_t)ebx - (uint32_t)ecx) & 0x80000003u)) >= 0)
                {
                    eax = (uint32_t)ebx - (uint32_t)ecx;
                    zf = (((uint32_t)ebx - (uint32_t)ecx) & 0x80000003u) == 0u;
                }
                else
                {
                    eax = (uint32_t)ebx - (uint32_t)ecx;
                    edx = ((uint32_t)ebx - (uint32_t)ecx) & 0x80000003u;
                E_1011375e:;
                    zf = ((((uint32_t)edx - 1u) | 0xfffffffcu) + 1u) == 0u;
                }
            E_10113763:;
                if (zf)
                {
                    goto L_1011377b;
                }
            L_10113765:;
            E_10113765:;
                ((struct o_10001240_v247 *)ebx)->f_0 = (uint8_t)0u;
                if (((int32_t)(((uint32_t)eax + 1u) & 0x80000003u)) >= 0)
                {
                    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
                    zf = (((uint32_t)eax + 1u) & 0x80000003u) == 0u;
                    eax = (uint32_t)eax + 1u;
                }
                else
                {
                    edx = ((uint32_t)eax + 1u) & 0x80000003u;
                    eax = (uint32_t)eax + 1u;
                    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
                E_10113774:;
                    zf = ((((uint32_t)edx - 1u) | 0xfffffffcu) + 1u) == 0u;
                }
            E_10113779:;
                if (!zf)
                {
                    loc_208 = l_208.f_0;
                    goto L_10113765;
                }
                loc_208 = l_208.f_0;
            L_1011377b:;
            E_1011377b:;
                *((uint8_t *)((unsigned char *)&l_20c.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)ebx) - ((uint8_t)ecx)));
                t45 = l_20c.f_0_4;
                t46 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
                ((struct o_100013c0_t3 *)ecx)->f_0 = t45;
                ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)edi & 0xff00u) + 0x100u) ^ t46));
                eax = t46;
                edx = t45;
                esi = ((uint32_t)esi & 0xffff0000u) | ((uint16_t)((((uint32_t)edi & 0xff00u) + 0x100u) ^ t46));
            L_101137a8:;
            E_101137a8:;
                *out_eax = eax;
                *out_edx = edx;
                t47 = FDtHistAttrIter_Next(0u, (uintptr_t)(&l_204), (*out_eax), (*out_ebx), (uintptr_t)(&l_204), (struct o_10002760_0 *)(*out_edi), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t48 = (*out_edx);
                eax = t47;
                edx = t48;
            E_101137b1:;
                goto L_1011365a;
            }
        }
    L_101137c4:;
    E_101137c4:;
        if (eax == 0)
        {
            goto L_10113906;
        }
    E_101137cc:;
        l_228.f_0 = 8u;
        l_22c.f_0 = (uintptr_t)(&l_e0);
        *out_eax = eax;
        *out_edx = edx;
        t50 = FDtXi_fn_10114b40((uintptr_t)(&l_e0), 8u, (*out_eax), &pnx_callee_eax);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    E_101137db:;
        if (((uint16_t)eax) == 0u)
        {
            goto L_10113906;
        }
        edi = eax;
    E_101137e9:;
        if (((((uint32_t)ebx + (((uint16_t)eax) * 0x1cu)) - (uint32_t)ebp) + 4u) < 0x104u)
        {
            goto L_10113859;
        }
        edx = (((uint16_t)eax) * 0x1cu) - (uint32_t)ebp;
        eax = (((uint32_t)ebx + (((uint16_t)eax) * 0x1cu)) - (uint32_t)ebp) + 4u;
    E_10113807:;
        l_228.f_0 = 0u;
        l_22c.f_0 = (uint32_t)((uint32_t)ebx - (uint32_t)ebp);
        l_230.f_0 = ebp;
        t52 = l_214.f_0_4;
        ((struct o_1000d400_0 *)ebp)->f_4 = t52;
        *out_ecx = t52;
        *out_edx = edx;
        enQueSet((struct o_100ddd20_0 *)l_230.f_0, l_22c.f_0, l_228.f_0, out_edx);
        t53 = (*out_ecx);
        t54 = (uint32_t)(*out_edx);
        ecx = t53;
        edx = t54;
    E_10113819:;
        t55 = (uint16_t)l_208.f_0;
        l_234.f_0 = t55;
        l_238.f_0 = t55;
        l_23c.f_0 = 0xd3u;
        *out_eax = t55;
        t56 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), t55, t55, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
        eax = t56;
    E_1011382e:;
        if (eax == 0)
        {
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
            goto L_10113929;
        }
        ebp = eax;
    E_1011383b:;
        ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)(((((uint32_t)((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4 + 1u) ^ ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1) & 0x7fu) ^ ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1);
        ebx = (uint32_t)ebp + 8u;
    L_10113859:;
    E_10113859:;
        if (ebp == 0)
        {
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
            goto L_10113929;
        }
        esi = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
    E_10113865:;
        l_20c.f_0_4 = 0u;
        l_20c.f_0_1 = (uint8_t)4u;
        l_208.f_0 = ebx;
        ecx = ebx;
        loc_208 = ebx;
        ebx = (uint32_t)ebx + 4u;
    L_1011387b:;
    E_1011387b:;
        if ((((uint32_t)ebx + (((uint16_t)edi) * 0x1cu)) - (uint32_t)ebp) < 0x104u)
        {
            eax = (uint16_t)edi;
            goto L_101138a7;
        }
        eax = (uint16_t)edi;
    E_1011389a:;
        if (((uint16_t)((uint32_t)edi + 0xffffu)) != 0u)
        {
            edi = (uint32_t)edi + 0xffffu;
            goto L_1011387b;
        }
    E_101138a5:;
    L_101138e1:;
    E_101138e1:;
        *((uint8_t *)((unsigned char *)&l_20c.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)ebx) - ((uint8_t)ecx)));
        t59 = l_20c.f_0_4;
        t60 = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_1;
        ((struct o_100013c0_t3 *)ecx)->f_0 = t59;
        eax = t60;
        edx = t59;
        esi = (((uint32_t)esi & 0xff00u) + 0x100u) ^ t60;
    L_10113906:;
    E_10113906:;
        if (ebp == 0)
        {
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
        }
        else
        {
        E_1011390a:;
            ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((uint32_t)esi | 0x80u));
            l_228.f_0 = 0u;
            l_22c.f_0 = (uint32_t)((uint32_t)ebx - (uint32_t)ebp);
            l_230.f_0 = ebp;
            t61 = l_214.f_0_4;
            ((struct o_1000d400_0 *)ebp)->f_4 = t61;
            enQueSet((struct o_100ddd20_0 *)l_230.f_0, l_22c.f_0, l_228.f_0, out_edx);
        E_10113926:;
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
        }
    }
L_10113929:;
E_10113929:;
    *out_ebx = loc_218;
    *out_esi = loc_220;
    *out_edi = loc_224;
    *out_ebp = loc_21c;
    return;
L_101135a8:;
E_101135a8:;
    eax = g_104e1708;
    loc_208 = l_208.f_0;
    goto L_101135ad;
L_101137b6:;
E_101137b6:;
    *out_edx = edx;
    FDtSendReportX_reset_member_helper((struct o_10004ed0_0 *)(&l_204));
    t49 = (*out_edx);
    edx = t49;
E_101137bf:;
    eax = g_104e1708;
    loc_208 = l_208.f_0;
    goto L_101137c4;
L_101138a7:;
E_101138a7:;
    if (((uint16_t)edi) != 0u)
    {
    E_101138ac:;
        t57 = ((uint16_t)edi) * 0x1cu;
        t58 = edi;
        esi = (uintptr_t)(&l_e0);
        edi = ebx;
        ecx = t57 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t57 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        eax = t57;
        ecx = l_208.f_0;
        ebx = (uint32_t)ebx + t57;
        esi = ((struct o_102f017c_v1049 *)((unsigned char *)&l_214.f_0_4 + 2))->f_0_4;
    }
    goto L_101138e1;
    return;
}

#undef l_1e0
#undef l_204
#undef l_208
#undef l_20c
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) FDtSendReportX(((a0) == 0x10113428u ? 1u : (a0) == 0x1011343du ? 2u : (a0) == 0x10113453u ? 3u : (a0) == 0x1011345au ? 4u : (a0) == 0x10113489u ? 5u : (a0) == 0x101134bau ? 6u : (a0) == 0x101134c4u ? 7u : (a0) == 0x101134ccu ? 8u : (a0) == 0x101134f9u ? 9u : (a0) == 0x10113506u ? 10u : (a0) == 0x1011351au ? 11u : (a0) == 0x10113533u ? 12u : (a0) == 0x10113547u ? 13u : (a0) == 0x10113555u ? 14u : (a0) == 0x1011356au ? 15u : (a0) == 0x1011358du ? 16u : (a0) == 0x101135a8u ? 17u : (a0) == 0x101135adu ? 18u : (a0) == 0x101135bfu ? 19u : (a0) == 0x101135d0u ? 20u : (a0) == 0x101135e6u ? 21u : (a0) == 0x101135efu ? 22u : (a0) == 0x101135f7u ? 23u : (a0) == 0x10113626u ? 24u : (a0) == 0x10113632u ? 25u : (a0) == 0x1011363au ? 26u : (a0) == 0x10113648u ? 27u : (a0) == 0x10113652u ? 28u : (a0) == 0x1011365au ? 29u : (a0) == 0x10113663u ? 30u : (a0) == 0x1011366bu ? 31u : (a0) == 0x1011367fu ? 32u : (a0) == 0x1011368cu ? 33u : (a0) == 0x10113698u ? 34u : (a0) == 0x101136b6u ? 35u : (a0) == 0x101136c6u ? 36u : (a0) == 0x101136ddu ? 37u : (a0) == 0x101136e7u ? 38u : (a0) == 0x101136ecu ? 39u : (a0) == 0x101136f4u ? 40u : (a0) == 0x10113712u ? 41u : (a0) == 0x10113716u ? 42u : (a0) == 0x10113734u ? 43u : (a0) == 0x1011373bu ? 44u : (a0) == 0x10113742u ? 45u : (a0) == 0x10113750u ? 46u : (a0) == 0x1011375eu ? 47u : (a0) == 0x10113763u ? 48u : (a0) == 0x10113765u ? 49u : (a0) == 0x10113774u ? 50u : (a0) == 0x10113779u ? 51u : (a0) == 0x1011377bu ? 52u : (a0) == 0x101137a8u ? 53u : (a0) == 0x101137b1u ? 54u : (a0) == 0x101137b6u ? 55u : (a0) == 0x101137bfu ? 56u : (a0) == 0x101137c4u ? 57u : (a0) == 0x101137ccu ? 58u : (a0) == 0x101137dbu ? 59u : (a0) == 0x101137e9u ? 60u : (a0) == 0x10113807u ? 61u : (a0) == 0x10113819u ? 62u : (a0) == 0x1011382eu ? 63u : (a0) == 0x1011383bu ? 64u : (a0) == 0x10113859u ? 65u : (a0) == 0x10113865u ? 66u : (a0) == 0x1011387bu ? 67u : (a0) == 0x1011389au ? 68u : (a0) == 0x101138a5u ? 69u : (a0) == 0x101138a7u ? 70u : (a0) == 0x101138acu ? 71u : (a0) == 0x101138e1u ? 72u : (a0) == 0x10113906u ? 73u : (a0) == 0x1011390au ? 74u : (a0) == 0x10113926u ? 75u : (a0) == 0x10113929u ? 76u : 0u), (void *)(uintptr_t)(a1), (struct o_10113410_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
