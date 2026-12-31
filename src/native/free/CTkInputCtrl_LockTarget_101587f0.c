/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101587f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_CancelTarget_10158ff0.h"
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"
#include "CTkInputCtrl_GetPartyTarget_10158b60.h"
#include "CTkInputCtrl_GetShortCutTarget_10158ca0.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CXiActor_FindNearestToTarget_Mode0_10083ec0.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"
#include "Target_FindNearestOnLocalPositiveX_10083620.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_CXiActor_FindNearestToTarget_Mode2_10083f00.h"
#include "YkMyroom_fn_10123e80_10123e80.h"
#include "YkWndPartyList_fn_102034a0_102034a0.h"
#include "YmSePlayTargetCursor_10037dd0.h"

uint32_t CTkInputCtrl_LockTarget(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10158801u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158801;
    case 0x10158808u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158808;
    case 0x10158812u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158812;
    case 0x10158817u: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158817;
    case 0x1015881cu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015881c;
    case 0x10158823u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158823;
    case 0x1015882fu: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015882f;
    case 0x10158836u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158836;
    case 0x1015884du: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015884d;
    case 0x10158858u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158858;
    case 0x10158866u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158866;
    case 0x10158874u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158874;
    case 0x10158884u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158884;
    case 0x10158894u: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158894;
    case 0x1015889eu: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015889e;
    case 0x101588b4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588b4;
    case 0x101588c0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588c0;
    case 0x101588d1u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588d1;
    case 0x101588dbu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588db;
    case 0x101588efu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588ef;
    case 0x101588f9u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101588f9;
    case 0x1015890du: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015890d;
    case 0x1015891du: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015891d;
    case 0x1015892du: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015892d;
    case 0x10158940u: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158940;
    case 0x10158956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158956;
    case 0x1015896du: in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015896d;
    case 0x1015897fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015897f;
    case 0x10158993u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158993;
    case 0x101589a7u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589a7;
    case 0x101589b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589b2;
    case 0x101589beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589be;
    case 0x101589c5u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589c5;
    case 0x101589c9u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589c9;
    case 0x101589d0u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589d0;
    case 0x101589d7u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589d7;
    case 0x101589dcu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589dc;
    case 0x101589e3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589e3;
    case 0x101589edu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589ed;
    case 0x101589f4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589f4;
    case 0x101589fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101589fc;
    case 0x10158a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158a03;
    case 0x10158a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158a1c;
    case 0x10158a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10158a21;
    default: break;
    }
E_101587f0:
    if ((xi_ld8(self + (92)) & 3u) == 0u) goto L_10158823;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (92));
E_10158801:
    if (xi_ld8(self + (89)) != 0u) goto L_10158823;
E_10158808:
    if (xi_ld32(self + (196)) != 0u) goto L_10158823;
E_10158812:
    if (arg1 == 1u) goto L_10158823;
E_10158817:
    if (arg1 - 1u == 4u) goto L_10158823;
E_1015881c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (arg1 - 5u & 0xffffff00u) | 1u;
L_10158823: ;
E_10158823:
    if (arg1 - 1u > 0x1bu)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        edi = 0u;
        goto L_101589fc;
    }
E_1015882f:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10158a2cu + arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10158836u: goto L_10158836;
    case 0x1015884du: goto L_1015884d;
    case 0x10158866u: goto L_10158866;
    case 0x10158874u: goto L_10158874;
    case 0x10158884u: goto L_10158884;
    case 0x10158894u: goto L_10158894;
    case 0x101588b4u: goto L_101588b4;
    case 0x101588d1u: goto L_101588d1;
    case 0x101588efu: goto L_101588ef;
    case 0x1015890du: goto L_1015890d;
    case 0x1015891du: goto L_1015891d;
    case 0x1015892du: goto L_1015892d;
    case 0x10158940u: goto L_10158940;
    case 0x1015896du: goto L_1015896d;
    case 0x10158993u: goto L_10158993;
    case 0x101589a7u: goto L_101589a7;
    case 0x101589c5u: goto L_101589c5;
    case 0x101589c9u: goto L_101589c9;
    case 0x101589d0u: goto L_101589d0;
    case 0x101589d7u: goto L_101589d7;
    default: XI_TRAP(0x1015882fu, "switch");
    }
    return 0;
