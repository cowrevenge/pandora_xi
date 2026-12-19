/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cb4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_SelectNearestLights_100cb4e0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KzObject_fn_10027340_10027340.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "vec3_add_scalar_10027020.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void Actor_SelectNearestLights(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
double d101;
    double d104;
    double d108;
    double d109;
    double d110;
    double d114;
    double d118;
    double d123;
    double d124;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d3;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d72;
    double d74;
    double d76;
    double d77;
    double d78;
    double d82;
    double d86;
    double d87;
    double d88;
    double d92;
    double d96;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_50;
    uint32_t loc_58;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t102;
    uint32_t t103;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t11;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t73;
    uint32_t t75;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t97;
    uint32_t t98;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cb4f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_100cb4f2;
    case 0x100cb50bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_100cb50b;
    case 0x100cb513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_100cb513;
    case 0x100cb551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb551;
    case 0x100cb55au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb55a;
    case 0x100cb573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb573;
    case 0x100cb5d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb5d1;
    case 0x100cb5ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb5dd;
    case 0x100cb5f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb5f1;
    case 0x100cb610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb610;
    case 0x100cb620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb620;
    case 0x100cb628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb628;
    case 0x100cb630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb630;
    case 0x100cb638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb638;
    case 0x100cb645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb645;
    case 0x100cb64bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb64b;
    case 0x100cb650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb650;
    case 0x100cb659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb659;
    case 0x100cb66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb66e;
    case 0x100cb681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb681;
    case 0x100cb683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb683;
    case 0x100cb698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb698;
    case 0x100cb69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb69d;
    case 0x100cb6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6be;
    case 0x100cb6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6c6;
    case 0x100cb6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6cf;
    case 0x100cb6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6e9;
    case 0x100cb6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6f3;
    case 0x100cb6fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb6fd;
    case 0x100cb740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb740;
    case 0x100cb7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7c2;
    case 0x100cb7c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7c4;
    case 0x100cb7ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7cc;
    case 0x100cb7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7dd;
    case 0x100cb7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7e3;
    case 0x100cb7e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7e8;
    case 0x100cb7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb7f1;
    case 0x100cb806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb806;
    case 0x100cb80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb80a;
    case 0x100cb817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb817;
    case 0x100cb824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb824;
    case 0x100cb82bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb82b;
    case 0x100cb833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb833;
    case 0x100cb842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb842;
    case 0x100cb85cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb85c;
    case 0x100cb863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb863;
    case 0x100cb869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb869;
    case 0x100cb877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb877;
    case 0x100cb87cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb87c;
    case 0x100cb883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb883;
    case 0x100cb891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb891;
    case 0x100cb8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb8a1;
    case 0x100cb8a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb8a5;
    case 0x100cb8aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb8ae;
    case 0x100cb8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb8b3;
    case 0x100cb8b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cb8b5;
    case 0x100cb8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb8d1;
    case 0x100cb8eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb8ea;
    case 0x100cb8f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb8f0;
    case 0x100cb8f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb8f6;
    case 0x100cb8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb8fc;
    case 0x100cb901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb901;
    case 0x100cb911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb911;
    case 0x100cb91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb91d;
    case 0x100cb927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb927;
    case 0x100cb939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb939;
    case 0x100cb943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb943;
    case 0x100cb95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb95f;
    case 0x100cb96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb96a;
    case 0x100cb96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb96e;
    case 0x100cb978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb978;
    case 0x100cb981u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb981;
    case 0x100cb989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb989;
    case 0x100cb996u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cb996;
    case 0x100cb9a5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9a5;
    case 0x100cb9b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9b6;
    case 0x100cb9c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9c2;
    case 0x100cb9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9ce;
    case 0x100cb9e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9e3;
    case 0x100cb9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cb9f1;
    case 0x100cb9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cb9f7;
    case 0x100cba60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cba60;
    case 0x100cba7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cba7a;
    case 0x100cba8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cba8e;
    case 0x100cba96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100cba96;
    case 0x100cbaa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100cbaa7;
    case 0x100cbaafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cbaaf;
    case 0x100cbac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbac0;
    case 0x100cbac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbac8;
    case 0x100cbadbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbadb;
    case 0x100cbae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbae3;
    case 0x100cbaf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbaf6;
    case 0x100cbafeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbafe;
    case 0x100cbb0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbb0d;
    case 0x100cbb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbb15;
    case 0x100cbb1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbb1a;
    case 0x100cbb28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbb28;
    case 0x100cbb36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbb36;
    case 0x100cbb9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbb9e;
    case 0x100cbbb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbbb2;
    case 0x100cbbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100cbbba;
    case 0x100cbbcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100cbbcb;
    case 0x100cbbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cbbd3;
    case 0x100cbbe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cbbe4;
    case 0x100cbbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbbec;
    case 0x100cbbffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbbff;
    case 0x100cbc07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbc07;
    case 0x100cbc1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbc1a;
    case 0x100cbc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbc22;
    case 0x100cbc35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbc35;
    case 0x100cbc3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100cbc3d;
    case 0x100cbc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbc46;
    case 0x100cbc54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbc54;
    case 0x100cbc62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbc62;
    case 0x100cbc6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cbc6d;
    case 0x100cbc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100cbc86;
    case 0x100cbcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbcb0;
    case 0x100cbcbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbcbf;
    case 0x100cbcc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbcc7;
    case 0x100cbce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbce6;
    case 0x100cbcfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbcfe;
    case 0x100cbd16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd16;
    case 0x100cbd22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd22;
    case 0x100cbd2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd2c;
    case 0x100cbd32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd32;
    case 0x100cbd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd38;
    case 0x100cbd3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd3d;
    case 0x100cbd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cbd4d;
    default: break;
    }
