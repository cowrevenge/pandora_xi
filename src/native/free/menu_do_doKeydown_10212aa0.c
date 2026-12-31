/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_doKeydown_10212aa0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FaqTopicMenu_close_10216620.h"
#include "HelpGuideMenu_open_10233b80.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "YmSePlayBeep_10037c50.h"
#include "game_do_ResetLoadMes_10216500.h"
#include "menu_do_doKeydown_inner_step_1021bb60.h"
#include "menu_do_doKeydown_inner_step_a_102146a0.h"
#include "menu_do_doKeydown_inner_step_b_10214660.h"
#include "menu_do_doKeydown_inner_step_c_10214610.h"
#include "menu_do_doKeydown_inner_step_d_102145c0.h"
#include "menu_do_doKeydown_inner_step_e_10214570.h"
#include "menu_do_doKeydown_inner_step_f_10214530.h"

void menu_do_doKeydown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10212ab6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ab6;
    case 0x10212abdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212abd;
    case 0x10212aceu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ace;
    case 0x10212adau: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ada;
    case 0x10212ae9u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ae9;
    case 0x10212af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212af6;
    case 0x10212afbu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212afb;
    case 0x10212b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b08;
    case 0x10212b0du: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b0d;
    case 0x10212b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b1a;
    case 0x10212b1fu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b1f;
    case 0x10212b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b2c;
    case 0x10212b31u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b31;
    case 0x10212b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b40;
    case 0x10212b45u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b45;
    case 0x10212b4fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b4f;
    case 0x10212b56u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b56;
    case 0x10212b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b5b;
    case 0x10212b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b66;
    case 0x10212b6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b6e;
    case 0x10212b73u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b73;
    case 0x10212b8bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b8b;
    case 0x10212b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b90;
    case 0x10212b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b98;
    case 0x10212b9du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212b9d;
    case 0x10212ba6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ba6;
    case 0x10212badu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bad;
    case 0x10212bbau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bba;
    case 0x10212bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bbf;
    case 0x10212bcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bca;
    case 0x10212be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212be5;
    case 0x10212beau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bea;
    case 0x10212befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212bef;
    case 0x10212c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c08;
    case 0x10212c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c0d;
    case 0x10212c12u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c12;
    case 0x10212c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c17;
    case 0x10212c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c1e;
    case 0x10212c23u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c23;
    case 0x10212c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c28;
    case 0x10212c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c32;
    case 0x10212c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c37;
    case 0x10212c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c40;
    case 0x10212c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c4a;
    case 0x10212c4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c4f;
    case 0x10212c54u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c54;
    case 0x10212c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c59;
    case 0x10212c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c63;
    case 0x10212c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c68;
    case 0x10212c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c71;
    case 0x10212c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c7b;
    case 0x10212c96u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212c96;
    case 0x10212cabu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212cab;
    case 0x10212cb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212cb0;
    case 0x10212cc2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212cc2;
    case 0x10212cdeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212cde;
    case 0x10212ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ce3;
    case 0x10212cf5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212cf5;
    case 0x10212d01u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d01;
    case 0x10212d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d06;
    case 0x10212d12u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d12;
    case 0x10212d21u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d21;
    case 0x10212d30u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d30;
    case 0x10212d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d35;
    case 0x10212d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d52;
    case 0x10212d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d6a;
    case 0x10212d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d79;
    case 0x10212d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d7e;
    case 0x10212d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212d9b;
    case 0x10212da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212da0;
    case 0x10212da2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212da2;
    case 0x10212db7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212db7;
    case 0x10212dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212dbc;
    case 0x10212dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212dce;
    case 0x10212deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212dea;
    case 0x10212defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212def;
    case 0x10212e01u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e01;
    case 0x10212e1bu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e1b;
    case 0x10212e2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e2b;
    case 0x10212e30u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e30;
    case 0x10212e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e40;
    case 0x10212e45u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e45;
    case 0x10212e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e58;
    case 0x10212e5du: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e5d;
    case 0x10212e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e70;
    case 0x10212e75u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e75;
    case 0x10212e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e88;
    case 0x10212e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212e8d;
    case 0x10212ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ea0;
    case 0x10212eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212eb2;
    case 0x10212eb7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212eb7;
    case 0x10212ec6u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ec6;
    case 0x10212ed5u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ed5;
    case 0x10212edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212eda;
    case 0x10212ef7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ef7;
    case 0x10212f07u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f07;
    case 0x10212f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f0c;
    case 0x10212f27u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f27;
    case 0x10212f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f37;
    case 0x10212f3cu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f3c;
    case 0x10212f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f4c;
    case 0x10212f51u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f51;
    case 0x10212f6du: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f6d;
    case 0x10212f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f7d;
    case 0x10212f82u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f82;
    case 0x10212f95u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212f95;
    case 0x10212fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fa7;
    case 0x10212facu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fac;
    case 0x10212fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fbf;
    case 0x10212fc4u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fc4;
    case 0x10212fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fd7;
    case 0x10212fdcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212fdc;
    case 0x10212febu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212feb;
    case 0x10212ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212ffa;
    case 0x1021300bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021300b;
    case 0x10213010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213010;
    case 0x1021302du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021302d;
    case 0x10213033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213033;
    case 0x10213036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213036;
    case 0x1021303du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021303d;
    case 0x10213045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213045;
    case 0x10213047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213047;
    case 0x1021304fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021304f;
    case 0x10213057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213057;
    case 0x1021305cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021305c;
    case 0x10213061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213061;
    case 0x10213069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213069;
    case 0x10213071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213071;
    case 0x10213076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213076;
    case 0x10213089u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213089;
    case 0x10213097u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213097;
    case 0x1021309cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021309c;
    case 0x102130aeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130ae;
    case 0x102130c3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130c3;
    case 0x102130c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130c8;
    case 0x102130dau: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130da;
    case 0x102130eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130ea;
    case 0x102130efu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130ef;
    case 0x102130ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102130ff;
    case 0x10213104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213104;
    case 0x10213113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213113;
    case 0x10213125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213125;
    case 0x1021312au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021312a;
    case 0x1021313du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021313d;
    case 0x10213142u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213142;
    case 0x10213155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10213155;
    default: break;
    }
