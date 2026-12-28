/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_OnMove_101ce360.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_OnMove_inner_step_101cd060.h"
#include "YkFurniture_SendPos_101ccf50.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "YkFurniture_try_move_101cd0a0.h"
#include "YkMyroom_DispAvailableGrid_101d5dc0.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"
#include "YkMyroom_YkMyroom_PlaySE_101d56a0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkFurniture_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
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
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
    switch (pnx_entry)
    {
    case 0x101ce376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce376;
    case 0x101ce38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce38d;
    case 0x101ce39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce39d;
    case 0x101ce3d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce3d3;
    case 0x101ce3ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce3dd;
    case 0x101ce3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce3f4;
    case 0x101ce40fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce40f;
    case 0x101ce43du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce43d;
    case 0x101ce44bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce44b;
    case 0x101ce460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce460;
    case 0x101ce478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce478;
    case 0x101ce48cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce48c;
    case 0x101ce4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce4a4;
    case 0x101ce4b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce4b8;
    case 0x101ce4d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce4d0;
    case 0x101ce4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce4e4;
    case 0x101ce4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce4fc;
    case 0x101ce500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce500;
    case 0x101ce512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce512;
    case 0x101ce52cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce52c;
    case 0x101ce535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce535;
    case 0x101ce53cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce53c;
    case 0x101ce553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce553;
    case 0x101ce561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce561;
    case 0x101ce568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce568;
    case 0x101ce571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce571;
    case 0x101ce580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce580;
    case 0x101ce5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce5f7;
    case 0x101ce60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce60f;
    case 0x101ce620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce620;
    case 0x101ce625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce625;
    case 0x101ce62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce62a;
    case 0x101ce63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce63b;
    case 0x101ce64bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce64b;
    case 0x101ce65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce65a;
    case 0x101ce669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce669;
    case 0x101ce681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce681;
    case 0x101ce690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce690;
    default: break;
    }
E_101ce360:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101ce690;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ce376:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = CTkInputCtrl_fn_10123a70(0x42u, 0x8fu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8fu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101ce3dd;
    }
    eax = t4;
    edx = t6;
