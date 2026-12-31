/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateAllLists_10095900.h"
#include "Acter_update_mount_state_10095e30.h"
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_IsEvent_10087060.h"
#include "Acter_UpdateActionState_10095e90.h"
#include "Acter_UpdateAllLists_step_gcGroupLookStart_100960f0.h"
#include "Acter_get_update_budget_10095d80.h"
#include "Acter_is_door_or_lift_kind_10096200.h"
#include "Acter_is_idle_visible_100961d0.h"
#include "Acter_rebuild_object_if_flagged_10095da0.h"
#include "Acter_update_mog_garden_object_10096040.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_ObjectNew_1008f740.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiModelActor_XiModelActor_is_model_loaded_100c4400.h"

void Acter_UpdateAllLists(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x1009592au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009592a;
    case 0x10095933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095933;
    case 0x1009593eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009593e;
    case 0x10095949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095949;
    case 0x10095957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095957;
    case 0x10095961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095961;
    case 0x10095971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095971;
    case 0x1009597cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009597c;
    case 0x10095988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095988;
    case 0x10095991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095991;
    case 0x10095997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095997;
    case 0x100959a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959a9;
    case 0x100959b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959b3;
    case 0x100959cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959cb;
    case 0x100959d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959d5;
    case 0x100959deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959de;
    case 0x100959e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959e6;
    case 0x100959feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100959fe;
    case 0x10095a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a0b;
    case 0x10095a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a18;
    case 0x10095a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a25;
    case 0x10095a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a33;
    case 0x10095a38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a38;
    case 0x10095a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a47;
    case 0x10095a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a71;
    case 0x10095a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a77;
    case 0x10095a85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a85;
    case 0x10095a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a94;
    case 0x10095a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095a9a;
    case 0x10095aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095aa0;
    case 0x10095aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095aad;
    case 0x10095abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095aba;
    case 0x10095ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095ac7;
    case 0x10095b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b01;
    case 0x10095b0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b0b;
    case 0x10095b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b16;
    case 0x10095b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b18;
    case 0x10095b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b27;
    case 0x10095b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b39;
    case 0x10095b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b47;
    case 0x10095b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b54;
    case 0x10095b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b73;
    case 0x10095b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b81;
    case 0x10095b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b8a;
    case 0x10095b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095b9a;
    case 0x10095bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095bc4;
    case 0x10095bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095bcc;
    case 0x10095bdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095bda;
    case 0x10095be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095be7;
    case 0x10095c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c04;
    case 0x10095c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c0e;
    case 0x10095c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c1e;
    case 0x10095c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c37;
    case 0x10095c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c44;
    case 0x10095c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c68;
    case 0x10095c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c76;
    case 0x10095c87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c87;
    case 0x10095c8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c8f;
    case 0x10095c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095c96;
    case 0x10095ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095ca4;
    case 0x10095cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095cb3;
    case 0x10095cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095cb7;
    case 0x10095cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095cc1;
    case 0x10095cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095cd1;
    case 0x10095ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095ce9;
    case 0x10095cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095cf7;
    case 0x10095d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d1b;
    case 0x10095d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d29;
    case 0x10095d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d3a;
    case 0x10095d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d49;
    case 0x10095d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d50;
    case 0x10095d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d5e;
    case 0x10095d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10095d6d;
    default: break;
    }
E_10095900:
    t1 = (XI_GLOBAL(uint32_t, 0x1035af38u));
    XI_GLOBAL(uint32_t, 0x10487e4cu) = (uint32_t)(0u);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = Acter_get_update_budget();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1035af38u) = (uint32_t)(t2);
;
    if ((XI_GLOBAL(uint32_t, 0x1035af3cu)) == 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035af3cu));
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035af3cu));
        ecx = t3;
        edx = t4;
E_1009592a:
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t5 = (Acter_IsEvent((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if ((uint8_t)t5 != 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            goto L_10095997;
        }
        eax = t5;
        edx = t7;
        edi = 0u;
L_10095933: ;
E_10095933:
        if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) == edi)
        {
            ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        }
        else
        {
            ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_1009593e:
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
E_10095949:
                if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
                    goto L_1009597c;
                }
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
E_10095957:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_1009597c;
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
E_10095961:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t8 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x10330684u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                if ((uint8_t)t8 == 0u)
                {
                    eax = t8;
                    edx = t9;
                    goto L_1009597c;
                }
                eax = t8;
                edx = t9;
E_10095971:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t10 = (XiModelActor_XiModelActor_is_model_loaded(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if ((uint8_t)t10 != 0u)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                    goto L_10095988;
                }
                eax = t10;
                edx = t12;
L_1009597c: ;
E_1009597c:
                *out_eax = eax;
                t13 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t14 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, t13), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                eax = t14;
                ecx = t15;
                edx = t16;
            }
        }