E_10212aa0:
    if (xi_ld32(self + (272)) - 3u > 0xbu) goto L_10213155;
    eax = xi_ld32(self + (272)) - 3u;
E_10212ab6:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1021315cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10212abdu: goto L_10212abd;
    case 0x10212cf5u: goto L_10212cf5;
    case 0x10212d12u: goto L_10212d12;
    case 0x10212eb7u: goto L_10212eb7;
    case 0x10212fdcu: goto L_10212fdc;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212ab6u, "switch");
    }
    return;
L_10212abd: ;
E_10212abd:
    if (xi_ld32(self + (268)) == 0u) goto L_10212b45;
E_10212ace:
    if ((uint32_t)(int16_t)arg1 - 3u > 0xfu) goto L_10213155;
E_10212ada:
    t23 = xi_ld32(XI_PTR(unsigned char *, 0x1021318cu + xi_ld8(XI_PTR(unsigned char *, 0x102131a4u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t23 - XI_RD)
    {
    case 0x10212ae9u: goto L_10212ae9;
    case 0x10212afbu: goto L_10212afb;
    case 0x10212b0du: goto L_10212b0d;
    case 0x10212b1fu: goto L_10212b1f;
    case 0x10212b31u: goto L_10212b31;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212ae2u, "switch");
    }
    return;
L_10212ae9: ;
E_10212ae9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212af6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212afb: ;
E_10212afb:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212b08:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b0d: ;
E_10212b0d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 6u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212b1a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b1f: ;
E_10212b1f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212b2c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b31: ;
E_10212b31:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 2u, 0u, 0u);
E_10212b40:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b45: ;
E_10212b45:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u) goto L_10213155;
E_10212b4f:
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x102131b4u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t24 - XI_RD)
    {
    case 0x10212b56u: goto L_10212b56;
    case 0x10212b73u: goto L_10212b73;
    case 0x10212c96u: goto L_10212c96;
    case 0x10212cc2u: goto L_10212cc2;
    case 0x10212e01u: goto L_10212e01;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212b4fu, "switch");
    }
    return;