L_10158836: ;
E_10158836:
    t49 = xi_ld32(self + (100));
    t50 = xi_ld32(self + (96));
    *out_eax = t49;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = Target_FindNearestOnLocalPositiveX(0u, t50, t49, in_ebp, ebx, edi, edx, in_esi, in_fswx, ebx, edi, in_esi, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    edi = t51;
L_101589fc: ;
E_101589fc:
    if (edi == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
E_10158a03:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
    t53 = (uint32_t)(uintptr_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, 0u, ebx, edi, edx, 0u, (pnx_esp - 0x10u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t54 = (*out_edx);
        *out_edx = t54;
    t55 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t56 = (*out_ecx);
        t57 = (*out_edx);
        if (t55 != edi)
        {
            eax = t55;
            ebx = (in_ebx & 0xffffff00u) | (uint8_t)t53;
        }
        else
        {
            eax = t55;
            ecx = t56;
            edx = t57;
            ebx = (in_ebx & 0xffffff00u) | (uint8_t)t53;
E_10158a1c:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t58 = YmSePlayTargetCursor(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t58;
        }
    }
E_10158a21:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1015884d: ;
E_1015884d:
    if (xi_ld8(self + (34)) != 0u)
    {
        eax = (arg1 - 1u & 0xffffff00u) | xi_ld8(self + (34));
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = (arg1 - 1u & 0xffffff00u) | xi_ld8(self + (34));
E_10158858:
        *out_eax = eax;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = (uint32_t)(uintptr_t)((CTkInputCtrl_GetMouseTarget((uint32_t)(uintptr_t)(self), eax, ebx, edi, (*out_esi), in_fswx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
        edi = t47;
    }
    goto L_101589fc;
L_10158866: ;
E_10158866:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (uint32_t)(uintptr_t)(CTkInputCtrl_GetPartyTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 - 1u, ebx, in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    edi = t45;
    goto L_101589fc;
L_10158874: ;
E_10158874:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = (uint32_t)(uintptr_t)(CTkInputCtrl_GetLRTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, arg1 - 1u, ebx, edi, in_edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    edi = t43;
    goto L_101589fc;
L_10158884: ;
E_10158884:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t41 = (uint32_t)(uintptr_t)(CTkInputCtrl_GetLRTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, arg1 - 1u, ebx, edi, in_edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    edi = t41;
    goto L_101589fc;
L_10158894: ;
E_10158894:
    if ((xi_ld8(self + (96)) & 4u) == 0u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
E_1015889e:
        *out_eax = arg1 - 1u;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t39 = (YkWndPartyList_fn_102034a0(arg1 - 6u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
        edi = t39;
    }
    goto L_101589fc;
L_101588b4: ;
E_101588b4:
    if ((xi_ld32(self + (96)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(self + (96));
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(self + (96));
E_101588c0:
        *out_eax = eax;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t37 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
        edi = t37;
    }
    goto L_101589fc;
L_101588d1: ;
E_101588d1:
    if ((xi_ld8(self + (96)) & 8u) == 0u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
E_101588db:
        *out_eax = arg1 - 1u;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t35 = (YkWndPartyList_fn_102034a0(6u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
        edi = t35;
    }
    goto L_101589fc;
L_101588ef: ;
E_101588ef:
    if ((xi_ld8(self + (96)) & 8u) == 0u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
E_101588f9:
        *out_eax = arg1 - 1u;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t33 = (YkWndPartyList_fn_102034a0(0xcu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
        edi = t33;
    }
    goto L_101589fc;
L_1015890d: ;
E_1015890d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t31 = (uint32_t)(uintptr_t)(CTkInputCtrl_GetShortCutTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, arg1 - 1u, in_ebp, ebx, in_edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    edi = t31;
    goto L_101589fc;
L_1015891d: ;
E_1015891d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t29 = (uint32_t)(uintptr_t)(CTkInputCtrl_GetShortCutTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, arg1 - 1u, in_ebp, ebx, in_edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    edi = t29;
    goto L_101589fc;
L_1015892d: ;
E_1015892d:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = (XiActor_CXiActor_FindNearestToTarget_Mode2(0x10u, 0u, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    edi = t27;
    goto L_101589fc;
L_10158940: ;
E_10158940:
    *out_eax = arg1 - 1u;
    *out_ecx = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = (CXiActor_FindNearestToTarget_Mode1(0x12u, 0u, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        eax = t20;
        edx = t22;
        edi = t20;
    }
    else
    {
        ecx = t21;
E_10158956:
        t23 = xi_ld32(self + (100));
        t24 = xi_ld32(self + (96));
        *out_eax = t24;
        *out_edx = t23;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t25 = (CXiActor_FindNearestToTarget_Mode1(t24, t23, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        edi = t25;
    }
    goto L_101589fc;
L_1015896d: ;
E_1015896d:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = (CXiActor_FindNearestToTarget_Mode1(0x10u, 0u, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t15;
        edi = t14;
    }
    else
    {
        eax = t14;
E_1015897f:
        t16 = xi_ld32(self + (100));
        t17 = xi_ld32(self + (96));
        *out_eax = eax;
        *out_edx = t17;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t18 = (CXiActor_FindNearestToTarget_Mode1(t17, t16, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
        edi = t18;
    }
    goto L_101589fc;
L_10158993: ;
E_10158993:
    t10 = xi_ld32(self + (100));
    t11 = xi_ld32(self + (96));
    *out_eax = t10;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (CXiActor_FindNearestToTarget_Mode0(t11, t10, 0u, ebx, edi, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    edi = t12;
    goto L_101589fc;
L_101589a7: ;
E_101589a7:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
E_101589b2:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (uint32_t)(uintptr_t)((CTkInputCtrl_CancelTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = (YkMyroom_fn_10123e80(), 0u);
        eax = t9;
    }
E_101589be:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_101589c5: ;
E_101589c5:
    eax = 0u;
L_101589dc: ;
E_101589dc:
    if (xi_ld8(self + (89)) != 0u)
    {
        ecx = (arg1 & 0xffffff00u) | xi_ld8(self + (89));
        goto L_101589ed;
    }
E_101589e3:
    if (xi_ld32(self + (196)) == 0u)
    {
        edx = in_edx;
        edi = 0u;
        goto L_101589fc;
    }
    ecx = xi_ld32(self + (196));
L_101589ed: ;
E_101589ed:
    if (xi_ld8(self + (88)) == 0u)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
E_101589f4:
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = TargetMenu_MoveByDirectionIf58(XI_CAST(uint32_t *, eax), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        edi = 0u;
    }
    goto L_101589fc;
L_101589c9: ;
E_101589c9:
    eax = 1u;
    goto L_101589dc;
L_101589d0: ;
E_101589d0:
    eax = 2u;
    goto L_101589dc;
L_101589d7: ;
E_101589d7:
    eax = 3u;
    goto L_101589dc;
    return eax;
}