L_10095988: ;
E_10095988:
        if ((int32_t)(edi + 1u) < 2304)
        {
            edi = edi + 1u;
            goto L_10095933;
        }
E_10095991:
        XI_GLOBAL(uint32_t, 0x1035af3cu) = (uint32_t)(0xffffffffu);
;
    }
L_10095997: ;
E_10095997:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    ebp = t17;
    edi = 0x10486020u;
L_100959a9: ;
E_100959a9:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10095a85;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_100959b3: ;
E_100959b3:
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) & 0xdfffffffu;
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t20));
    if (t20 >> 0x1bu & 1u)
    {
        eax = t20;
        ecx = t20 >> 0x1bu;
        goto L_100959e6;
    }
    eax = t20;
    ecx = t20 >> 0x1bu;
E_100959cb:
    if (eax >> 0x1cu & 1u)
    {
        edx = eax >> 0x1cu;
        goto L_100959e6;
    }
    edx = eax >> 0x1cu;
E_100959d5:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (464)) & 4u) != 0u) goto L_100959e6;
E_100959de:
    if (esi != ebp) goto L_10095a77;
L_100959e6: ;
E_100959e6:
    xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(eax | 0x20000000u));
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0x17u & 1u)) goto L_10095a38;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0x17u;
E_100959fe:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = Acter_is_idle_visible(esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((uint8_t)t21 != 1u)
    {
        ecx = t22;
        goto L_10095a33;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_10095a0b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t24 = Acter_is_door_or_lift_kind(esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 != 1u)
    {
        ecx = t25;
        goto L_10095a33;
    }
    eax = t24;
    edx = t26;
E_10095a18:
    if (((uint8_t)eax & (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u;
        goto L_10095a33;
    }
E_10095a25:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t27 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, esi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
L_10095a77: ;
E_10095a77:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (232)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
        goto L_100959b3;
    }
L_10095a85: ;
E_10095a85:
    if ((int32_t)(edi + 4u) < (int32_t)0x10487020u)
    {
        edi = edi + 4u;
        goto L_100959a9;
    }
E_10095a94:
    edi = 0x10486020u;
L_10095a9a: ;
E_10095a9a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10095b0b;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10095aa0: ;
E_10095aa0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1du & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1du;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1du;
E_10095aad:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t44 = Acter_is_idle_visible(esi);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if ((uint8_t)t44 == 0u)
        {
            eax = t44;
            edx = t46;
            goto L_10095ac7;
        }
        eax = t44;
        ecx = t45;
        edx = t46;
E_10095aba:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t47 = Acter_is_door_or_lift_kind(esi);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if ((uint8_t)t47 != 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            goto L_10095b01;
        }
        eax = t47;
        edx = t49;
L_10095ac7: ;
E_10095ac7:
        t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) | 0x20000000u;
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t50));
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = in_ebp;
        *out_eax = eax;
        *out_ecx = t50;
        pnx_esp = pnx_sp0_src - 0x4u;
        t51 = (Acter_rebuild_object_if_flagged(XI_CAST(uint32_t *, esi), in_cf, in_df, ebp, ebp, 0u, (uint32_t)(uintptr_t)(XI_CAST(uint32_t *, esi)), esi, 0u, in_of, 0u, in_zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)((pnx_esp - 0x10u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        *out_ecx = t52;
        *out_edx = t53;
        pnx_esp = pnx_sp0_src - 0x8u;
        t54 = (Acter_ClearPendingState(esi, t51, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t55 = (*out_ecx);
        t56 = (*out_edx);
        *out_ecx = t55;
        *out_edx = t56;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t57 = (Acter_update_mount_state(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        *out_edx = t59;
        pnx_esp = pnx_sp0_src - 0x0u;
        t60 = Acter_UpdateActionState(XI_CAST(unsigned char *, t58), esi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t61 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t62 = XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, ebp, in_ebx, edi, t61, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487e4cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e4cu)) + 1u);
;
        eax = t62;
        ecx = t63;
        edx = t64;
    }
L_10095b01: ;
E_10095b01:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (232)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
        goto L_10095aa0;
    }
L_10095b0b: ;
E_10095b0b:
    if ((int32_t)(edi + 4u) < (int32_t)0x10487020u)
    {
        edi = edi + 4u;
        goto L_10095a9a;
    }
E_10095b16:
    edi = 0u;
L_10095b18: ;
E_10095b18:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10486020u + edi * 4u)) == 0u) goto L_10095bda;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10486020u + edi * 4u));
L_10095b27: ;
E_10095b27:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1du & 1u))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1du;
E_10095b39:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t65 = Acter_UpdateAllLists_step_gcGroupLookStart(0u, XI_CAST(unsigned char *, ecx), esi, in_edi, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if ((uint8_t)t65 != 0u) goto L_10095b54;
        eax = t65;
        ecx = t66;
        edx = t67;
E_10095b47:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t68 = Acter_is_door_or_lift_kind(esi);
        t69 = (*out_edx);
        if ((uint8_t)t68 != 0u)
        {
            eax = t68;
            edx = t69;
            goto L_10095bcc;
        }
L_10095b54: ;
E_10095b54:
        t70 = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) | 0x20000000u;
        t71 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(t70));
        if (!(t71 >> 0x17u & 1u))
        {
            eax = t70;
            goto L_10095b8a;
        }
        eax = t70;
        edx = t71 >> 0x17u;