E_100cb4e0:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-108)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    d2 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    x0 = d2;
E_100cb4f2:
    d3 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d3));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100cb50b:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    }
E_100cb513:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    ebx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x184u);
    edi = 0u;
    loc_60 = in_ebx;
    loc_64 = in_ebp;
    loc_68 = in_esi;
    loc_6c = in_edi;
    loc_58 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_40 = 0u;
    loc_50 = 0u;
L_100cb551: ;
E_100cb551:
    if ((int32_t)edi >= 4) goto L_100cb698;
E_100cb55a:
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (516));
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (516)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (516)) - 1u;
    }
    else
    {
        ebp = esi - 4u;
E_100cb573:
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (520));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (524));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (528));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (532));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (568));
        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (572));
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (576));
        xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (592));
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (608));
        xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(t13));
        *out_eax = t13;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, loc_58) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, loc_58) + (0));
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_58));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        edi = esi + 0x30u;
E_100cb5d1:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, eax)), 0u);
E_100cb5dd:
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
        t18 = (KzObject_fn_10027340(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
        eax = t18;
E_100cb5f1:
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(pnx_sp0 + (-28))) + (double)xi_ldf32(pnx_sp0 + (-32)));
        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d19;
            goto L_100cb681;
        }
        eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d19;
E_100cb610:
        d21 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)));
        if (!(d21 <= (double)(XI_GLOBAL(float, 0x1032a1a8u))))
        {
            x0 = d21;
        }
        else
        {
            x0 = d21;
E_100cb620:
            x0 = (double)(XI_GLOBAL(float, 0x1032a1a8u));
        }
E_100cb628:
        ecx = 0u;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
L_100cb630: ;
E_100cb630:
        if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            goto L_100cb64b;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
E_100cb638:
        d22 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        if ((xi_fsw(x0, d22, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(x0, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
            goto L_100cb64b;
        }
        eax = xi_fsw(x0, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100cb645:
        if ((int32_t)(ecx + 1u) < 4)
        {
            ecx = ecx + 1u;
            goto L_100cb630;
        }
        ecx = ecx + 1u;
L_100cb64b: ;
E_100cb64b:
        if (ecx == 4u) goto L_100cb681;
E_100cb650:
        if ((int32_t)ecx > 2) goto L_100cb66e;
        eax = 2u;
L_100cb659: ;
E_100cb659:
        t23 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(t24));
        if ((int32_t)(eax - 1u) >= (int32_t)ecx)
        {
            eax = eax - 1u;
            goto L_100cb659;
        }
L_100cb66e: ;
E_100cb66e:
        t25 = xi_ld32(pnx_sp0 + (-80));
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(ebp));
        xi_stf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (float)((float)x0));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t25 + 1u));
        eax = t25 + 1u;
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_50 = t25 + 1u;
    }
