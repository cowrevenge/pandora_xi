/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_OnDrawPrimitive_1018f550.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "FsCandidateList_getCandidateAt_101b4b80.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "FsCandidateMenu__copyUpToMax_1018f920.h"
#include "FsCandidateMenu__getTextWidth_1018f8c0.h"
#include "FsCandidate_getStringLen_101b46e0.h"
#include "FsCandidate_getStringPtr_101b46d0.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "fn_10312031_10312031.h"
#include "menu_fep_fn_1018f300_1018f300.h"

void FsCandidateMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[940];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 900;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_318;
    uint32_t loc_328;
    uint32_t loc_330;
    uint32_t loc_334;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1018f57du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-836)); in_esi = xi_ld32(pnx_sp0 + (-832)); in_ebp = xi_ld32(pnx_sp0 + (-828)); in_ebx = xi_ld32(pnx_sp0 + (-824)); *out_ebp = xi_ld32(pnx_sp0 + (-828)); *out_ebx = xi_ld32(pnx_sp0 + (-824)); *out_edi = xi_ld32(pnx_sp0 + (-836)); *out_esi = xi_ld32(pnx_sp0 + (-832)); goto E_1018f57d;
    case 0x1018f5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-836)); in_esi = xi_ld32(pnx_sp0 + (-832)); in_ebp = xi_ld32(pnx_sp0 + (-828)); in_ebx = xi_ld32(pnx_sp0 + (-824)); *out_ebp = xi_ld32(pnx_sp0 + (-828)); *out_ebx = xi_ld32(pnx_sp0 + (-824)); *out_edi = xi_ld32(pnx_sp0 + (-836)); *out_esi = xi_ld32(pnx_sp0 + (-832)); goto E_1018f5a8;
    case 0x1018f5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-836)); in_esi = xi_ld32(pnx_sp0 + (-832)); in_ebp = xi_ld32(pnx_sp0 + (-828)); in_ebx = xi_ld32(pnx_sp0 + (-824)); loc_318 = xi_ld32(pnx_sp0 + (-792)); *out_ebp = xi_ld32(pnx_sp0 + (-828)); *out_ebx = xi_ld32(pnx_sp0 + (-824)); *out_edi = xi_ld32(pnx_sp0 + (-836)); *out_esi = xi_ld32(pnx_sp0 + (-832)); goto E_1018f5b3;
    case 0x1018f5dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); goto E_1018f5db;
    case 0x1018f5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); goto E_1018f5f4;
    case 0x1018f606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f606;
    case 0x1018f656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_1018f656;
    case 0x1018f65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_1018f65d;
    case 0x1018f674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); goto E_1018f674;
    case 0x1018f67du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); goto E_1018f67d;
    case 0x1018f681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); goto E_1018f681;
    case 0x1018f6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f6b3;
    case 0x1018f6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f6cd;
    case 0x1018f6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f6d8;
    case 0x1018f6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f6e2;
    case 0x1018f717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f717;
    case 0x1018f743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f743;
    case 0x1018f74eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f74e;
    case 0x1018f758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f758;
    case 0x1018f763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f763;
    case 0x1018f76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f76d;
    case 0x1018f773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f773;
    case 0x1018f77au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1018f77a;
    case 0x1018f7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); goto E_1018f7ac;
    default: break;
    }
E_1018f550:
    xi_st32(pnx_sp0 + (-824), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-832), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-836), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-796), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-804), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-802), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-800), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-798), (uint16_t)(0u));
    if (t1 == 0u)
    {
E_1018f5a8:
        xi_st32(pnx_sp0 + (-792), (uint32_t)(0x64u));
        esi = 0x64u;
        edi = 0x64u;
        loc_318 = 0x64u;
    }
    else
    {
        ecx = t1;
E_1018f57d:
        xi_st32(pnx_sp0 + (-840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-804))));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-872), xi_ld32(pnx_sp0 + (-836)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-804)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-804)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-804)) + 4u;
        xi_st32(pnx_sp0 + (-792), (uint32_t)(t3));
        esi = t3;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-802)) + 2u;
        loc_318 = t3;
    }