L_10212b56: ;
E_10212b56:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t58 = (uint32_t)(uintptr_t)(SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_10212b5b:
    if ((uint16_t)arg2 == 0u) goto L_10213155;
E_10212b66:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (FaqTopicMenu_close(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212b6e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b73: ;
E_10212b73:
    t30 = xi_ld32(self + (296));
    t31 = xi_ld32(self + (292));
    xi_st8(self + (316), (uint8_t)(1u));
    if (t30 != t31 - 1u)
    {
        eax = t30;
        ecx = t31 - 1u;
        goto L_10212b9d;
    }
    eax = t30;
    ecx = t31 - 1u;
E_10212b8b:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10212b90:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (FaqTopicMenu_close(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212b98:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b9d: ;
E_10212b9d:
    if (eax > 4u) goto L_10213155;
E_10212ba6:
    t34 = xi_ld32(XI_PTR(unsigned char *, 0x102131d8u + eax * 4u));
    switch (t34 - XI_RD)
    {
    case 0x10212badu: goto L_10212bad;
    case 0x10212beau: goto L_10212bea;
    case 0x10212c12u: goto L_10212c12;
    case 0x10212c23u: goto L_10212c23;
    case 0x10212c54u: goto L_10212c54;
    default: XI_TRAP(0x10212ba6u, "switch");
    }
    return;
L_10212bad: ;
E_10212bad:
    t53 = xi_ld8(self + (450));
    if ((uint8_t)t53 != 1u)
    {
        edx = in_edx;
        goto L_10213057;
    }
E_10212bba:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t54 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_10212bbf:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10212bca:
    t56 = xi_ld32(self + (264));
    xi_st32(self + (268), (uint32_t)(t56));
    t57 = xi_ld32(XI_PTR(unsigned char *, t56) + (36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t57, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212be5:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212bea: ;
E_10212bea:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    edx = t47;
E_10212bef:
    t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578468u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578468u));
    *out_edx = edx;
    t49 = (XI_GLOBAL(uint32_t, 0x10578468u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t50 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t48, 1u, 1u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_10212c08:
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (HelpGuideMenu_open(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212c0d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c12: ;
E_10212c12:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10212c17:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (game_do_ResetLoadMes(0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10212c1e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c23: ;
E_10212c23:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t38 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10212c28:
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
E_10212c32:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        ecx = t40;
        edx = t41;
    }
E_10212c37:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10212c40:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t42 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
E_10212c4a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    menu_do_doKeydown_inner_step(eax, 0u, (*out_ebx), 0u, (*out_esi), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
E_10212c4f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c54: ;
E_10212c54:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t35 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_10212c59:
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
E_10212c63:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t37 = (*out_edx);
        edx = t37;
    }
E_10212c68:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10212c71:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
    }
E_10212c7b:
    xi_st32(self + (272), (uint32_t)(0xdu));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c96: ;
E_10212c96:
    t28 = xi_ld32(self + (296));
    xi_st8(self + (300), (uint8_t)(1u));
    if ((int32_t)t28 <= 0) goto L_10213155;
    eax = t28;
E_10212cab:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212cb0:
    t29 = xi_ld32(self + (296)) - 1u;
    xi_st32(self + (296), (uint32_t)(t29));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212cc2: ;
E_10212cc2:
    t25 = xi_ld32(self + (296));
    t26 = xi_ld32(self + (292));
    xi_st8(self + (300), (uint8_t)(1u));
    if ((int32_t)t25 >= (int32_t)(t26 - 1u)) goto L_10213155;
    eax = t25;
    edx = t26 - 1u;
E_10212cde:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212ce3:
    t27 = xi_ld32(self + (296)) + 1u;
    xi_st32(self + (296), (uint32_t)(t27));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212cf5: ;
E_10212cf5:
    if ((uint16_t)arg1 != 6u) goto L_10213155;
E_10212d01:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212d06:
    xi_st8(self + (288), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d12: ;
E_10212d12:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au) goto L_10213155;
E_10212d21:
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x102131ecu + xi_ld8(XI_PTR(unsigned char *, 0x1021321cu + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t14 - XI_RD)
    {
    case 0x10212d30u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021321cu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212d30;
    case 0x10212d52u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021321cu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212d52;
    case 0x10212da2u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021321cu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212da2;
    case 0x10212dceu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021321cu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212dce;
    case 0x10212e01u: goto L_10212e01;
    case 0x10212e1bu: goto L_10212e1b;
    case 0x10212e30u: goto L_10212e30;
    case 0x10212e45u: goto L_10212e45;
    case 0x10212e5du: goto L_10212e5d;
    case 0x10212e75u: goto L_10212e75;
    case 0x10212e8du: goto L_10212e8d;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212d29u, "switch");
    }
    return;
L_10212d30: ;
E_10212d30:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10212d35: ;
E_10212d35:
    xi_st32(self + (272), (uint32_t)(2u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d52: ;
E_10212d52:
    t21 = xi_ld32(self + (312));
    t22 = xi_ld32(self + (304));
    xi_st8(self + (316), (uint8_t)(1u));
    if (t21 == t22 - 1u)
    {
        eax = t21;
        edx = t22 - 1u;
        goto L_10212d9b;
    }
    eax = t21;
    edx = t22 - 1u;
E_10212d6a:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x10u))) + (41)) & 1u) == 1u)
    {
        ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x10u))) + (41)) & 1u);
        eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x10u));
        goto L_10212d9b;
    }
    ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x10u))) + (41)) & 1u);
    eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x10u));
