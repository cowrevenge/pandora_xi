/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_100a3ac0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_101d7bc0.h"
#include "RecvAucCommon_inner_step_101d79e0.h"
#include "RecvAucCommon_inner_step_a_100e0010.h"
#include "RecvAucCommon_inner_step_b_100dffe0.h"
#include "RecvAucCommon_inner_step_c_100dffb0.h"
#include "RecvAucCommon_inner_step_d_100dff80.h"
#include "RecvAucCommon_inner_step_e_100dff50.h"
#include "RecvAucCommon_inner_step_f_100dff20.h"
#include "RecvAucCommon_inner_step_g_100dfde0.h"
#include "RecvAucCommon_inner_step_h_100dfdc0.h"
#include "RecvAucCommon_inner_step_i_100dfd40.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_Open_101da530.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t RecvAucCommon(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100a3acbu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3acb;
    case 0x100a3ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3ad8;
    case 0x100a3ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3ae7;
    case 0x100a3aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3aed;
    case 0x100a3afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3afd;
    case 0x100a3b0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b0e;
    case 0x100a3b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b15;
    case 0x100a3b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b1c;
    case 0x100a3b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b27;
    case 0x100a3b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b2b;
    case 0x100a3b35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b35;
    case 0x100a3b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b3c;
    case 0x100a3b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b40;
    case 0x100a3b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b47;
    case 0x100a3b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b4b;
    case 0x100a3b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b60;
    case 0x100a3b64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b64;
    case 0x100a3b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b6a;
    case 0x100a3b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b75;
    case 0x100a3b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b7c;
    case 0x100a3b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b83;
    case 0x100a3b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b92;
    case 0x100a3b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3b9d;
    case 0x100a3ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3ba4;
    case 0x100a3ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3ba8;
    case 0x100a3bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bb5;
    case 0x100a3bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bc0;
    case 0x100a3bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bc7;
    case 0x100a3bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bd2;
    case 0x100a3bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bd9;
    case 0x100a3be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3be0;
    case 0x100a3be4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3be4;
    case 0x100a3be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3be8;
    case 0x100a3beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bea;
    case 0x100a3bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3bf5;
    case 0x100a3c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c00;
    case 0x100a3c07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c07;
    case 0x100a3c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c0e;
    case 0x100a3c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c12;
    case 0x100a3c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c1f;
    case 0x100a3c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c2a;
    case 0x100a3c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c31;
    case 0x100a3c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c37;
    case 0x100a3c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c3c;
    case 0x100a3c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c47;
    case 0x100a3c4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c4e;
    case 0x100a3c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c54;
    case 0x100a3c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c5f;
    case 0x100a3c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c66;
    case 0x100a3c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c71;
    case 0x100a3c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c78;
    case 0x100a3c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c83;
    case 0x100a3c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a3c86;
    default: break;
    }
E_100a3ac0:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    if ((uint8_t)t1 != 0xffu)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_100a3acb:
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

        t2 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x3eu, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x3eu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
E_100a3ad8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

        t4 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1035bb50u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_100a3ae7:
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    if ((uint8_t)t7 == 0xf5u)
    {
E_100a3aed:
        *out_edx = edx;
        t8 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t8), 0xbau, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xbau, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_100a3afd:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 2u > 0xeu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 2u;
        goto L_100a3c86;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 2u;
E_100a3b0e:
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x100a3c8cu + eax * 4u));
    switch (t11 - XI_RD)
    {
    case 0x100a3b15u: goto L_100a3b15;
    case 0x100a3b4bu: goto L_100a3b4b;
    case 0x100a3b64u: goto L_100a3b64;
    case 0x100a3b7cu: goto L_100a3b7c;
    case 0x100a3bc7u: goto L_100a3bc7;
    case 0x100a3bd9u: goto L_100a3bd9;
    case 0x100a3c07u: goto L_100a3c07;
    case 0x100a3c31u: goto L_100a3c31;
    case 0x100a3c4eu: goto L_100a3c4e;
    case 0x100a3c66u: goto L_100a3c66;
    case 0x100a3c78u: goto L_100a3c78;
    case 0x100a3c86u: goto L_100a3c86;
    default: XI_TRAP(0x100a3b0eu, "switch");
    }
    return 0;