E_1018f5b3:
    t4 = (uint32_t)(int16_t)xi_ld16(self + (8736)) - 8u;
    xi_st32(pnx_sp0 + (-812), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-836)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (20)))));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((FsCandidateList_getCandidateNum((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-820), (uint32_t)(t8));
    if (t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        ebp = t6;
        loc_334 = t8;
E_1018f5f4:
        xi_st32(pnx_sp0 + (-840), (uint32_t)(0x10377cb8u));
        xi_st32(pnx_sp0 + (-844), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784));
        xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-824)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))), 0x10377cb8u, xi_ld32(pnx_sp0 + (-836)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_edx);
        edx = t12;
    }
    else
    {
        eax = t8;
        edx = t10;
        ebp = t6;
        loc_334 = t8;
E_1018f5db:
        xi_st32(pnx_sp0 + (-840), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-844), (uint32_t)(ebp + 1u));
        xi_st32(pnx_sp0 + (-848), (uint32_t)(0x10357fbcu));
        xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (824), xi_ld32(pnx_sp0 + (-832)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))), 0x10357fbcu, ebp + 1u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        edx = t11;
    }
E_1018f606:
    xi_st32(pnx_sp0 + (-840), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-844), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))));
    xi_st32(pnx_sp0 + (-848), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-852), (uint32_t)(esi + 0x23u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784));
    *out_ecx = esi + 0x23u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (832), xi_ld32(pnx_sp0 + (-816)));
    t13 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(esi + 0x23u), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-784))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-836))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-832))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-828))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-824))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-820))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-856), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-860), (uint32_t)(0x1036fd74u));
    xi_st32(pnx_sp0 + (-864), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(esi + 5u));
    xi_st32(pnx_sp0 + (816), xi_ld32(pnx_sp0 + (-832)));
    (YmDrawString_wrapper(esi + 5u, edi, 0x1036fd74u, 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = xi_divs(ebp, 7u);
    t17 = xi_mods(ebp, 7u);
    t18 = t16 * 8u - t16 + 6u;
    xi_st32(pnx_sp0 + (-808), (uint32_t)(t18));
    if ((int32_t)(t16 * 8u - t16 + 6u) < (int32_t)xi_ld32(pnx_sp0 + (-820)))
    {
        eax = t17 + 2u;
        edx = t17;
        ebp = t18;
        esi = t16 * 8u - t16;
        loc_328 = t18;
    }
    else
    {
        eax = t17 + 2u;
        ecx = xi_ld32(pnx_sp0 + (-820));
        edx = t17;
        esi = t16 * 8u - t16;
E_1018f656:
        xi_st32(pnx_sp0 + (-808), (uint32_t)(ecx - 1u));
        ebp = ecx - 1u;
        loc_328 = ecx - 1u;
    }
E_1018f65d:
    xi_st32(pnx_sp0 + (-840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(eax));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (832), xi_ld32(pnx_sp0 + (-836)));
    t19 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, 0u, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (*out_edx), esi, in_fswx, of, pf, sf, zf, eax, edi, (*out_edx), esi, eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-820), (uint32_t)(esi));
    if ((int32_t)esi > (int32_t)ebp)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        loc_334 = esi;
E_1018f674:
        xi_st32(pnx_sp0 + (-816), (uint32_t)(edi + 0x10u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_330 = edi + 0x10u;
L_1018f681: ;
E_1018f681:
        xi_st32(pnx_sp0 + (-840), (uint32_t)(loc_334));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-836)));
        t21 = FsCandidateList_getCandidateAt(XI_CAST(unsigned char *, ebx + 0x18u), loc_334);
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = (FsCandidate_getStringPtr(XI_CAST(uint32_t *, t21), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        edi = t23;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t26 = ~ecx - 1u;
        *out_eax = eax;
        *out_edx = t25;
        t27 = (FsCandidate_getStringLen(XI_CAST(uint32_t *, t21), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if ((int32_t)(t26 + 1u) >= (int32_t)t27)
        {
            eax = t27;
            edx = t29;
            ebx = t21;
E_1018f6cd:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-836)));
            t31 = (FsCandidate_getStringPtr(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t32 = (*out_ecx);
            eax = t31;
            ecx = t32;
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720));
L_1018f6d8: ;
E_1018f6d8:
            t33 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t33));
            if ((uint8_t)t33 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t33;
                edx = edx + 1u;
                goto L_1018f6d8;
            }
            eax = eax + 1u;
        }
        else
        {
            ecx = t28;
            edx = t29;
            ebx = t21;
            ebp = t23;
            esi = t26 + 1u;
E_1018f6b3:
            xi_st32(pnx_sp0 + (-840), (uint32_t)(ebp + esi));
            xi_st32(pnx_sp0 + (-844), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-848), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-852), (uint32_t)(0x10377cb0u));
            xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720));
            xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-836)));
            t30 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))), 0x10377cb0u, ebp, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t30;
        }
