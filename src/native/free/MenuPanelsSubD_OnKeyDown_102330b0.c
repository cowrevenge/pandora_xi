/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102330b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnKeyDown_102330b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "MenuPanelsSubD_OnKeyDown_inner_step_10233060.h"
#include "MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac_10231ac0.h"
#include "MenuPanelsSubD_do_SetCursor_10232b80.h"
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"

uint32_t MenuPanelsSubD_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10232e40u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10232e40;
    case 0x10232e50u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e50;
    case 0x10232e67u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e67;
    case 0x10232e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e6e;
    case 0x10232e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e7a;
    case 0x10232e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e7d;
    case 0x10232e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232e88;
    case 0x10232ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232ea3;
    case 0x10232eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232eb3;
    case 0x10232ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232ec3;
    case 0x10232eefu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232eef;
    case 0x10232f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f06;
    case 0x10232f1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f1a;
    case 0x10232f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f28;
    case 0x10232f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f2f;
    case 0x10232f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f37;
    case 0x10232f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f44;
    case 0x10232f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f58;
    case 0x10232f6eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f6e;
    case 0x10232f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f85;
    case 0x10232f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232f99;
    case 0x10232fa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fa2;
    case 0x10232fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fa9;
    case 0x10232fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fb1;
    case 0x10232fbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fbe;
    case 0x10232fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fd2;
    case 0x10232fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232fe8;
    case 0x10232ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232ff0;
    case 0x10232ff5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10232ff5;
    case 0x10233002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10233002;
    case 0x10233009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10233009;
    case 0x10233018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10233018;
    case 0x10233022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10233022;
    case 0x10233027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10233027;
    case 0x1023303cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023303c;
    case 0x102330b8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102330b8;
    case 0x102330bfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102330bf;
    case 0x102330d4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102330d4;
    case 0x102330e9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102330e9;
    case 0x102330feu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102330fe;
    default: break;
    }
E_102330b0:
    if (xi_ld32(self + (104)) > 6u)
    {
        eax = xi_ld32(self + (104));
        goto L_102330fe;
    }
    eax = xi_ld32(self + (104));
E_102330b8:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10233104u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102330bfu: goto L_102330bf;
    case 0x102330d4u: goto L_102330d4;
    case 0x102330e9u: goto L_102330e9;
    default: XI_TRAP(0x102330b8u, "switch");
    }
    return 0;
L_10232e40: ;
E_10232e40:
    if (xi_ld32(self + (100)) != 0u) goto L_10233018;
E_10232e50:
    if ((uint32_t)(int16_t)arg_0x4 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 3u;
        ebx = arg_0x8;
        edi = arg_0x4;
        goto L_10233009;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 3u;
    ebx = arg_0x8;
    edi = arg_0x4;
E_10232e67:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10233044u + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x10232e6eu: goto L_10232e6e;
    case 0x10232ec3u: goto L_10232ec3;
    case 0x10232eefu: goto L_10232eef;
    case 0x10232f6eu: goto L_10232f6e;
    case 0x10232fe8u: goto L_10232fe8;
    case 0x10233009u: goto L_10233009;
    default: XI_TRAP(0x10232e67u, "switch");
    }
    return 0;
L_10232e6e: ;
E_10232e6e:
    if ((uint32_t)(int16_t)arg_0x8 == 9u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 9u;
        ecx = arg_0x8;
        goto L_10232eb3;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 9u;
    ecx = arg_0x8;
E_10232e7a:
    if (eax == 1u) goto L_10232ea3;
E_10232e7d:
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
        goto L_1023303c;
    }
    eax = xi_ld32(self + (64));
E_10232e88:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t58 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)), 0u));
    t61 = (*out_edx);
    xi_st32(self + (100), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t61;
    return t60;
L_10232ea3: ;
E_10232ea3:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t62 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t63 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, (uint32_t)(uintptr_t)(ecx)));
    t64 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t64;
    return t63;
L_10232eb3: ;
E_10232eb3:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t65 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t66 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, (uint32_t)(uintptr_t)(ecx)));
    t67 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t67;
    return t66;
L_10232ec3: ;
E_10232ec3:
    t51 = xi_ld32(self + (8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t52 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t51, 0u, t51, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_edx);
    t54 = (KaListBox_EnableDraw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668eccu))), t53, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668eccu))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t57;
    return t56;
L_10232eef: ;
E_10232eef:
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t33 = CTkInputCtrl_fn_10123a70(4u, eax, 4u, (*out_edx), (pnx_esp - 0x20u), 0xa8u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        edx = t34;
        goto L_10232f1a;
    }
    eax = t33;
    edx = t34;
E_10232f06:
    t35 = arg_0x8;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t36 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, t35, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10232f1a: ;
E_10232f1a:
    t38 = xi_ld32(self + (108)) + 1u;
    xi_st32(self + (108), (uint32_t)(t38));
    if ((int32_t)t38 < 11)
    {
        ecx = t38;
    }
    else
    {
        ecx = t38;
E_10232f28:
        xi_st32(self + (108), (uint32_t)(0u));
    }