E_10095b73:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u) goto L_10095b8a;
E_10095b81:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t72 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, esi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    }
L_10095bcc: ;
E_10095bcc:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (232)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
        goto L_10095b27;
    }
L_10095bda: ;
E_10095bda:
    if ((int32_t)(edi + 1u) < 1024)
    {
        edi = edi + 1u;
        goto L_10095b18;
    }
E_10095be7:
    t87 = (XI_GLOBAL(uint32_t, 0x1035af38u));
    t88 = (XI_GLOBAL(uint32_t, 0x10487e4cu));
    XI_GLOBAL(uint32_t, 0x10487e50u) = (uint32_t)(t88);
;
    if ((int32_t)t88 < (int32_t)t87)
    {
        ecx = t87;
        edi = 0x10486020u;
        goto L_10095cb7;
    }
    edi = 0x10486020u;
L_10095c04: ;
E_10095c04:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10095ca4;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10095c0e: ;
E_10095c0e:
    t89 = xi_ld32(XI_PTR(unsigned char *, esi) + (300));
    if (!(t89 >> 0x1du & 1u))
    {
        eax = t89;
        ecx = t89 >> 0x1du;
E_10095c1e:
        t90 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(eax | 0x20000000u));
        if (!(t90 >> 0x17u & 1u))
        {
            eax = eax | 0x20000000u;
            edx = t90 >> 0x17u;
            goto L_10095c44;
        }
        edx = t90 >> 0x17u;
E_10095c37:
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u;
            goto L_10095c8f;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u;
L_10095c44: ;
E_10095c44:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t91 = (Acter_ClearPendingState(esi, eax, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t92 = (*out_ecx);
        t93 = (*out_edx);
        *out_ecx = t92;
        *out_edx = t93;
        pnx_esp = pnx_sp0_src - 0x8u;
        t94 = (Acter_update_mount_state(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t95 = (*out_ecx);
        t96 = (*out_edx);
        *out_edx = t96;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = Acter_UpdateActionState(XI_CAST(unsigned char *, t95), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t97 = (*out_edx);
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487e4cu)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x1035af38u)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487e4cu));
            edx = t97;
            goto L_10095c76;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10487e4cu));
        ecx = (XI_GLOBAL(uint32_t, 0x1035af38u));
        edx = t97;
E_10095c68:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t98 = Acter_update_mog_garden_object(0u, esi, esi, in_fswx, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t99 = (*out_edx);
        if ((uint8_t)t98 == 0u) goto L_10095c87;
        eax = t98;
        edx = t99;
L_10095c76: ;
E_10095c76:
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u) != 1u) goto L_10095c8f;
L_10095c87: ;
E_10095c87:
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) & 0xdfffffffu));
    }
L_10095c96: ;
E_10095c96:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (232)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
        goto L_10095c0e;
    }
L_10095ca4: ;
E_10095ca4:
    if ((int32_t)(edi + 4u) < (int32_t)0x10487020u)
    {
        edi = edi + 4u;
        goto L_10095c04;
    }
E_10095cb3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10095a33: ;
E_10095a33:
L_10095a38: ;
E_10095a38:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487e4cu)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x1035af38u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035af38u));
        edx = (XI_GLOBAL(uint32_t, 0x10487e4cu));
E_10095a71:
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) & 0xdfffffffu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035af38u));
        edx = (XI_GLOBAL(uint32_t, 0x10487e4cu));