L_100cb683: ;
E_100cb683:
    if ((int32_t)(ebx + 1u) < 5)
    {
        ebx = ebx + 1u;
        ebp = loc_58;
        esi = esi + 0x68u;
        edi = loc_50;
        goto L_100cb551;
    }
    ebp = loc_58;
    edi = loc_50;
L_100cb698: ;
E_100cb698:
    if ((int32_t)edi > 1)
    {
E_100cb69d:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        eax = 0u;
        edi = 1u;
    }
E_100cb6be:
    ecx = ebp + 0x184u;
    ebx = 0u;
L_100cb6c6: ;
E_100cb6c6:
    if ((int32_t)edi >= 4) goto L_100cb824;
E_100cb6cf:
    t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (516));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(t26));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (516)) != 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (516));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (516));
        esi = ecx - 4u;
E_100cb6e9:
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (176)) == 0u) goto L_100cb740;
E_100cb6f3:
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (178)) != 0u) goto L_100cb740;
E_100cb6fd:
        t27 = xi_ld32(XI_PTR(unsigned char *, ecx) + (520));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (524));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, ecx) + (528));
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t29));
        t30 = xi_ld32(XI_PTR(unsigned char *, ecx) + (532));
        xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t30));
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (580));
        xi_st32(XI_PTR(unsigned char *, ecx) + (60), (uint32_t)(t31));
        t32 = xi_ld32(XI_PTR(unsigned char *, ecx) + (584));
        xi_st32(XI_PTR(unsigned char *, ecx) + (64), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, ecx) + (588));
        xi_st32(XI_PTR(unsigned char *, ecx) + (68), (uint32_t)(t33));
L_100cb7c2: ;
E_100cb7c2:
        edx = 0u;
L_100cb7c4: ;
E_100cb7c4:
        if (xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            goto L_100cb7e3;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
E_100cb7cc:
        d41 = (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        if (d41 < (double)(XI_GLOBAL(float, 0x1032a22cu)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
            goto L_100cb7e3;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
E_100cb7dd:
        if ((int32_t)(edx + 1u) < 4)
        {
            edx = edx + 1u;
            goto L_100cb7c4;
        }
        edx = edx + 1u;
L_100cb7e3: ;
E_100cb7e3:
        if (edx != 4u)
        {
E_100cb7e8:
            if ((int32_t)edx > 2)
            {
                eax = 2u;
                goto L_100cb80a;
            }
            eax = 2u;
L_100cb7f1: ;
E_100cb7f1:
            t42 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(t42));
            t43 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(t43));
            if ((int32_t)(eax - 1u) >= (int32_t)edx)
            {
                eax = eax - 1u;
                goto L_100cb7f1;
            }
            eax = eax - 1u;
E_100cb806:
            ebp = loc_58;
L_100cb80a: ;
E_100cb80a:
            xi_st32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(0x3a83126fu));
            edi = edi + 1u;
        }
    }
E_100cb817:
    if ((int32_t)(ebx + 1u) < 5)
    {
        ecx = ecx + 0x68u;
        ebx = ebx + 1u;
        goto L_100cb6c6;
    }
L_100cb824: ;
E_100cb824:
    ebx = 0u;
    ebp = 0x104572b8u;
L_100cb82b: ;
E_100cb82b:
    if (xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) == 0u)
    {
E_100cb87c:
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
E_100cb833:
        edi = ebp;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 1u)
        {
E_100cb842:
            xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp + 0x34u));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, loc_58) + (0));
            t44 = xi_ld32(XI_PTR(unsigned char *, loc_58) + (0));
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
            t45 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)(ebp + 0x34u));
            t46 = (*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
            esi = ebp + 0x40u;
E_100cb85c:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
            t48 = (vec3_sub(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-112)))), 0u);
            t49 = (*out_ecx);
            t50 = (*out_edx);
            eax = t48;
            ecx = t49;
            edx = t50;
E_100cb863:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
            (YmCameraManager_fn_100274b0(esi, eax, 0u, pnx_st, pnx_top, 0u), 0u);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            ecx = t51;
            edx = t52;
E_100cb869:
            t53 = xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t53));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(esi - 0x3cu));
            *out_eax = t53;
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-124)));
            t54 = (vec3_scale_inplace(XI_CAST(uint32_t *, esi - 0x3cu), t53), 0u);
            eax = t54;