E_10232f2f:
    if ((int32_t)xi_ld32(self + (108)) < 5)
    {
        eax = xi_ld32(self + (108));
        goto L_10232f58;
    }
    eax = xi_ld32(self + (108));
E_10232f37:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t39 = MenuPanelsSubD_OnKeyDown_inner_step(eax);
    t40 = (*out_edx);
    if ((uint8_t)t39 != 0u)
    {
        eax = t39;
        edx = t40;
        goto L_10232f58;
    }
E_10232f44:
    t41 = arg_0x8;
    *out_eax = t41;
    *out_edx = xi_ld32(self + (0));
    t42 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t43 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, (uint32_t)(uintptr_t)(t41)));
    t44 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t44;
    return t43;
L_10232f58: ;
E_10232f58:
    t45 = xi_ld32(self + (108));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t46 = (uint32_t)(uintptr_t)((MenuPanelsSubD_do_free_buffers_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t45, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t47), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t50;
    return t49;
L_10232f6e: ;
E_10232f6e:
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t13 = CTkInputCtrl_fn_10123a70(4u, eax, 4u, (*out_edx), (pnx_esp - 0x20u), 0xa8u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        ecx = t14;
        edx = t15;
        goto L_10232f99;
    }
    eax = t13;
E_10232f85:
    t16 = arg_0x8;
    *out_eax = eax;
    *out_edx = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x18u, t16, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_10232f99: ;
E_10232f99:
    t19 = xi_ld32(self + (108)) - 1u;
    t20 = xi_ld32(self + (108));
    xi_st32(self + (108), (uint32_t)(t19));
    if ((int32_t)(t20 - 1u) < 0)
    {
E_10232fa2:
        xi_st32(self + (108), (uint32_t)(0xau));
    }
E_10232fa9:
    if ((int32_t)xi_ld32(self + (108)) < 5)
    {
        eax = xi_ld32(self + (108));
        goto L_10232fd2;
    }
    eax = xi_ld32(self + (108));
E_10232fb1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t21 = MenuPanelsSubD_OnKeyDown_inner_step(eax);
    t22 = (*out_edx);
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        goto L_10232fd2;
    }
    edx = t22;
E_10232fbe:
    t23 = arg_0x8;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t24 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t25 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, (uint32_t)(uintptr_t)(t23)));
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return t25;
L_10232fd2: ;
E_10232fd2:
    t27 = xi_ld32(self + (108));
    *out_eax = eax;
    *out_edx = t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t28 = (uint32_t)(uintptr_t)((MenuPanelsSubD_do_free_buffers_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t27, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t29), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_10232fe8: ;
E_10232fe8:
    if ((int16_t)ebx < 9)
    {
        eax = (uint32_t)(int16_t)ebx;
        goto L_10233002;
    }
    eax = (uint32_t)(int16_t)ebx;
E_10232ff0:
    if ((int32_t)eax > 10) goto L_10233002;
E_10232ff5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t9 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_10233002: ;
E_10233002:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t11 = (uint32_t)(uintptr_t)((KaListBox_EnableDrawCursor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_10233009: ;
E_10233009:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t68 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, ebx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t69 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t69;
    return t68;
L_10233018: ;
E_10233018:
    if ((int16_t)arg_0x4 < 5)
    {
        eax = (uint32_t)(int16_t)arg_0x4;
    }
    else
    {
        eax = (uint32_t)(int16_t)arg_0x4;
E_10233022:
        if ((int32_t)eax <= 6)
        {
E_10233027:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t70 = (uint32_t)(uintptr_t)((KaListBox_EnableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t71 = (*out_edx);
    t72 = (uint32_t)(uintptr_t)(KaListBox_EnableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t71, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t73 = (*out_edx);
            xi_st32(self + (100), (uint32_t)(0u));
            eax = t72;
            edx = t73;
        }
    }
L_1023303c: ;
E_1023303c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102330bf: ;
E_102330bf:
    t6 = arg_0x8;
    t7 = arg_0x4;
    arg_0x8 = (uint32_t)(t6);
    arg_0x4 = (uint32_t)(t7);
    edx = t7;
    goto L_10232e40;
L_102330d4: ;
E_102330d4:
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x8 = (uint32_t)(t4);
    arg_0x4 = (uint32_t)(t5);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    MenuPanelsSubD_do_SetCursor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, in_df, in_ebp, ebx, edi, t5, in_esi, ebx, in_esi, pnx_esp, arg_0x8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return (*out_eax);
L_102330e9: ;
E_102330e9:
    t2 = arg_0x8;
    t3 = arg_0x4;
    arg_0x8 = (uint32_t)(t2);
    arg_0x4 = (uint32_t)(t3);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, ebx, edi, t3, in_esi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return (*out_eax);
L_102330fe: ;
E_102330fe:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
