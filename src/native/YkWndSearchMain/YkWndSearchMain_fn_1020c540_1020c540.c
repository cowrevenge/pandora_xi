/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_1020c540_1020c540.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkPartyListBase_IsLeader_10203310.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step_100fd370.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndSearchMain_fn_1020c540(uint32_t pnx_entry, struct YkWndSearchMain *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1020c559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c559;
    case 0x1020c561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c561;
    case 0x1020c56au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c56a;
    case 0x1020c571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c571;
    case 0x1020c583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c583;
    case 0x1020c587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c587;
    case 0x1020c589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c589;
    case 0x1020c5a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5a7;
    case 0x1020c5b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5b4;
    case 0x1020c5c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5c0;
    case 0x1020c5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5ea;
    case 0x1020c5f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5f3;
    case 0x1020c5fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c5fa;
    case 0x1020c602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c602;
    case 0x1020c605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c605;
    case 0x1020c626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c626;
    case 0x1020c645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c645;
    case 0x1020c65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c65a;
    case 0x1020c671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c671;
    case 0x1020c679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c679;
    case 0x1020c67eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c67e;
    case 0x1020c682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c682;
    case 0x1020c689u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c689;
    case 0x1020c692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c692;
    case 0x1020c6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6a2;
    case 0x1020c6afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6af;
    case 0x1020c6c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6c8;
    case 0x1020c6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6d9;
    case 0x1020c6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6e5;
    case 0x1020c6f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c6f7;
    case 0x1020c701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c701;
    case 0x1020c70du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c70d;
    case 0x1020c713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c713;
    case 0x1020c71fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c71f;
    case 0x1020c728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c728;
    case 0x1020c734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c734;
    case 0x1020c73au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c73a;
    case 0x1020c749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c749;
    case 0x1020c75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c75a;
    case 0x1020c791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c791;
    case 0x1020c79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c79d;
    default: break;
    }

    *out_edx = in_edx;
    t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), (pnx_sp0_src - 0xcu));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1020c79d;
    }
    edx = t2;
    edi = t1;
    E_1020c559: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 8u & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    E_1020c56a: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    E_1020c561: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
    }
    E_1020c571: ;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t4 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t3), 1u, 1u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1020c587: ;
        loc_c = 0x12u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1020c583: ;
        loc_c = 0x11u;
    }
    E_1020c589: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_c, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, loc_c, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    *out_edi = edi;
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 1u, t7, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t9;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t9;
    E_1020c5a7: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x3c390u)) != xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x3c390u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x3c390u));
    E_1020c5b4: ;
            *out_eax = eax;
            *out_edx = edx;
            t10 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    E_1020c5c0: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t12), 4u, 1u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t14 = (*out_edx);
    *out_edi = edi;
    *out_edx = t14;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t15), 5u, 1u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x58u)) == 3u)
    {
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        ecx = t16;
        edx = t17;
    E_1020c5ea: ;
        if ((xi_ld32(XI_PTR(unsigned char *, eax + 0x5cu)) & 0x1000000u) != 0u)
        {
    E_1020c5f3: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
        }
    }
    E_1020c5fa: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_1020c626;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_1020c602: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1020c65a;
    }
    eax = eax - 1u;
    E_1020c605: ;
    *out_eax = eax;
    *out_edx = edx;
    t18 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x3bcu, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x3bcu, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    *out_edi = edi;
    *out_edx = t19;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t21 = (CTkMenuCtrlData_SetButtonHelpString(t20, 4u, t18, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    loc_c = 0x3bdu;
L_1020c645: ;
    E_1020c645: ;
    *out_eax = eax;
    *out_edx = edx;
    t30 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_c, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, loc_c, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_edi = edi;
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); t32 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 5u, t30, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_1020c65a: ;
    E_1020c65a: ;
    t34 = xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_edx = edx;
    t35 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    t36 = YkPartyListBase_IsParty(t34, 1u, 1u, eax, (pnx_sp0_src - 0x18u), out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((uint8_t)t36 != 0u)
    {
        eax = t36;
        edx = t38;
        goto L_1020c6d9;
    }
    ecx = t37;
    edx = t38;
    E_1020c671: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 8u & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
        goto L_1020c6d9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    E_1020c679: ;
    if ((eax >> 8u & 0x20u) == 0u) goto L_1020c682;
    E_1020c67e: ;
    if ((eax & 8u) == 0u) goto L_1020c6d9;
L_1020c682: ;
    E_1020c682: ;
    if ((eax & 0x10000000u) != 0u) goto L_1020c6d9;
    E_1020c689: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1020c6e5;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_1020c692: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x3c350u)) == xi_ld16(XI_PTR(unsigned char *, edi + 0x2cu)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x3c350u));
        edx = xi_ld16(XI_PTR(unsigned char *, edi + 0x2cu));
        goto L_1020c6e5;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x3c350u));
    edx = xi_ld16(XI_PTR(unsigned char *, edi + 0x2cu));
    E_1020c6a2: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t39 = (YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(eax, &pnx_callee_eax), pnx_callee_eax); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((uint8_t)t39 != 0u)
    {
        ecx = t40;
        edx = t41;
        goto L_1020c6e5;
    }
    ecx = t40;
    edx = t41;
    E_1020c6af: ;
    t42 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t42;
    *out_edx = edx;
    t43 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t44 = FFWCaSetQueryDefaultZone(t42);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if ((t44 & 4u) == 0u)
    {
        eax = t44;
        edx = t46;
        goto L_1020c6d9;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
    E_1020c6c8: ;
    t47 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x2cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t47;
    t48 = FFWCaSetQueryDefaultZone(t47);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((t48 & 4u) != 0u)
    {
        ecx = t49;
        edx = t50;
        goto L_1020c6e5;
    }
    eax = t48;
    edx = t50;
L_1020c6d9: ;
    E_1020c6d9: ;
    *out_edx = edx;
    t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t51), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