E_100cb877:
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_68 = xi_ld32(pnx_sp0 + (-104));
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
    }
E_100cb883:
    if ((int32_t)(ebp + 0x68u) < (int32_t)0x10457458u)
    {
        ebx = ebx + 4u;
        ebp = ebp + 0x68u;
        goto L_100cb82b;
    }
E_100cb891:
    eax = 0u;
    ecx = loc_58 + 0x180u;
    edx = loc_40;
    edi = loc_58;
L_100cb8a1: ;
E_100cb8a1:
    if (ecx == edx) goto L_100cb8ae;
E_100cb8a5:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 0x68u;
        goto L_100cb8a1;
    }
    eax = eax + 1u;
L_100cb8ae: ;
E_100cb8ae:
    if (eax == 4u)
    {
E_100cb8b3:
        eax = 0u;
    }
E_100cb8b5:
    t55 = eax * 0x68u + edi + 0x388u;
    XI_GLOBAL(uint32_t, 0x1048a308u) = (uint32_t)(t55);
;
    *out_eax = t55;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t56 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-108)));
    t57 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (560))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_100cb8d1:
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t59 = (Actor_SelectNearestLights_shared_step(XI_CAST(unsigned char *, edi + 0x710u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t60 = (*out_edx);
    edx = t60;
    ebx = edi + 0x710u;
    esi = -(eax != 0u) + 1u;
    eax = t59;
E_100cb8ea:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100cb91d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cb8f0:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100cb91d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cb8f6:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (48)) & 2u) == 0u)
    {
E_100cb8fc:
        eax = 0x104572b8u;
L_100cb901: ;
E_100cb901:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if ((int32_t)(eax + 0x68u) < (int32_t)0x10457458u)
        {
            eax = eax + 0x68u;
            goto L_100cb901;
        }
    }
E_100cb911:
    XI_GLOBAL(uint32_t, 0x104571d8u) = (uint32_t)(0x80707070u);
;
L_100cb939: ;
E_100cb939:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t65 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t66 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t66;
E_100cb943:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t67 = (XiZone_XiZone_GetFog(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), esi, eax), 0u);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100cb95f:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t69 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100cb96a:
    if (eax == 0u)
    {
E_100cb96e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        t71 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t71;
    }
E_100cb978:
    if (eax == edi) goto L_100cb996;
E_100cb981:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (136)) & 0x200u) != 0u) goto L_100cb996;
E_100cb989:
    eax = (xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) & 0xfbu);
L_100cbcc7: ;
E_100cbcc7:
    xi_st32(XI_PTR(unsigned char *, edi) + (2112), (uint32_t)(eax));
    t128 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x22u));
    t129 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t129));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t129), 0x22u, (uint32_t)(uintptr_t)(t128));
E_100cbce6:
    t130 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t130));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x24u));
    t131 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t131) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t131) + (0))), (uint32_t)(uintptr_t)(t131), 0x24u, (uint32_t)(uintptr_t)(t130));
E_100cbcfe:
    t132 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t132));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x25u));
    t133 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t133));
    *out_edx = t132;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t133) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (0))), (uint32_t)(uintptr_t)(t133), 0x25u, (uint32_t)(uintptr_t)(t132));
    t134 = (*out_edx);
    edx = t134;
E_100cbd16:
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t135 = (Actor_SelectNearestLights_shared_step(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t135;
E_100cbd22:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-96));
        ebp = xi_ld32(pnx_sp0 + (-100));
        esi = xi_ld32(pnx_sp0 + (-104));
        edi = xi_ld32(pnx_sp0 + (-108));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        ebx = xi_ld32(pnx_sp0 + (-96));
        ebp = xi_ld32(pnx_sp0 + (-100));
        esi = xi_ld32(pnx_sp0 + (-104));
        edi = xi_ld32(pnx_sp0 + (-108));
E_100cbd2c:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cbd32:
            if ((xi_ld8(XI_PTR(unsigned char *, eax) + (48)) & 2u) == 0u)
            {
E_100cbd38:
                eax = 0x104572b8u;
L_100cbd3d: ;
E_100cbd3d:
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
                if ((int32_t)(eax + 0x68u) < (int32_t)0x10457458u)
                {
                    eax = eax + 0x68u;
                    goto L_100cbd3d;
                }
            }
        }
    }