E_10095a47:
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t30 = (Acter_rebuild_object_if_flagged(XI_CAST(uint32_t *, esi), in_cf, in_df, ebp, ebp, 0u, (uint32_t)(uintptr_t)(XI_CAST(uint32_t *, esi)), esi, 0u, in_of, 0u, in_zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)((pnx_esp - 0x10u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        *out_ecx = t31;
        *out_edx = t32;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t33 = (Acter_ClearPendingState(esi, t30, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        *out_ecx = t34;
        *out_edx = t35;
        pnx_esp = pnx_sp0_src - 0x10u;
        t36 = (Acter_update_mount_state(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *out_edx = t38;
        pnx_esp = pnx_sp0_src - 0x4u;
        t39 = Acter_UpdateActionState(XI_CAST(unsigned char *, t37), esi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = ebp;
        pnx_esp = pnx_sp0_src - 0x10u;
        t41 = XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, ebp, in_ebx, edi, t40, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487e4cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e4cu)) + 1u);
;
        eax = t41;
        ecx = t42;
        edx = t43;
    }
    goto L_10095a77;
L_10095b8a: ;
E_10095b8a:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487e4cu)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x1035af38u)))
    {
        edx = (XI_GLOBAL(uint32_t, 0x10487e4cu));
E_10095bc4:
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(eax & 0xdfffffffu));
        eax = eax & 0xdfffffffu;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1035af38u));
        edx = (XI_GLOBAL(uint32_t, 0x10487e4cu));
E_10095b9a:
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = in_ebp;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t74 = (Acter_rebuild_object_if_flagged(XI_CAST(uint32_t *, esi), in_cf, in_df, ebp, ebp, 0u, (uint32_t)(uintptr_t)(XI_CAST(uint32_t *, esi)), esi, 0u, in_of, 0u, in_zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)((pnx_esp - 0x10u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t75 = (*out_ecx);
        t76 = (*out_edx);
        *out_ecx = t75;
        *out_edx = t76;
        pnx_esp = pnx_sp0_src - 0x8u;
        t77 = (Acter_ClearPendingState(esi, t74, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t78 = (*out_ecx);
        t79 = (*out_edx);
        *out_ecx = t78;
        *out_edx = t79;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t80 = (Acter_update_mount_state(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t81 = (*out_ecx);
        t82 = (*out_edx);
        *out_edx = t82;
        pnx_esp = pnx_sp0_src - 0x0u;
        t83 = Acter_UpdateActionState(XI_CAST(unsigned char *, t81), esi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t84 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t85 = XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, ebp, in_ebx, edi, t84, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t86 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487e4cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e4cu)) + 1u);
;
        eax = t85;
        edx = t86;
    }
    goto L_10095bcc;
L_10095c8f: ;
E_10095c8f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, esi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    goto L_10095c96;
L_10095cb7: ;
E_10095cb7:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10095d5e;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10095cc1: ;
E_10095cc1:
    t100 = xi_ld32(XI_PTR(unsigned char *, esi) + (300));
    if (!(t100 >> 0x1du & 1u))
    {
        eax = t100;
        edx = t100 >> 0x1du;
E_10095cd1:
        xi_st32(XI_PTR(unsigned char *, esi) + (300), (uint32_t)(eax | 0x20000000u));
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0x17u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0x17u;
            goto L_10095cf7;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0x17u;
E_10095ce9:
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u)) goto L_10095d49;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u;
L_10095cf7: ;
E_10095cf7:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t101 = (Acter_ClearPendingState(esi, eax, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        *out_ecx = t102;
        *out_edx = t103;
        pnx_esp = pnx_sp0_src - 0x8u;
        t104 = (Acter_update_mount_state(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t105 = (*out_ecx);
        t106 = (*out_edx);
        *out_edx = t106;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = Acter_UpdateActionState(XI_CAST(unsigned char *, t105), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t107 = (*out_edx);
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487e4cu)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x1035af38u)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487e4cu));
            goto L_10095d29;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10487e4cu));
        ecx = (XI_GLOBAL(uint32_t, 0x1035af38u));
        edx = t107;
E_10095d1b:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t108 = Acter_update_mog_garden_object(0u, esi, esi, in_fswx, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t109 = (*out_edx);
        if ((uint8_t)t108 == 0u)
        {
            eax = t108;
            edx = t109;
            goto L_10095d3a;
        }
        eax = t108;
L_10095d29: ;
E_10095d29:
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u) != 1u)
        {
            edx = (xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u);
            goto L_10095d49;
        }
        edx = (xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 3u & 1u);
L_10095d3a: ;
E_10095d3a:
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        *out_eax = XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t110 = (*out_ecx);
        XI_GLOBAL(uint32_t, 0x10487e4cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e4cu)) + 1u);
;
        ecx = t110;
    }
L_10095d50: ;
E_10095d50:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (232)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
        goto L_10095cc1;
    }
L_10095d5e: ;
E_10095d5e:
    if ((int32_t)(edi + 4u) < (int32_t)0x10487020u)
    {
        edi = edi + 4u;
        goto L_10095cb7;
    }
E_10095d6d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10095d49: ;
E_10095d49:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, esi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t111 = (*out_ecx);
    ecx = t111;
    goto L_10095d50;
}