L_100a3b15: ;
E_100a3b15:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (6)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
        goto L_100a3b2b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
E_100a3b1c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t55 = YkWndAuctionMain_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))), in_ebx, in_edi, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_100a3b27:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3b2b: ;
E_100a3b2b:
    if ((uint8_t)eax != 0xf6u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        goto L_100a3b40;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
E_100a3b35:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t57 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x2du, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x2du, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_100a3b3c:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3b40: ;
E_100a3b40:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t59 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x3eu, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x3eu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_100a3b47:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3b4b: ;
E_100a3b4b:
    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8));
    *out_edx = edx;
    t52 = (XI_GLOBAL(uint32_t, 0x10663400u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t53 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t51, 1u, t52, (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_100a3b60:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3b64: ;
E_100a3b64:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t47 = (ChatLog_AddMessage7Code37B_wrapper_a(arg3, edx), 0u);
    t48 = (*out_ecx);
    eax = t47;
    ecx = t48;
E_100a3b6a:
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));

    t49 = RecvAucCommon_inner_step_i(arg1, arg3, edx, (uint32_t *)(uintptr_t)(out_eax));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_100a3b75:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3b7c: ;
E_100a3b7c:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (6)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
        goto L_100a3ba4;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
E_100a3b83:
    t37 = (XI_GLOBAL(uint32_t, 0x10663428u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));

    (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, t37), 1u, 0u, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    ecx = t38;
    edx = t39;
E_100a3b92:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t40 = RecvAucCommon_inner_step_h(arg1, arg3);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100a3b9d:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3ba4: ;
E_100a3ba4:
    if ((uint8_t)eax == 0xf6u)
    {
E_100a3ba8:
        *out_edx = edx;
        t42 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

        CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, t42), 0x2du, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x2du, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ecx = t43;
        edx = t44;
    }
E_100a3bb5:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t45 = RecvAucCommon_inner_step_h(arg1, arg3);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_100a3bc0:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3bc7: ;
E_100a3bc7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t35 = (RecvAucCommon_inner_step_g(arg1, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100a3bd2:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3bd9: ;
E_100a3bd9:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (6)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
        goto L_100a3be4;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
E_100a3be0:
    loc_8 = 0x36u;
L_100a3bea: ;
E_100a3bea:
    *out_eax = eax;
    t30 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t31 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, t30), loc_8, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, loc_8, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    eax = t31;
    ecx = t32;
L_100a3bf5: ;
E_100a3bf5:
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t33 = (RecvAucCommon_inner_step_f(ecx, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100a3c00:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3be4: ;
E_100a3be4:
    if ((uint8_t)eax == 2u) goto L_100a3bf5;
E_100a3be8:
    loc_8 = 0x37u;
    goto L_100a3bea;
L_100a3c07: ;
E_100a3c07:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (6)) == 0xe4u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
        goto L_100a3c12;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
E_100a3c0e:
    if ((uint8_t)eax != 0xe5u) goto L_100a3c1f;
L_100a3c12: ;
E_100a3c12:
    *out_edx = edx;
    t25 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t25), 0x6fu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x6fu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
L_100a3c1f: ;
E_100a3c1f:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t28 = (RecvAucCommon_inner_step_e(ecx, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_100a3c2a:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3c31: ;
E_100a3c31:
    t20 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    if ((uint8_t)t20 == 0xf6u)
    {
E_100a3c37:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

        t21 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
E_100a3c3c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t23 = (RecvAucCommon_inner_step_d(arg1, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100a3c47:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3c4e: ;
E_100a3c4e:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t16 = (RecvAucCommon_inner_step(arg3, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    eax = t16;
    ecx = t17;
E_100a3c54:
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));

    t18 = (RecvAucCommon_inner_step_c(ecx, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100a3c5f:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3c66: ;
E_100a3c66:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));

    t14 = (RecvAucCommon_inner_step_b(ecx, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100a3c71:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a3c78: ;
E_100a3c78:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t12 = (RecvAucCommon_inner_step_a(arg1, arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100a3c83:
L_100a3c86: ;
E_100a3c86:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