E_101ce38d:
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x106631d4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (YkMyroom_DispAvailableGrid(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ce3d3;
    }
    eax = t8;
    edx = t10;
E_101ce39d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (uint32_t)(uintptr_t)((YkFurniture_SendPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, 0u, eax, 0u, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)(YkFurniture_ChangeMode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t11, 0u, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (YkMyroom_SetFurnitureColor((XI_GLOBAL(uint32_t, 0x106631d4u)), 0x80808080u, t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    t17 = (YkMyroom_YkMyroom_PlaySE(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 2u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t17 & 0xffffff00u) | 1u;
L_101ce3d3: ;
E_101ce3d3:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t18 & 0xffffff00u) | 1u;
L_101ce3dd: ;
E_101ce3dd:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = CTkInputCtrl_fn_10123a70(0x42u, 0x90u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x90u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101ce44b;
    }
    eax = t19;
    edx = t21;
E_101ce3f4:
    t22 = (eax & 0xffffff00u) | xi_ld8(self + (5));
    t23 = xi_ld32(self + (16));
    *out_eax = t22;
    *out_ecx = t23;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t24 = CTkInspect_fn_100eb490(t23, t22, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, t24) + (17)) & 0x40u) == 0u)
    {
        eax = t24 + 0x10u;
        ecx = (t25 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t24) + (17));
        edx = t26;
        goto L_101ce43d;
    }
    eax = t24 + 0x10u;
    edx = t26;
E_101ce40f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = (uint32_t)(uintptr_t)((YkFurniture_SendPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0u, eax, 0u, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)(YkFurniture_ChangeMode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t27, 0u, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    t32 = (YkMyroom_SetFurnitureColor(t31, 0x80808080u, t29, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, t33), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t35 & 0xffffff00u) | 1u;
L_101ce43d: ;
E_101ce43d:
    xi_st8(self + (46), (uint8_t)(1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t36 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t36 & 0xffffff00u) | 1u;
L_101ce44b: ;
E_101ce44b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t37 = CTkInputCtrl_fn_10123a70(0x42u, 0x34u, 0u, (*out_edx), (pnx_esp - 0x14u), 0x34u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if ((uint8_t)t37 == 0u)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        edi = 0u;
    }
    else
    {
        eax = t37;
        edx = t39;
E_101ce460:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t40 = YkFurniture_OnMove_inner_step(3u, eax, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_edx);
        *out_edx = t41;
    t42 = (uint32_t)(uintptr_t)(YkFurniture_try_move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t40, 0u, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = (uint8_t)t42;
        ecx = t43;
        edx = t44;
        edi = (uint8_t)t42;
    }
E_101ce478:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = CTkInputCtrl_fn_10123a70(0x42u, 0x33u, 0u, (*out_edx), (pnx_esp - 0x14u), 0x33u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if ((uint8_t)t45 == 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
    }
    else
    {
        eax = t45;
        edx = t47;
E_101ce48c:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t48 = YkFurniture_OnMove_inner_step(1u, eax, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_edx);
        *out_edx = t49;
    t50 = (uint32_t)(uintptr_t)(YkFurniture_try_move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t48, 0u, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = (uint8_t)t50;
        ecx = t51;
        edx = t52;
        edi = (uint8_t)t50;
    }
E_101ce4a4:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t53 = CTkInputCtrl_fn_10123a70(0x42u, 0x31u, 0u, (*out_edx), (pnx_esp - 0x14u), 0x31u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if ((uint8_t)t53 == 0u)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
    }
    else
    {
        eax = t53;
        edx = t55;
E_101ce4b8:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t56 = YkFurniture_OnMove_inner_step(0u, eax, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_edx);
        *out_edx = t57;
    t58 = (uint32_t)(uintptr_t)(YkFurniture_try_move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t56, 0u, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = (uint8_t)t58;
        ecx = t59;
        edx = t60;
        edi = (uint8_t)t58;
    }
E_101ce4d0:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t61 = CTkInputCtrl_fn_10123a70(0x42u, 0x32u, 0u, (*out_edx), (pnx_esp - 0x14u), 0x32u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if ((uint8_t)t61 == 0u)
    {
        eax = t61;
        ecx = t62;
        edx = t63;
    }
    else
    {
        eax = t61;
        edx = t63;
E_101ce4e4:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t64 = YkFurniture_OnMove_inner_step(2u, eax, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t65 = (*out_edx);
        *out_edx = t65;
    t66 = (uint32_t)(uintptr_t)(YkFurniture_try_move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t64, 0u, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t67 = (*out_ecx);
        t68 = (*out_edx);
        eax = (uint8_t)t66;
        ecx = t67;
        edx = t68;
        edi = (uint8_t)t66;
    }
E_101ce4fc:
    if (edi == 0u) goto L_101ce512;
E_101ce500:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t69 = (YkMyroom_YkMyroom_PlaySE(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t69 & 0xffffff00u) | 1u;
L_101ce512: ;
E_101ce512:
    *out_edx = edx;
    t70 = xi_ld32(self + (32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t71 = CTkInputCtrl_fn_10123a70(0x42u, 0x8du, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8du, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if ((uint8_t)t71 == 0u)
    {
        eax = t71;
        ecx = t72;
        edx = t73;
        edi = t70;
    }
    else
    {
        ecx = t72;
        edx = t73;
        edi = t70;
E_101ce52c:
        t74 = xi_ld32(self + (32)) - 1u;
        t75 = xi_ld32(self + (32));
        xi_st32(self + (32), (uint32_t)(t74));
        if ((int32_t)(t75 - 1u) >= 0)
        {
            eax = t74;
        }
        else
        {
            eax = t74;
E_101ce535:
            xi_st32(self + (32), (uint32_t)(3u));
        }
    }
E_101ce53c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t76 = CTkInputCtrl_fn_10123a70(0x42u, 0x8eu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8eu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    if ((uint8_t)t76 == 0u)
    {
        eax = t76;
        edx = t77;
    }
    else
    {
        edx = t77;
E_101ce553:
        t78 = xi_ld32(self + (32)) + 1u;
        xi_st32(self + (32), (uint32_t)(t78));
        if ((int32_t)t78 < 4)
        {
            eax = t78;
        }
        else
        {
            eax = t78;
E_101ce561:
            xi_st32(self + (32), (uint32_t)(0u));
        }
    }
E_101ce568:
    if (edi != xi_ld32(self + (32)))
    {
E_101ce571:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t79 = (uint32_t)(uintptr_t)(YkFurniture_CanHang((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t80 = (*out_edx);
        if ((uint8_t)t79 != 0u)
        {
            eax = t79;
        }
        else
        {
            eax = t79;
            edx = t80;
E_101ce580:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
    t81 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t82 = t81 - (uint32_t)((int32_t)t81 >> 0x1fu);
            *out_eax = t82;
    t83 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t84 = t83 - (uint32_t)((int32_t)t83 >> 0x1fu);
            t85 = xi_ld32(self + (32));
            (YkFurniture_SetDirInt(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t85, eax, in_ebp, ebx, edi, edx, in_esi, in_fswx, ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t86 = xi_ld32(self + (28));
            t87 = xi_ld32(self + (24));
            t88 = xi_ld32(self + (20));
            t89 = (uint32_t)(int8_t)xi_ld8(self + (6));
            *out_eax = t89;
            *out_edx = t88;
    t90 = (uint32_t)(uintptr_t)((YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t89, t88, t87, t86, edx, 0u, (pnx_esp - 0x14u), t89, t86, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            t91 = (*out_edx);
    t92 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t93 = t92 - (uint32_t)((int32_t)t92 >> 0x1fu);
            *out_eax = t93;
    t94 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t95 = (uint32_t)((int32_t)t84 >> 1u) - (uint32_t)((int32_t)(t94 - (uint32_t)((int32_t)t94 >> 0x1fu)) >> 1u);
            t96 = (uint32_t)((int32_t)t82 >> 1u) - (uint32_t)((int32_t)t93 >> 1u);
            *out_eax = (uint32_t)((int32_t)(t94 - (uint32_t)((int32_t)t94 >> 0x1fu)) >> 1u);
            *out_edx = (uint32_t)((int32_t)t94 >> 0x1fu);
    t97 = (uint32_t)(uintptr_t)(YkFurniture_Move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t96, t95, ebx, edi, 0u, (pnx_esp - 0xcu), t96, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t98 = (*out_edx);
            *out_edx = t98;
    t99 = (uint32_t)(uintptr_t)((YkFurniture_CanPutOn((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t100 = (*out_edx);
            if ((uint8_t)t99 == 0u)
            {
                eax = t99;
                edx = t100;
            }
            else
            {
                eax = t99;
                edx = t100;
E_101ce5f7:
                t101 = xi_ld32(self + (20));
                xi_st32(self + (24), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
    t102 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t103 = (*out_edx);
                if ((int32_t)t101 >= (int32_t)(t102 + xi_ld32(self + (20)))) goto L_101ce669;
                eax = t102 + xi_ld32(self + (20));
                edx = t103;
                ebx = t101;
L_101ce60f: ;
E_101ce60f:
                *out_eax = eax;
                *out_edx = edx;
                t104 = xi_ld32(self + (28));
                pnx_esp = pnx_sp0_src - 0x10u;
    t105 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t106 = (*out_edx);
                if ((int32_t)t104 >= (int32_t)(t105 + xi_ld32(self + (28))))
                {
                    eax = t105 + xi_ld32(self + (28));
                    edx = t106;
                    goto L_101ce65a;
                }
                eax = t105 + xi_ld32(self + (28));
                edx = t106;
                edi = t104;
L_101ce620: ;
E_101ce620:
                if ((int32_t)ebx < 20)
                {
E_101ce625:
                    if ((int32_t)edi < 26)
                    {
E_101ce62a:
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t107 = YkMyroom_YkMyroom_GetGridHeight(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t108 = (*out_edx);
                        if ((int32_t)t107 <= 0)
                        {
                            eax = t107;
                            edx = t108;
                        }
                        else
                        {
                            eax = t107;
                            edx = t108;
E_101ce63b:
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t109 = YkMyroom_YkMyroom_GetGridHeight(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                            t110 = (*out_edx);
                            xi_st32(self + (24), (uint32_t)(t109));
                            eax = t109;
                            edx = t110;
                        }
                    }
                }
E_101ce64b:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
    t111 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t112 = (*out_edx);
                if ((int32_t)(edi + 1u) < (int32_t)(t111 + xi_ld32(self + (28))))
                {
                    eax = t111 + xi_ld32(self + (28));
                    edx = t112;
                    edi = edi + 1u;
                    goto L_101ce620;
                }
                eax = t111 + xi_ld32(self + (28));
                edx = t112;
L_101ce65a: ;
E_101ce65a:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
    t113 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t114 = (*out_edx);
                if ((int32_t)(ebx + 1u) < (int32_t)(t113 + xi_ld32(self + (20))))
                {
                    eax = t113 + xi_ld32(self + (20));
                    edx = t114;
                    ebx = ebx + 1u;
                    goto L_101ce60f;
                }
L_101ce669: ;
E_101ce669:
                t115 = xi_ld32(self + (28));
                t116 = xi_ld32(self + (24));
                t117 = xi_ld32(self + (20));
                t118 = (uint32_t)(int8_t)xi_ld8(self + (6));
                *out_eax = t117;
                *out_edx = t116;
                pnx_esp = pnx_sp0_src - 0x10u;
    t119 = (uint32_t)(uintptr_t)((YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t118, t117, t116, t115, edx, 0u, (pnx_esp - 0x14u), t118, t115, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t120 = (*out_edx);
                eax = t119;
                edx = t120;
            }
E_101ce681:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t121 = (YkMyroom_YkMyroom_PlaySE(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            eax = t121;
        }
    }
L_101ce690: ;
E_101ce690:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