E_10212d79:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212d7e:
    xi_st32(self + (272), (uint32_t)(9u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d9b: ;
E_10212d9b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212da0:
    goto L_10212d35;
L_10212da2: ;
E_10212da2:
    t19 = xi_ld32(self + (312));
    xi_st8(self + (316), (uint8_t)(1u));
    if ((int32_t)t19 <= 0) goto L_10213155;
    eax = t19;
E_10212db7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212dbc:
    t20 = xi_ld32(self + (312)) - 1u;
    xi_st32(self + (312), (uint32_t)(t20));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212dce: ;
E_10212dce:
    t16 = xi_ld32(self + (312));
    t17 = xi_ld32(self + (304));
    xi_st8(self + (316), (uint8_t)(1u));
    if ((int32_t)t16 >= (int32_t)(t17 - 1u)) goto L_10213155;
    eax = t16;
    edx = t17 - 1u;
E_10212dea:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212def:
    t18 = xi_ld32(self + (312)) + 1u;
    xi_st32(self + (312), (uint32_t)(t18));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e01: ;
E_10212e01:
    xi_st16(self + (376), (uint16_t)((xi_ld16(self + (376)) & 0xff00u) | (xi_ld16(self + (376)) & 0xf1u) | 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e1b: ;
E_10212e1b:
    xi_st8(self + (316), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_f((uint32_t)(uintptr_t)(self), 0xfu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212e2b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e30: ;
E_10212e30:
    xi_st8(self + (316), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_f((uint32_t)(uintptr_t)(self), 0xfffffff1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212e40:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e45: ;
E_10212e45:
    xi_st8(self + (316), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_f((uint32_t)(uintptr_t)(self), 0x96u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212e58:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e5d: ;
E_10212e5d:
    xi_st8(self + (316), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_f((uint32_t)(uintptr_t)(self), 0xffffff6au, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212e70:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e75: ;
E_10212e75:
    xi_st8(self + (316), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_f((uint32_t)(uintptr_t)(self), 0xffffff6au, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212e88:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e8d: ;
E_10212e8d:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) == 0u) goto L_10213155;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
E_10212ea0:
    xi_st8(self + (316), (uint8_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_e((uint32_t)(uintptr_t)(self), t15, 0u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10212eb2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212eb7: ;
E_10212eb7:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au) goto L_10213155;
E_10212ec6:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x10213238u + xi_ld8(XI_PTR(unsigned char *, 0x10213260u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t12 - XI_RD)
    {
    case 0x10212ed5u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10213260u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212ed5;
    case 0x10212ef7u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10213260u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212ef7;
    case 0x10212f27u: goto L_10212f27;
    case 0x10212f3cu: goto L_10212f3c;
    case 0x10212f51u: goto L_10212f51;
    case 0x10212f6du: goto L_10212f6d;
    case 0x10212f82u: goto L_10212f82;
    case 0x10212facu: goto L_10212fac;
    case 0x10212fc4u: goto L_10212fc4;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212eceu, "switch");
    }
    return;
L_10212ed5: ;
E_10212ed5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212eda:
    xi_st32(self + (272), (uint32_t)(7u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212ef7: ;
E_10212ef7:
    if (xi_ld32(self + (328)) != 0u) goto L_10213155;
    eax = xi_ld32(self + (328));
E_10212f07:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212f0c:
    xi_st32(self + (272), (uint32_t)(7u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f27: ;
E_10212f27:
    xi_st8(self + (332), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_d((uint32_t)(uintptr_t)(self), 0xfu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212f37:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f3c: ;
E_10212f3c:
    xi_st8(self + (332), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_d((uint32_t)(uintptr_t)(self), 0xfffffff1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212f4c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f51: ;
E_10212f51:
    xi_st16(self + (376), (uint16_t)((xi_ld16(self + (376)) & 0xfff1u) | 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f6d: ;
E_10212f6d:
    xi_st8(self + (332), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_d((uint32_t)(uintptr_t)(self), 0xfffffff1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212f7d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f82: ;
E_10212f82:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) == 0u) goto L_10213155;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
E_10212f95:
    xi_st8(self + (332), (uint8_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_c((uint32_t)(uintptr_t)(self), t13, 0u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10212fa7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fac: ;
E_10212fac:
    xi_st8(self + (332), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_d((uint32_t)(uintptr_t)(self), 0xffffff6au, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212fbf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fc4: ;
E_10212fc4:
    xi_st8(self + (332), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_d((uint32_t)(uintptr_t)(self), 0x96u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10212fd7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fdc: ;
E_10212fdc:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au) goto L_10213155;
E_10212feb:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1021327cu + xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10212e01u: goto L_10212e01;
    case 0x10212ffau: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10212ffa;
    case 0x1021300bu: eax = (uint32_t)(int16_t)arg1 - 1u; ecx = (uint32_t)(uintptr_t)(self); edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1021300b;
    case 0x10213089u: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10213089;
    case 0x102130aeu: goto L_102130ae;
    case 0x102130dau: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_102130da;
    case 0x102130efu: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_102130ef;
    case 0x10213104u: goto L_10213104;
    case 0x1021312au: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1021312a;
    case 0x10213142u: edx = xi_ld8(XI_PTR(unsigned char *, 0x102132a8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10213142;
    case 0x10213155u: goto L_10213155;
    default: XI_TRAP(0x10212ff3u, "switch");
    }
    return;
L_10212ffa: ;
E_10212ffa:
    if (xi_ld32(self + (340)) != xi_ld32(self + (336)) - 1u)
    {
        eax = xi_ld32(self + (340));
        ecx = xi_ld32(self + (336)) - 1u;
        goto L_1021302d;
    }
    eax = xi_ld32(self + (340));
    ecx = xi_ld32(self + (336)) - 1u;
L_1021300b: ;
E_1021300b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10213010:
    xi_st32(self + (272), (uint32_t)(1u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1021302d: ;
E_1021302d:
    if (eax == 0u) goto L_10213061;
E_10213033:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10213047;
    }
    eax = eax - 1u;
E_10213036:
    if (eax != 1u) goto L_10213155;
    eax = eax - 1u;
E_1021303d:
    t6 = xi_ld8(self + (453));
    if ((uint8_t)t6 == 0u) goto L_10213057;
E_10213045:
L_10213071: ;
E_10213071:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10213076:
    t11 = (xi_ld32(self + (284)) & 0xffffff00u) | (uint8_t)(xi_ld32(self + (284)) | 1u);
    xi_st32(self + (284), (uint32_t)(t11));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213047: ;
E_10213047:
    t7 = xi_ld8(self + (451));
    if ((uint8_t)t7 == 0u) goto L_10213057;
E_1021304f:
    t8 = xi_ld8(self + (452));
    if ((uint8_t)t8 != 0u) goto L_10213071;
L_10213057: ;
E_10213057:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021305c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213061: ;
E_10213061:
    t9 = xi_ld8(self + (451));
    if ((uint8_t)t9 == 0u) goto L_10213057;
E_10213069:
    t10 = xi_ld8(self + (452));
    if ((uint8_t)t10 != 0u) goto L_10213057;
    goto L_10213071;
L_10213089: ;
E_10213089:
    if ((int32_t)xi_ld32(self + (340)) <= 0) goto L_10213155;
    eax = xi_ld32(self + (340));
E_10213097:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021309c:
    t5 = xi_ld32(self + (340)) - 1u;
    xi_st32(self + (340), (uint32_t)(t5));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130ae: ;
E_102130ae:
    if ((int32_t)xi_ld32(self + (340)) >= (int32_t)(xi_ld32(self + (336)) - 1u)) goto L_10213155;
    eax = xi_ld32(self + (340));
    edx = xi_ld32(self + (336)) - 1u;
E_102130c3:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102130c8:
    t4 = xi_ld32(self + (340)) + 1u;
    xi_st32(self + (340), (uint32_t)(t4));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130da: ;
E_102130da:
    xi_st8(self + (344), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_b((uint32_t)(uintptr_t)(self), 0xfu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102130ea:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130ef: ;
E_102130ef:
    xi_st8(self + (344), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_b((uint32_t)(uintptr_t)(self), 0xfffffff1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102130ff:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213104: ;
E_10213104:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) == 0u) goto L_10213155;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
E_10213113:
    xi_st8(self + (344), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)(self), t3, 0u, (pnx_esp - 0xcu)), 0u);
E_10213125:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1021312a: ;
E_1021312a:
    xi_st8(self + (344), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_b((uint32_t)(uintptr_t)(self), 0xffffff6au, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021313d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213142: ;
E_10213142:
    xi_st8(self + (344), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (menu_do_doKeydown_inner_step_b((uint32_t)(uintptr_t)(self), 0x96u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10213155: ;
E_10213155:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
