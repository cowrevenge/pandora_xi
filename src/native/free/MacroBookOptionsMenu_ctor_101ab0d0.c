/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_ctor_101ab0d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_ctor_101a6c10.h"
#include "FsMacroController_fn_101a2e60_101a2e60.h"
#include "FsMacroEditMenu_ctor_101a54f0.h"
#include "MacroBookOptionsMenu_ctor_inner_step_101a8750.h"
#include "MacroBookOptionsMenu_ctor_inner_step_a_101a4440.h"
#include "MacroBookOptionsMenu_ctor_inner_step_b_101a2e00.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_101a4d70.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_a_101a46c0.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_b_101a3dc0.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_c_101a36f0.h"
#include "MacroBookOptionsMenu_wraps_BuildSlotLinks_101a83c0.h"
#include "MacroBookOptionsMenu_wraps_ClearWords_101a7280.h"
#include "MacroBookOptionsMenu_wraps_ClearWords_a_101a6430.h"
#include "NetCellFont_ClearWords_10126320.h"

void MacroBookOptionsMenu_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x101ab0d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab0d6;
    case 0x101ab0e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab0e2;
    case 0x101ab0ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab0eb;
    case 0x101ab0f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab0f9;
    case 0x101ab100u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab100;
    case 0x101ab106u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab106;
    case 0x101ab10du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab10d;
    case 0x101ab114u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab114;
    case 0x101ab129u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab129;
    case 0x101ab130u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab130;
    case 0x101ab136u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab136;
    case 0x101ab13du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab13d;
    case 0x101ab144u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab144;
    case 0x101ab159u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab159;
    case 0x101ab15bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab15b;
    case 0x101ab15du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab15d;
    case 0x101ab175u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab175;
    case 0x101ab17cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab17c;
    case 0x101ab183u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab183;
    case 0x101ab191u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab191;
    case 0x101ab198u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab198;
    case 0x101ab19eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab19e;
    case 0x101ab1a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1a5;
    case 0x101ab1acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1ac;
    case 0x101ab1c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1c1;
    case 0x101ab1c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1c8;
    case 0x101ab1ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1ce;
    case 0x101ab1d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1d5;
    case 0x101ab1dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1dc;
    case 0x101ab1f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1f1;
    case 0x101ab1f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1f8;
    case 0x101ab1feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab1fe;
    case 0x101ab205u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab205;
    case 0x101ab20cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab20c;
    case 0x101ab221u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab221;
    case 0x101ab228u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab228;
    case 0x101ab22eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab22e;
    case 0x101ab23du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab23d;
    case 0x101ab244u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab244;
    case 0x101ab24du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab24d;
    case 0x101ab25bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab25b;
    case 0x101ab277u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab277;
    case 0x101ab27du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab27d;
    case 0x101ab285u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab285;
    case 0x101ab28cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab28c;
    case 0x101ab295u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab295;
    case 0x101ab29du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab29d;
    case 0x101ab2bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2bc;
    case 0x101ab2c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2c2;
    case 0x101ab2cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2ca;
    case 0x101ab2d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2d1;
    case 0x101ab2d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2d8;
    case 0x101ab2dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2df;
    case 0x101ab2e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2e6;
    case 0x101ab2ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2ec;
    case 0x101ab2f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2f4;
    case 0x101ab2fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab2fb;
    case 0x101ab304u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab304;
    case 0x101ab312u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab312;
    case 0x101ab33au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab33a;
    case 0x101ab340u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab340;
    case 0x101ab348u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab348;
    case 0x101ab34fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab34f;
    case 0x101ab358u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab358;
    case 0x101ab366u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab366;
    case 0x101ab382u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab382;
    case 0x101ab388u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ab388;
    case 0x101ab394u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab394;
    case 0x101ab39eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab39e;
    case 0x101ab3a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3a5;
    case 0x101ab3acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3ac;
    case 0x101ab3b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3b3;
    case 0x101ab3b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3b9;
    case 0x101ab3c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3c1;
    case 0x101ab3c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3c8;
    case 0x101ab3cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3cf;
    case 0x101ab3ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3dd;
    case 0x101ab3e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3e4;
    case 0x101ab3eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3ea;
    case 0x101ab3f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3f2;
    case 0x101ab3f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab3f9;
    case 0x101ab400u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab400;
    case 0x101ab40eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab40e;
    case 0x101ab415u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab415;
    case 0x101ab41bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab41b;
    case 0x101ab423u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab423;
    case 0x101ab42au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab42a;
    case 0x101ab431u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab431;
    case 0x101ab43fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab43f;
    case 0x101ab446u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab446;
    case 0x101ab44cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101ab44c;
    default: break;
    }