E_100cbd4d:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_100cb681: ;
E_100cb681:
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_100cb683;
L_100cb740: ;
E_100cb740:
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (520)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d34));
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (524)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d35));
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (528)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (float)((float)d36));
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (532)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (float)((float)d37));
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (580)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (60))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (60)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (60), (float)((float)d38));
    d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (584)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (64))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (64)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (64), (float)((float)d39));
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (588)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (68))) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (68)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (68), (float)((float)d40));
    goto L_100cb7c2;
L_100cb91d: ;
E_100cb91d:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t61 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_100cb927:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x104571d8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    (XiZone_XiZone_GetAmbient(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0x104571d8u, esi, eax, esi, 0u), 0u);
    t64 = (*out_edx);
    edx = t64;
    goto L_100cb939;
L_100cb996: ;
E_100cb996:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (2112));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (2112));
E_100cb9a5:
        xi_st32(XI_PTR(unsigned char *, edi) + (2116), (uint32_t)(0x42200000u));
        xi_st32(XI_PTR(unsigned char *, edi) + (2112), (uint32_t)(eax | 0x6000000u));
        eax = eax | 0x6000000u;
    }
E_100cb9b6:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) & 0x6000000u) != 0u) goto L_100cb9ce;
E_100cb9c2:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (136)) & 0x200u) == 0u) goto L_100cbcbf;
L_100cb9ce: ;
E_100cb9ce:
    d72 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (2116));
    if ((xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
E_100cb9f1:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (2116));
    }
    else
    {
E_100cb9e3:
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10331380u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (2116)));
    }
E_100cb9f7:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t73 = (uint8_t)(XI_GLOBAL(uint32_t, 0x104571d8u));
    d74 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e0u)));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t73));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d74));
    t75 = (uint8_t)((XI_GLOBAL(uint32_t, 0x104571d8u)) >> 8u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t73));
    d76 = (double)(float)(double)(int64_t)cow_i64(t73, 0u);
    xi_stf32(pnx_sp0 + (-64), (float)((float)d76));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)((XI_GLOBAL(uint8_t, 0x104571dau))));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)(double)(int32_t)t75));
    d77 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint8_t, 0x104571dau));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d77));
    d78 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)(float)d74);
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d78));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (XI_GLOBAL(uint8_t, 0x104571dau));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    t79 = (XI_GLOBAL(uint8_t, 0x104571dau));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t80 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits((double)(float)d78)), 0u);
    t81 = (*out_ecx);
    eax = t80;
    ecx = t81;
E_100cba60:
    d82 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * (double)(XI_GLOBAL(float, 0x1033137cu)));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d82));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t83 = (vec3_add_scalar(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits((double)(float)d82)), 0u);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_100cba7a:
    d86 = (double)xi_ldf32(pnx_sp0 + (-64));
    if (!(d86 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100cba8e:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        loc_40 = 0u;
    }
E_100cba96:
    d87 = (double)xi_ldf32(pnx_sp0 + (-60));
    if (!(d87 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100cbaa7:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        loc_3c = 0u;
    }
E_100cbaaf:
    d88 = (double)xi_ldf32(pnx_sp0 + (-56));
    if (!(d88 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d88, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d88;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d88, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d88;
E_100cbac0:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_100cbac8:
    if ((xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100cbadb:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x437f0000u));
        loc_40 = 0x437f0000u;
    }
E_100cbae3:
    if ((xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100cbaf6:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x437f0000u));
        loc_3c = 0x437f0000u;
    }
E_100cbafe:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100cbb0d:
        x0 = (double)(XI_GLOBAL(float, 0x10329a20u));
    }
E_100cbb15:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_100cbb1a:
    *out_ecx = ecx;
    *out_edx = edx;
    d92 = (double)xi_ldf32(pnx_sp0 + (-60));
    xi_fpush(pnx_st, pnx_top, d92);
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t93 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    ecx = t94;
    edx = t95;
    ebp = eax << 8u;
    eax = t93;
E_100cbb28:
    d96 = (double)xi_ldf32(pnx_sp0 + (-64));
    xi_fpush(pnx_st, pnx_top, d96);
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t97 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    ebp = (ebp | eax) << 8u;
    eax = t97;
E_100cbb36:
    t98 = xi_ld32(pnx_sp0 + (-76));
    XI_GLOBAL(uint32_t, 0x104571d8u) = (uint32_t)(ebp | eax);
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint8_t)t98));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    d99 = (double)(float)(double)(int64_t)cow_i64((uint8_t)t98, 0u);
    xi_stf32(pnx_sp0 + (-64), (float)((float)d99));
    t100 = (uint8_t)(t98 >> 8u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    d101 = (double)(float)(double)(int64_t)cow_i64(t100, 0u);
    xi_stf32(pnx_sp0 + (-60), (float)((float)d101));
    t102 = (uint8_t)(t98 >> 0x10u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t102));
    t103 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t103));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    d104 = (double)(float)(double)(int64_t)cow_i64(t102, 0u);
    xi_stf32(pnx_sp0 + (-56), (float)((float)d104));
    *out_eax = t103;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t100;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t105 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t103), 0u);
    t106 = (*out_ecx);
    t107 = (*out_edx);
    eax = t105;
    ecx = t106;
    edx = t107;