L_1020c6e5: ;
    E_1020c6e5: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    E_1020c6f7: ;
        if (xi_ld16(XI_PTR(unsigned char *, eax + 0x210u)) != 0u)
        {
    E_1020c701: ;
            *out_eax = eax;
            *out_edx = edx;
            t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t55 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t54), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t56 = (*out_ecx);
            t57 = (*out_edx);
            eax = t55;
            ecx = t56;
            edx = t57;
        }
    }
    E_1020c70d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 0x24u)) == 0x17u)
    {
    E_1020c713: ;
        *out_eax = eax;
        *out_edx = edx;
        t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t59 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t58), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    }
    E_1020c71f: ;
    *out_edx = edx;
    t62 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, ecx), eax, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t63 = (*out_edx);
    if ((uint8_t)t62 == 0u)
    {
        eax = t62;
        edx = t63;
    }
    else
    {
        eax = t62;
        edx = t63;
    E_1020c728: ;
        *out_eax = eax;
        *out_edx = edx;
        t64 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    }
    E_1020c734: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi + 0x34u)) & 8u) == 0u) goto L_1020c79d;
    E_1020c73a: ;
    *out_eax = eax;
    *out_edx = edx;
    t66 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t67 = (*out_edx);
    if (t66 == 5u)
    {
        eax = t66;
        edx = t67;
        goto L_1020c79d;
    }
    eax = t66;
    edx = t67;
    E_1020c749: ;
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_edx = edx;
    t68 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    t69 = YkPartyListBase_IsLeader(1u);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if ((uint8_t)t69 == 0u)
    {
        eax = t69;
        edx = t71;
        goto L_1020c791;
    }
    eax = t69;
    ecx = t70;
    edx = t71;
    E_1020c75a: ;
    *out_eax = eax;
    t72 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t73 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t72)) + 0x160u));
    *out_edi = edi;
    *out_edx = t73;
    t74 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t75 = (CTkMenuCtrlData_set_button_state(t74, 3u, t73, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    *out_edx = t77;
    t78 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x61u, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    *out_edi = edi;
    *out_edx = t79;
    { pnx_callee_eax = (*out_eax); t80 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 3u, t78, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t81 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t81;
    return t80;
L_1020c626: ;
    E_1020c626: ;
    *out_eax = eax;
    *out_edx = edx;
    t24 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x3bau, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x3bau, &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_edx);
    *out_edi = edi;
    *out_edx = t25;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t27 = (CTkMenuCtrlData_SetButtonHelpString(t26, 4u, t24, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    loc_c = 0x3bbu;
    goto L_1020c645;
L_1020c791: ;
    E_1020c791: ;
    *out_eax = eax;
    *out_edx = edx;
    t82 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
L_1020c79d: ;
    E_1020c79d: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