E_1018f6e2:
        xi_st32(pnx_sp0 + (-840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))));
        xi_st32(pnx_sp0 + (-844), (uint32_t)(0x168u));
        xi_st32(pnx_sp0 + (-848), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))));
        xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-828)));
        CTkTitle_fn_1025c110(XI_CAST(struct CTkTitle *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))), (uint32_t)(uintptr_t)(pnx_sp0 + (-360)), 0x168u, (uint32_t)(uintptr_t)(pnx_sp0 + (-720)), (*out_eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-720)), (uint32_t)(uintptr_t)(pnx_sp0 + (-360)), (uint32_t)(uintptr_t)(pnx_sp0 + (-360)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        t35 = xi_ld32(pnx_sp0 + (-796));
        xi_st32(pnx_sp0 + (-840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))));
        *out_edx = t34;
        xi_st32(pnx_sp0 + (828), xi_ld32(pnx_sp0 + (-836)));
        t36 = FsCandidateMenu__getTextWidth(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        if ((int32_t)t36 <= (int32_t)xi_ld32(pnx_sp0 + (-812)))
        {
            esi = t35;
E_1018f773:
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360));
        }
        else
        {
            eax = t36;
            ecx = xi_ld32(pnx_sp0 + (-812));
            edx = t37;
            esi = t35;
E_1018f717:
            xi_st32(pnx_sp0 + (-840), (uint32_t)(ecx - 0xfu));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-840)));
            t38 = (FsCandidate_getStringLen(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            xi_st32(pnx_sp0 + (-844), (uint32_t)(t38));
            xi_st32(pnx_sp0 + (-848), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))));
            xi_st32(pnx_sp0 + (-852), (uint32_t)(0x168u));
            xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720));
            xi_st32(pnx_sp0 + (840), xi_ld32(pnx_sp0 + (-836)));
            t39 = FsCandidateMenu__copyUpToMax((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720)), 0x168u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)), t38, xi_ld32(pnx_sp0 + (-840)), (uint32_t *)(uintptr_t)(out_eax));
            t40 = (*out_edx);
            if (t39 == 0u)
            {
                eax = t39;
            }
            else
            {
                eax = t39;
                edx = t40;
E_1018f743:
                if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-721)))) != 0x20u) goto L_1018f758;
L_1018f74e: ;
E_1018f74e:
                if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-722)))) == 0x20u)
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-722))));
                    eax = eax - 1u;
                    goto L_1018f74e;
                }
                eax = eax - 1u;
            }
L_1018f758: ;
E_1018f758:
            ecx = 0x1036c9a4u;
            edx = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - 0x1036c9a4u - 0x2d0u;
            eax = eax - 0x1036c9a4u;
L_1018f763: ;
E_1018f763:
            t41 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)((uint8_t)t41));
            if ((uint8_t)t41 != 0u)
            {
                eax = (eax & 0xffffff00u) | t41;
                ecx = ecx + 1u;
                goto L_1018f763;
            }
E_1018f76d:
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720));
        }
E_1018f77a:
        xi_st32(pnx_sp0 + (-840), (uint32_t)(eax));
        t42 = xi_ld32(pnx_sp0 + (-816));
        xi_st32(pnx_sp0 + (-844), (uint32_t)(t42));
        t43 = xi_ld32(pnx_sp0 + (-792));
        xi_st32(pnx_sp0 + (-848), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (836), xi_ld32(pnx_sp0 + (-836)));
        (menu_fep_fn_1018f300(0u, XI_CAST(struct menu_fep *, esi), t43, t42, eax, eax, ebp, ebx, edi, (*out_edx), esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t44 = xi_ld32(pnx_sp0 + (-820)) + 1u;
        t45 = xi_ld32(pnx_sp0 + (-820));
        xi_st32(pnx_sp0 + (-820), (uint32_t)(t44));
        t46 = xi_ld32(pnx_sp0 + (-816)) + 0x10u;
        xi_st32(pnx_sp0 + (-816), (uint32_t)(t46));
        if ((int32_t)(t45 + 1u) <= (int32_t)xi_ld32(pnx_sp0 + (-808)))
        {
            eax = t44;
            loc_334 = t44;
            loc_330 = t46;
            goto L_1018f67d;
        }
        eax = t44;
        edx = t46;
    }
E_1018f7ac:
    *out_ebx = xi_ld32(pnx_sp0 + (-824));
    *out_esi = xi_ld32(pnx_sp0 + (-832));
    *out_edi = xi_ld32(pnx_sp0 + (-836));
    *out_ebp = xi_ld32(pnx_sp0 + (-828));
    *out_edx = edx;
    return;
L_1018f67d: ;
E_1018f67d:
    ebx = xi_ld32(pnx_sp0 + (-796));
    goto L_1018f681;
}