E_100cbb9e:
    d108 = (double)xi_ldf32(pnx_sp0 + (-64));
    if (!(d108 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d108, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d108, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100cbbb2:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        loc_40 = 0u;
    }
E_100cbbba:
    d109 = (double)xi_ldf32(pnx_sp0 + (-60));
    if (!(d109 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d109, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d109, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100cbbcb:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        loc_3c = 0u;
    }
E_100cbbd3:
    d110 = (double)xi_ldf32(pnx_sp0 + (-56));
    if (!(d110 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d110, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d110, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100cbbe4:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        loc_38 = 0u;
    }
E_100cbbec:
    if ((xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cbbff:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x437f0000u));
        loc_40 = 0x437f0000u;
    }
E_100cbc07:
    if ((xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cbc1a:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x437f0000u));
        loc_3c = 0x437f0000u;
    }
E_100cbc22:
    if ((xi_fsw(cow_bits2f(loc_38), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_38), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_38), (double)(XI_GLOBAL(float, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cbc35:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x437f0000u));
        loc_38 = 0x437f0000u;
    }
E_100cbc3d:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, cow_bits2f(loc_38));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t111 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t112 = (*out_ecx);
    t113 = (*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
E_100cbc46:
    *out_ecx = ecx;
    *out_edx = edx;
    d114 = (double)xi_ldf32(pnx_sp0 + (-60));
    xi_fpush(pnx_st, pnx_top, d114);
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t115 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t116 = (*out_ecx);
    t117 = (*out_edx);
    ecx = t116;
    edx = t117;
    ebp = eax << 8u;
    eax = t115;
E_100cbc54:
    *out_ecx = ecx;
    *out_edx = edx;
    d118 = (double)xi_ldf32(pnx_sp0 + (-64));
    xi_fpush(pnx_st, pnx_top, d118);
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t119 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_ecx);
    t121 = (*out_edx);
    ecx = t120;
    edx = t121;
    ebp = (ebp | eax) << 8u;
    eax = t119;
E_100cbc62:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp | eax));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t122 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    d123 = xi_fpop(pnx_st, pnx_top);
    eax = t122;
    x0 = d123;
E_100cbc6d:
    d124 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (2116)) - x0);
    xi_stf32(XI_PTR(unsigned char *, edi) + (2116), (float)((float)d124));
    if (d124 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_100cbc86:
        t125 = xi_ld32(XI_PTR(unsigned char *, edi) + (2112));
        xi_st32(XI_PTR(unsigned char *, edi) + (2116), (uint32_t)(0x42200000u));
        t126 = (((t125 & 0xfe000000u) - 1u ^ t125) & 0x6000000u) ^ t125;
        xi_st32(XI_PTR(unsigned char *, edi) + (2112), (uint32_t)(t126));
        if ((((t125 & 0xfe000000u) - 1u ^ t125 ^ t125) & 0x6000000u) == 0u)
        {
E_100cbcb0:
            t127 = (xi_ld32(XI_PTR(unsigned char *, edi) + (136)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, edi) + (136)) >> 8u & 0xfdu) << 8u;
            xi_st32(XI_PTR(unsigned char *, edi) + (136), (uint32_t)(t127));
        }
    }
L_100cbcbf: ;
E_100cbcbf:
    eax = (xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (2112)) | 4u);
    goto L_100cbcc7;
}