E_101ab0d0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101a19b0u)();
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ab0d6:
    XI_GLOBAL(uint32_t, 0x10662794u) = (uint32_t)(eax);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = Allocator_Generic(0x24u, in_eax, edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_101ab0e2:
    if (eax == 0u)
    {
E_101ab100:
        XI_GLOBAL(uint32_t, 0x1066279cu) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab0eb:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (MacroBookOptionsMenu_ctor_inner_step_b(XI_CAST(uint32_t *, eax), (XI_GLOBAL(uint32_t, 0x10662794u))), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
E_101ab0f9:
        XI_GLOBAL(uint32_t, 0x1066279cu) = (uint32_t)(eax);
;
    }
E_101ab106:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = Allocator_Generic(0x50u, in_eax, edx, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = machine_edx;
    eax = t10;
    ecx = t11;
    edx = t12;
E_101ab10d:
    if (eax == 0u)
    {
E_101ab130:
        XI_GLOBAL(uint32_t, 0x106627a0u) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab114:
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1066279cu));
        t13 = (XI_GLOBAL(uint32_t, 0x1066279cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t14 = MacroBookOptionsMenu_ctor_step_ClearWords_c(XI_CAST(unsigned char *, eax), (XI_GLOBAL(uint32_t, 0x10662794u)), t13, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t15 = in_ecx;
        t16 = machine_edx;
        eax = t14;
        ecx = t15;
        edx = t16;
E_101ab129:
        XI_GLOBAL(uint32_t, 0x106627a0u) = (uint32_t)(eax);
;
    }
E_101ab136:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t17 = Allocator_Generic(0x50u, in_eax, edx, &pnx_callee_edx);
    eax = t17;
E_101ab13d:
    if (eax == 0u)
    {
E_101ab15b:
        eax = 0u;
    }
    else
    {
E_101ab144:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t18 = MacroBookOptionsMenu_ctor_step_ClearWords_b(XI_CAST(unsigned char *, eax), (XI_GLOBAL(uint32_t, 0x10662794u)), (XI_GLOBAL(uint32_t, 0x1066279cu)), eax, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        eax = t18;
E_101ab159: ;
    }
E_101ab15d:
    t19 = (XI_GLOBAL(uint32_t, 0x1066279cu));
    t20 = (XI_GLOBAL(uint32_t, 0x106627a0u));
    XI_GLOBAL(uint32_t, 0x106627a4u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t21 = (FsMacroController_fn_101a2e60(XI_CAST(uint32_t *, t19), t20, eax), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    eax = t21;
    ecx = t22;
    edx = t23;
E_101ab175:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t24 = Allocator_Generic(0x10u, in_eax, edx, &pnx_callee_edx);
    t25 = in_ecx;
    t26 = machine_edx;
    eax = t24;
    ecx = t25;
    edx = t26;
E_101ab17c:
    if (eax == 0u)
    {
E_101ab198:
        XI_GLOBAL(uint32_t, 0x106627a8u) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab183:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t27 = (MacroBookOptionsMenu_ctor_inner_step_a(XI_CAST(uint32_t *, eax), (XI_GLOBAL(uint32_t, 0x10662794u))), 0u);
        t28 = in_ecx;
        t29 = machine_edx;
        eax = t27;
        ecx = t28;
        edx = t29;
E_101ab191:
        XI_GLOBAL(uint32_t, 0x106627a8u) = (uint32_t)(eax);
;
    }
E_101ab19e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t30 = Allocator_Generic(0x4cu, in_eax, edx, &pnx_callee_edx);
    t31 = in_ecx;
    t32 = machine_edx;
    eax = t30;
    ecx = t31;
    edx = t32;
E_101ab1a5:
    if (eax == 0u)
    {
E_101ab1c8:
        XI_GLOBAL(uint32_t, 0x106627acu) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab1ac:
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x106627a8u));
        t33 = (XI_GLOBAL(uint32_t, 0x106627a8u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t34 = MacroBookOptionsMenu_ctor_step_ClearWords_a(XI_CAST(unsigned char *, eax), (XI_GLOBAL(uint32_t, 0x10662794u)), t33, eax, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t35 = in_ecx;
        t36 = machine_edx;
        eax = t34;
        ecx = t35;
        edx = t36;
E_101ab1c1:
        XI_GLOBAL(uint32_t, 0x106627acu) = (uint32_t)(eax);
;
    }
E_101ab1ce:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t37 = Allocator_Generic(0x4cu, in_eax, edx, &pnx_callee_edx);
    t38 = in_ecx;
    t39 = machine_edx;
    eax = t37;
    ecx = t38;
    edx = t39;
E_101ab1d5:
    if (eax == 0u)
    {
E_101ab1f8:
        XI_GLOBAL(uint32_t, 0x106627b0u) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab1dc:
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x106627a8u));
        t40 = (XI_GLOBAL(uint32_t, 0x106627a8u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t41 = MacroBookOptionsMenu_ctor_step_ClearWords(XI_CAST(unsigned char *, eax), (XI_GLOBAL(uint32_t, 0x10662794u)), t40, eax, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t42 = in_ecx;
        t43 = machine_edx;
        eax = t41;
        ecx = t42;
        edx = t43;
E_101ab1f1:
        XI_GLOBAL(uint32_t, 0x106627b0u) = (uint32_t)(eax);
;
    }
E_101ab1fe:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t44 = Allocator_Generic(0x48u, in_eax, edx, &pnx_callee_edx);
    t45 = in_ecx;
    t46 = machine_edx;
    eax = t44;
    ecx = t45;
    edx = t46;
E_101ab205:
    if (eax == 0u)
    {
E_101ab228:
        XI_GLOBAL(uint32_t, 0x106627b4u) = (uint32_t)(0u);
;
    }
    else
    {
E_101ab20c:
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x106627a8u));
        t47 = (XI_GLOBAL(uint32_t, 0x106627a8u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t48 = FsMacroEditMenu_ctor(XI_CAST(unsigned char *, eax), (XI_GLOBAL(uint32_t, 0x10662794u)), t47, eax, eax, edi, edx, esi, &pnx_callee_edx);
        t49 = in_ecx;
        t50 = machine_edx;
        eax = t48;
        ecx = t49;
        edx = t50;
E_101ab221:
        XI_GLOBAL(uint32_t, 0x106627b4u) = (uint32_t)(eax);
;
    }
E_101ab22e:
    if ((XI_GLOBAL(uint32_t, 0x106627b8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627b8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627b8u));
E_101ab23d:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t51 = Allocator_Generic(0x20u, in_eax, edx, &pnx_callee_edx);
        t52 = in_ecx;
        t53 = machine_edx;
        eax = t51;
        ecx = t52;
        edx = t53;
E_101ab244:
        if (eax == 0u)
        {
E_101ab277:
            XI_GLOBAL(uint32_t, 0x106627b8u) = (uint32_t)(0u);
;
        }
        else
        {
            esi = eax;
E_101ab24d:
            *out_eax = eax;
            *out_edx = edx;
            t54 = (XI_GLOBAL(uint32_t, 0x10662794u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t55 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t56 = in_ecx;
            t57 = machine_edx;
            eax = t55;
            ecx = t56;
            edx = t57;
            edi = t54;
E_101ab25b:
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103378b8u));
            XI_GLOBAL(uint32_t, 0x106627b8u) = (uint32_t)(esi);
;
        }
    }
E_101ab27d:
    t58 = (XI_GLOBAL(uint32_t, 0x106627bcu));
    if (t58 == 0u)
    {
E_101ab285:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t59 = Allocator_Generic(0x58u, in_eax, edx, &pnx_callee_edx);
        t60 = in_ecx;
        t61 = machine_edx;
        eax = t59;
        ecx = t60;
        edx = t61;
E_101ab28c:
        if (eax == 0u)
        {
E_101ab2bc:
            XI_GLOBAL(uint32_t, 0x106627bcu) = (uint32_t)(0u);
;
        }
        else
        {
            esi = eax;
E_101ab295:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t62 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t63 = in_ecx;
            t64 = machine_edx;
            eax = t62;
            ecx = t63;
            edx = t64;
E_101ab29d:
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10337870u));
            xi_st8(XI_PTR(unsigned char *, esi) + (81), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x106627bcu) = (uint32_t)(esi);
;
        }
    }
E_101ab2c2:
    t65 = (XI_GLOBAL(uint32_t, 0x106627c0u));
    if (t65 == 0u)
    {
E_101ab2ca:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t66 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t67 = in_ecx;
        t68 = machine_edx;
        eax = t66;
        ecx = t67;
        edx = t68;
E_101ab2d1:
        if (eax == 0u)
        {
E_101ab2e6:
            XI_GLOBAL(uint32_t, 0x106627c0u) = (uint32_t)(0u);
;
        }
        else
        {
E_101ab2d8:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t69 = (MacroBookOptionsMenu_wraps_ClearWords_a(eax, eax, eax, edx, &pnx_callee_eax), 0u);
            t70 = in_ecx;
            t71 = machine_edx;
            eax = t69;
            ecx = t70;
            edx = t71;
E_101ab2df:
            XI_GLOBAL(uint32_t, 0x106627c0u) = (uint32_t)(eax);
;
        }
    }
E_101ab2ec:
    t72 = (XI_GLOBAL(uint32_t, 0x106627c4u));
    if (t72 == 0u)
    {
E_101ab2f4:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t73 = Allocator_Generic(0x70u, in_eax, edx, &pnx_callee_edx);
        t74 = in_ecx;
        t75 = machine_edx;
        eax = t73;
        ecx = t74;
        edx = t75;
E_101ab2fb:
        if (eax == 0u)
        {
E_101ab33a:
            XI_GLOBAL(uint32_t, 0x106627c4u) = (uint32_t)(0u);
;
        }
        else
        {
            esi = eax;
E_101ab304:
            *out_eax = eax;
            *out_edx = edx;
            t76 = (XI_GLOBAL(uint32_t, 0x10662794u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t77 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t78 = in_ecx;
            t79 = machine_edx;
            eax = t77;
            ecx = t78;
            edx = t79;
            edi = t76;
E_101ab312:
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (108), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10337828u));
            XI_GLOBAL(uint32_t, 0x106627c4u) = (uint32_t)(esi);
;
        }
    }
E_101ab340:
    t80 = (XI_GLOBAL(uint32_t, 0x106627c8u));
    if (t80 == 0u)
    {
E_101ab348:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t81 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
        t82 = in_ecx;
        t83 = machine_edx;
        eax = t81;
        ecx = t82;
        edx = t83;
E_101ab34f:
        if (eax == 0u)
        {
E_101ab382:
            XI_GLOBAL(uint32_t, 0x106627c8u) = (uint32_t)(0u);
;
        }
        else
        {
            esi = eax;
E_101ab358:
            *out_edx = edx;
            t84 = (XI_GLOBAL(uint32_t, 0x10662794u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t85 = in_ecx;
            t86 = machine_edx;
            ecx = t85;
            edx = t86;
            edi = t84;
E_101ab366:
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103377e0u));
            XI_GLOBAL(uint32_t, 0x106627c8u) = (uint32_t)(esi);
;
        }
    }
E_101ab388:
    if ((XI_GLOBAL(uint32_t, 0x106627d8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627d8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627d8u));
E_101ab394:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
        t87 = Allocator_Generic(0x670u, in_eax, edx, &pnx_callee_edx);
        t88 = in_ecx;
        t89 = machine_edx;
        eax = t87;
        ecx = t88;
        edx = t89;
E_101ab39e:
        if (eax == 0u)
        {
E_101ab3b3:
            XI_GLOBAL(uint32_t, 0x106627d8u) = (uint32_t)(0u);
;
        }
        else
        {
E_101ab3a5:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t90 = (MacroBookOptionsMenu_wraps_BuildSlotLinks(eax, eax, edx, &pnx_callee_eax), 0u);
            t91 = in_ecx;
            t92 = machine_edx;
            eax = t90;
            ecx = t91;
            edx = t92;
E_101ab3ac:
            XI_GLOBAL(uint32_t, 0x106627d8u) = (uint32_t)(eax);
;
        }
    }
E_101ab3b9:
    t93 = (XI_GLOBAL(uint32_t, 0x106627d4u));
    if (t93 == 0u)
    {
E_101ab3c1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t94 = Allocator_Generic(8u, in_eax, edx, &pnx_callee_edx);
        t95 = in_ecx;
        t96 = machine_edx;
        eax = t94;
        ecx = t95;
        edx = t96;
E_101ab3c8:
        if (eax == 0u)
        {
E_101ab3e4:
            XI_GLOBAL(uint32_t, 0x106627d4u) = (uint32_t)(0u);
;
        }
        else
        {
E_101ab3cf:
            *out_eax = eax;
            *out_edx = (XI_GLOBAL(uint32_t, 0x106627d8u));
            t97 = (XI_GLOBAL(uint32_t, 0x106627d8u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t98 = (MacroBookOptionsMenu_ctor_inner_step(XI_CAST(uint32_t *, eax), t97), 0u);
            t99 = in_ecx;
            t100 = machine_edx;
            eax = t98;
            ecx = t99;
            edx = t100;
E_101ab3dd:
            XI_GLOBAL(uint32_t, 0x106627d4u) = (uint32_t)(eax);
;
        }
    }
E_101ab3ea:
    t101 = (XI_GLOBAL(uint32_t, 0x106627ccu));
    if (t101 == 0u)
    {
E_101ab3f2:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t102 = Allocator_Generic(0x48u, in_eax, edx, &pnx_callee_edx);
        t103 = in_ecx;
        t104 = machine_edx;
        eax = t102;
        ecx = t103;
        edx = t104;
E_101ab3f9:
        if (eax == 0u)
        {
E_101ab415:
            XI_GLOBAL(uint32_t, 0x106627ccu) = (uint32_t)(0u);
;
        }
        else
        {
E_101ab400:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t105 = (EquipSetMenu_ctor(eax, (XI_GLOBAL(uint32_t, 0x106627d4u)), eax, eax, edx, &pnx_callee_eax), 0u);
            t106 = in_ecx;
            t107 = machine_edx;
            eax = t105;
            ecx = t106;
            edx = t107;
E_101ab40e:
            XI_GLOBAL(uint32_t, 0x106627ccu) = (uint32_t)(eax);
;
        }
    }
E_101ab41b:
    t108 = (XI_GLOBAL(uint32_t, 0x106627d0u));
    if (t108 != 0u) goto L_101ab44c;
E_101ab423:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t109 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
    eax = t109;
E_101ab42a:
    if (eax == 0u) goto L_101ab446;
E_101ab431:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t110 = (MacroBookOptionsMenu_wraps_ClearWords(eax, (XI_GLOBAL(uint32_t, 0x106627d4u)), eax, eax, edx, &pnx_callee_eax), 0u);
    eax = t110;
E_101ab43f:
    XI_GLOBAL(uint32_t, 0x106627d0u) = (uint32_t)(eax);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101ab446: ;
E_101ab446:
    XI_GLOBAL(uint32_t, 0x106627d0u) = (uint32_t)(0u);
;
L_101ab44c: ;
E_101ab44c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
