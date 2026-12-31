/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBTextureSave_10286b90.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBTextureSave_inner_step_10286ed0.h"
#include "sqmdDMBTextureSave_inner_step_a_10286e80.h"
#include "sqmdDMBWordSave_10285fb0.h"

uint32_t sqmdDMBTextureSave(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t122;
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
    case 0x10286ba4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286ba4;
    case 0x10286bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286bbe;
    case 0x10286be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286be0;
    case 0x10286c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286c16;
    case 0x10286c1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286c1d;
    case 0x10286c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286c1f;
    case 0x10286c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286c49;
    case 0x10286c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286c54;
    case 0x10286cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286ceb;
    case 0x10286cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286cf2;
    case 0x10286cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286cf8;
    case 0x10286d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d15;
    case 0x10286d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d34;
    case 0x10286d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d3a;
    case 0x10286d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d45;
    case 0x10286d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d4a;
    case 0x10286d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d62;
    case 0x10286d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d6a;
    case 0x10286d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d6e;
    case 0x10286d75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d75;
    case 0x10286d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286d8e;
    case 0x10286dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286dad;
    case 0x10286dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286dc7;
    case 0x10286dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286dcb;
    case 0x10286ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286ddc;
    case 0x10286de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286de6;
    case 0x10286e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286e15;
    case 0x10286e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286e46;
    case 0x10286e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286e58;
    case 0x10286e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10286e68;
    default: break;
    }
E_10286b90:
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x8;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = arg_0x8;
E_10286ba4:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t1 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        pnx_esp = pnx_sp0_src - 0x14u;
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8624u, ebx, edi, t3, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_10286bbe:
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t9 <= 0)
    {
        eax = t9;
        goto L_10286ddc;
    }
    eax = t9;
    edx = t8;
    ebx = 0u;
    loc_4 = t9;
L_10286be0: ;
E_10286be0:
    *out_eax = eax;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28))));
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t13;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), t11, esi, edi, t14, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = xi_ld32(XI_PTR(unsigned char *, t11) + (20));
    *out_ecx = t16;
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, t11) + (24));
    *out_ecx = t18;
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t20, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t11) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t11) + (28));
        ecx = t21;
        edx = t22;
        edi = t11;
        loc_1c = esi;
        loc_8 = t12;
E_10286c1d:
        loc_20 = 0xffffffffu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t11) + (28));
        ecx = t21;
        edx = t22;
        edi = t11;
        loc_1c = esi;
        loc_8 = t12;
E_10286c16:
        loc_20 = 0xefbeddbau;
    }
E_10286c1f:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, loc_1c, edi, edx, esi, (pnx_esp - 0x20u), loc_20, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    *out_ecx = t25;
    *out_edx = t24;
    t26 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t25, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    pnx_esp = pnx_sp0_src - 0x18u;
    t29 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    if (t29 - loc_8 != 0x24u)
    {
        eax = t29 - loc_8;
        ecx = t30;
        edx = loc_8;
        goto L_10286de6;
    }
    eax = t29 - loc_8;
    ecx = t30;
    edx = loc_8;
E_10286c49:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) == 0u) goto L_10286dcb;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
E_10286c54:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t31 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ebx = t31;
    *out_ecx = t32;
    pnx_esp = pnx_sp0_src - 0xcu;
    t34 = sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), edi, esi, edi, t33, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = xi_ld8(XI_PTR(unsigned char *, edi) + (20));
    *out_ecx = t35;
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x10u;
    t37 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t36, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    *out_eax = t42;
    *out_edx = t41;
    pnx_esp = pnx_sp0_src - 0x20u;
    t43 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t42, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t44 = (*out_edx);
    t45 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    *out_ecx = t45;
    pnx_esp = pnx_sp0_src - 0x28u;
    t46 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t45, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t47 = (*out_ecx);
    t48 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    *out_ecx = t47;
    *out_edx = t48;
    pnx_esp = pnx_sp0_src - 0x30u;
    t49 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t48, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t52 = sqmdDMBTextureSave_inner_step_a(arg1, edi, t49);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    *out_ecx = t53;
    *out_edx = t54;
    pnx_esp = pnx_sp0_src - 0x40u;
    t55 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t52, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (44), (uint32_t)(0u));
    *out_ecx = t56;
    *out_edx = t57;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
    *out_eax = t60;
    *out_edx = t59;
    pnx_esp = pnx_sp0_src - 0xcu;
    t61 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t60, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t62 = (*out_edx);
    t63 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
    *out_ecx = t63;
    *out_edx = t62;
    pnx_esp = pnx_sp0_src - 0x14u;
    t64 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t63, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *out_ecx = t65;
    *out_edx = t66;
    pnx_esp = pnx_sp0_src - 0x30u;
    t67 = (sqmdDMBTextureSave_inner_step(arg1, edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *out_ecx = t68;
    *out_edx = t69;
    pnx_esp = pnx_sp0_src - 0x24u;
    t70 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), esi, esi, edi, edx, esi, (pnx_esp - 0x20u), t67, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_ecx = t71;
    pnx_esp = pnx_sp0_src - 0x38u;
    t73 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (t73 - t31 != 0x3cu)
    {
        ecx = t74;
        edx = t75;
        ebx = t31;
        goto L_10286e15;
    }
    ecx = t74;
    edx = t75;
E_10286ceb:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (40)) == 0u) goto L_10286d6e;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
E_10286cf2:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (20)) & 1u) goto L_10286d6e;
E_10286cf8:
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ecx = t76;
        edx = t77;
        ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (32)) * xi_ld32(XI_PTR(unsigned char *, edi) + (36)) * xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ecx = t76;
        edx = t77;
        ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (32)) * xi_ld32(XI_PTR(unsigned char *, edi) + (36)) * xi_ld32(XI_PTR(unsigned char *, edi) + (28));
