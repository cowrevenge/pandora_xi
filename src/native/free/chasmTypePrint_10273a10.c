/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chasmTypePrint_10273a10.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void chasmTypePrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_48;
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
    ;
    switch (pnx_entry)
    {
    case 0x10273a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a1e;
    case 0x10273a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a2d;
    case 0x10273a3du: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a3d;
    case 0x10273a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a44;
    case 0x10273a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a51;
    case 0x10273a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a57;
    case 0x10273a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a65;
    case 0x10273a6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a6b;
    case 0x10273a79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a79;
    case 0x10273a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a7f;
    case 0x10273a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a8d;
    case 0x10273a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273a93;
    case 0x10273aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273aa1;
    case 0x10273aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273aa7;
    case 0x10273ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273ab8;
    case 0x10273abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273abe;
    case 0x10273accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273acc;
    case 0x10273ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273ad8;
    case 0x10273adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273adc;
    case 0x10273aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273aeb;
    case 0x10273af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273af6;
    case 0x10273afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273afc;
    case 0x10273b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b09;
    case 0x10273b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b0f;
    case 0x10273b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b1d;
    case 0x10273b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b23;
    case 0x10273b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b31;
    case 0x10273b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b47;
    case 0x10273b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b50;
    case 0x10273b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b54;
    case 0x10273b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b63;
    case 0x10273b6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b6e;
    case 0x10273b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b74;
    case 0x10273b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b81;
    case 0x10273b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b87;
    case 0x10273b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273b95;
    case 0x10273baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10273bae;
    default: break;
    }
E_10273a10:
    t1 = arg_0xc;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (sq_debug_print_indent(t1, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_10273a1e:
    *out_ebx = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b2634u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_10273a2d:
    if ((int32_t)arg2 < 1)
    {
        eax = arg2;
    }
    else
    {
E_10273a3d:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(esi + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        esi = esi + 1u;
E_10273a44:
        *out_ebx = arg1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t10 = sq_debug_printf(0x103b2618u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_18 = t9;
E_10273a51:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t13 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b2618u), loc_18, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_10273a57:
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t16 = sq_debug_printf(0x103b2600u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        loc_24 = t15;
E_10273a65:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t19 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b2600u), loc_24, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
E_10273a6b:
        t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t22 = sq_debug_printf(0x103b25e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_30 = t21;
E_10273a79:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b25e8u), loc_30, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
E_10273a7f:
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_ebx = arg1;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t28 = sq_debug_printf(0x103b25d0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        loc_3c = t27;
E_10273a8d:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t31 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b25d0u), loc_3c, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
E_10273a93:
        t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = t33;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
        t34 = sq_debug_printf(0x103b25b8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
        loc_48 = t33;
E_10273aa1:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        t37 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b25b8u), loc_48, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
E_10273aa7:
        t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t39;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-16)));
        t40 = sq_debug_printf(0x103b25a0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        loc_14 = t39;
E_10273ab8:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b25a0u), loc_14, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ecx = t43;
        edx = t44;
E_10273abe:
        t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        sq_debug_printf(0x103b2588u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ecx = t46;
        edx = t47;
E_10273acc:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_10273ad8:
            arg_0xc = (uint32_t)(0u);
            ebp = 0u;
L_10273adc: ;
E_10273adc:
            *out_eax = eax;
            *out_ecx = arg_0xc;
            *out_edx = edx;
            t48 = arg_0xc;
            t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
            t50 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
            edi = t49 + t48;
E_10273aeb:
            *out_ebx = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
            t53 = sq_debug_printf(0x103b257cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t54 = (*out_ecx);
            t55 = (*out_edx);
            eax = t53;
            ecx = t54;
            edx = t55;
            loc_18 = ebp;
E_10273af6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t56 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b257cu), loc_18, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
E_10273afc:
            *out_ebx = arg1;
            *out_eax = eax;
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            *out_edx = edx;
            t58 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
            t59 = sq_debug_printf(0x103b2568u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
            loc_24 = t58;
E_10273b09:
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t62 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b2568u), loc_24, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t63 = (*out_ecx);
            eax = t62;
            ecx = t63;
E_10273b0f:
            t64 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            *out_ebx = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t64;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
            t65 = sq_debug_printf(0x103b2558u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t66 = (*out_ecx);
            t67 = (*out_edx);
            eax = t65;
            ecx = t66;
            edx = t67;
            loc_30 = t64;
E_10273b1d:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
            (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b2558u), loc_30, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t68 = (*out_ecx);
            t69 = (*out_edx);
            ecx = t68;
            edx = t69;
E_10273b23:
            t70 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            *out_ebx = arg1;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
            sq_debug_printf(0x103b2548u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t71 = (*out_edx);
            edx = t71;
E_10273b31:
            t72 = arg_0xc + 0xcu;
            t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            arg_0xc = (uint32_t)(t72);
            if ((int32_t)(ebp + 1u) < (int32_t)t73)
            {
                eax = t73;
                ebp = ebp + 1u;
                goto L_10273adc;
            }
            ecx = t72;
        }
E_10273b47:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10273b50:
            arg_0xc = (uint32_t)(0u);
            ebp = 0u;
L_10273b54: ;
E_10273b54:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = arg_0xc;
            t74 = arg_0xc;
            t75 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-8)));
            t76 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t77 = (*out_ecx);
            t78 = (*out_edx);
            eax = t76;
            ecx = t77;
            edx = t78;
            edi = t75 + t74;
E_10273b63:
            *out_ebx = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
            t79 = sq_debug_printf(0x103b253cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t80 = (*out_ecx);
            t81 = (*out_edx);
            eax = t79;
            ecx = t80;
            edx = t81;
            loc_18 = ebp;
E_10273b6e:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t82 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b253cu), loc_18, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t83 = (*out_edx);
            eax = t82;
            edx = t83;
E_10273b74:
            *out_ebx = arg1;
            *out_eax = eax;
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            *out_edx = edx;
            t84 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
            t85 = sq_debug_printf(0x103b252cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t86 = (*out_ecx);
            t87 = (*out_edx);
            eax = t85;
            ecx = t86;
            edx = t87;
            loc_24 = t84;
E_10273b81:
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t88 = (sq_debug_print_indent(esi, XI_CAST(unsigned char *, 0x103b252cu), loc_24, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t89 = (*out_ecx);
            eax = t88;
            ecx = t89;
E_10273b87:
            t90 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            *out_ebx = arg1;
            *out_edx = t90;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
            sq_debug_printf(0x103b251cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t91 = (*out_edx);
            edx = t91;
E_10273b95:
            t92 = arg_0xc + 0xd8u;
            t93 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            arg_0xc = (uint32_t)(t92);
            if ((int32_t)(ebp + 1u) < (int32_t)t93)
            {
                eax = t93;
                ecx = t92;
                ebp = ebp + 1u;
                goto L_10273b54;
            }
            eax = t93;
        }
    }
E_10273bae:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