E_10286d15:
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t78 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t79 = (*out_ecx);
        *out_ebx = ebx;
        *out_ecx = t79;
        t80 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t81 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t80, 0x103b8600u, ebx, edi, t80, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t82 = (*out_ecx);
        t83 = (*out_edx);
        eax = t81;
        ecx = t82;
        edx = t83;
    }
E_10286d34:
    if ((int32_t)ebx <= 0)
    {
        ebp = 0u;
        goto L_10286d62;
    }
    ebp = 0u;
L_10286d3a: ;
E_10286d3a:
    if ((int32_t)(ebx - ebp) < 2048)
    {
        eax = ebx - ebp;
    }
    else
    {
E_10286d45:
        eax = 0x800u;
    }
E_10286d4a:
    t84 = ebp + xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    *out_eax = t84;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t85 = (fn_103122d6(t84, 1u, eax, esi, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    if ((int32_t)(ebp + t85) < (int32_t)ebx)
    {
        ecx = t86;
        edx = t87;
        ebp = ebp + t85;
        goto L_10286d3a;
    }
    eax = t85;
    ecx = t86;
    edx = t87;
    ebp = ebp + t85;
L_10286d62: ;
E_10286d62:
    if (ebp != ebx) goto L_10286e46;
E_10286d6a:
L_10286d6e: ;
E_10286d6e:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (56)) == 0u) goto L_10286dc7;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
E_10286d75:
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ecx = t92;
        ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (52)) * xi_ld32(XI_PTR(unsigned char *, edi) + (48));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ecx = t92;
        edx = t93;
        ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (52)) * xi_ld32(XI_PTR(unsigned char *, edi) + (48));
E_10286d8e:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t94 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t95 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t96 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t97 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t96, 0x103b85d8u, ebx, edi, t95, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t98 = (*out_ecx);
        eax = t97;
        ecx = t98;
    }
E_10286dad:
    t99 = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t100 = (fn_103122d6(t99, 1u, ebx, esi, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != ebx)
    {
        eax = t100;
        ecx = t101;
        edi = t100;
        goto L_10286e58;
    }
    edx = t102;
L_10286dc7: ;
E_10286dc7:
    ebx = arg_0x8;
L_10286dcb: ;
E_10286dcb:
    arg_0x8 = (uint32_t)(ebx + 1u);
    if ((int32_t)(ebx + 1u) < (int32_t)loc_4)
    {
        eax = loc_4;
        ebx = ebx + 1u;
        goto L_10286be0;
    }
    eax = loc_4;
L_10286ddc: ;
E_10286ddc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10286de6: ;
E_10286de6:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t116 = sq_debug_printf(0x103b85a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    *out_ecx = t117;
    t119 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t120 = (*out_ecx);
    t121 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t119 - loc_8;
    pnx_esp = pnx_sp0_src - 0x28u;
    t122 = sq_debug_printf(0x103b81e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t122 & 0xffffff00u;
L_10286e15: ;
E_10286e15:
    t108 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t108;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t109 = sq_debug_printf(0x103b8570u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    *out_ecx = t110;
    t112 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t112 - ebx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t115 = sq_debug_printf(0x103b81e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t115 & 0xffffff00u;
L_10286e46: ;
E_10286e46:
    t88 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t88;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t89 = sq_debug_printf(0x103b8544u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
L_10286e68: ;
E_10286e68:
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t107 = sq_debug_printf(0x103b81e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t107 & 0xffffff00u;
L_10286e58: ;
E_10286e58:
    t103 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t103;
    pnx_esp = pnx_sp0_src - 0x18u;
    t104 = sq_debug_printf(0x103b8514u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
    goto L_10286e68;
    return eax;
}
