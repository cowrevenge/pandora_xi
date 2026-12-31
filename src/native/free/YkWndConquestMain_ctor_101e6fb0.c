/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_ctor_101e6fb0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndImage_ctor_101ee230.h"

uint32_t YkWndConquestMain_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101e6ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e6ff4;
    case 0x101e7003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7003;
    case 0x101e700du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e700d;
    case 0x101e701cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e701c;
    case 0x101e7026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7026;
    case 0x101e7035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7035;
    case 0x101e703du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e703d;
    case 0x101e7049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7049;
    case 0x101e704fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e704f;
    case 0x101e7057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7057;
    case 0x101e705du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e705d;
    case 0x101e7067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7067;
    case 0x101e7072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7072;
    case 0x101e7086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7086;
    case 0x101e7095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7095;
    case 0x101e709fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e709f;
    case 0x101e70aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70ae;
    case 0x101e70b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70b3;
    case 0x101e70bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70bf;
    case 0x101e70c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70c5;
    case 0x101e70cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70cd;
    case 0x101e70d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70d3;
    case 0x101e70ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70dd;
    case 0x101e70e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70e8;
    case 0x101e70f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e70f2;
    case 0x101e7101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7101;
    case 0x101e710bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e710b;
    case 0x101e711au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e711a;
    case 0x101e7124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7124;
    case 0x101e7133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7133;
    case 0x101e7138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7138;
    case 0x101e7144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7144;
    case 0x101e714eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e714e;
    case 0x101e7153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7153;
    case 0x101e715bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e715b;
    case 0x101e7161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7161;
    case 0x101e716bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e716b;
    case 0x101e7176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7176;
    case 0x101e718au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e718a;
    case 0x101e7199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7199;
    case 0x101e71a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71a3;
    case 0x101e71b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71b2;
    case 0x101e71b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71b7;
    case 0x101e71c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71c3;
    case 0x101e71cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71cb;
    case 0x101e71d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71d3;
    case 0x101e71dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71db;
    case 0x101e71e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71e1;
    case 0x101e71e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71e9;
    case 0x101e71efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71ef;
    case 0x101e71f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71f3;
    case 0x101e71f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71f5;
    case 0x101e71ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e71ff;
    case 0x101e720au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e720a;
    case 0x101e7215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7215;
    case 0x101e7225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7225;
    case 0x101e7245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7245;
    case 0x101e724bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e724b;
    case 0x101e7253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7253;
    case 0x101e7263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7263;
    case 0x101e7283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7283;
    case 0x101e7289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7289;
    case 0x101e7291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7291;
    case 0x101e72a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72a1;
    case 0x101e72c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72c1;
    case 0x101e72c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72c7;
    case 0x101e72cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72cf;
    case 0x101e72dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72df;
    case 0x101e72ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e72ff;
    case 0x101e7305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7305;
    case 0x101e730du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e730d;
    case 0x101e731du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e731d;
    case 0x101e733du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e733d;
    case 0x101e7343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7343;
    case 0x101e734bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e734b;
    case 0x101e735bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e735b;
    case 0x101e737bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e737b;
    case 0x101e7381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7381;
    case 0x101e7389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7389;
    case 0x101e7399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7399;
    case 0x101e73b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73b9;
    case 0x101e73bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73bf;
    case 0x101e73c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73c7;
    case 0x101e73d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73d7;
    case 0x101e73f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73f7;
    case 0x101e73fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e73fd;
    case 0x101e7405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7405;
    case 0x101e7415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7415;
    case 0x101e7435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7435;
    case 0x101e743bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e743b;
    case 0x101e7443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7443;
    case 0x101e7453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7453;
    case 0x101e7473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7473;
    case 0x101e7479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7479;
    case 0x101e7481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7481;
    case 0x101e7491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7491;
    case 0x101e74b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74b1;
    case 0x101e74b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74b7;
    case 0x101e74bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74bf;
    case 0x101e74cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74cf;
    case 0x101e74efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74ef;
    case 0x101e74f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74f5;
    case 0x101e74fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e74fd;
    case 0x101e750du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e750d;
    case 0x101e7535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e7535;
    case 0x101e753bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e753b;
    default: break;
    }
E_101e6fb0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (uint32_t)(uintptr_t)(YkWndImage_ctor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0x3f800000u, 0u, 0u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10339bc0u));
    XI_GLOBAL(uint32_t, 0x1066358cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10663588u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10663644u) = (uint32_t)(0u);
;
    xi_st32(self + (344), (uint32_t)(0u));
    eax = 0x1037f45cu;
    ecx = 0x1037fcecu;
    edx = t1;
L_101e6ff4: ;
E_101e6ff4:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f47cu)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e6ff4;
    }
E_101e7003:
    eax = 0x1037f4d0u;
    ecx = 0x1037fd6cu;
L_101e700d: ;
E_101e700d:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f568u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e700d;
    }
E_101e701c:
    eax = 0x1037f630u;
    ecx = 0x1037ffccu;
L_101e7026: ;
E_101e7026:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037fac0u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e7026;
    }
    eax = eax + 8u;
E_101e7035:
    esi = 0x1037fce8u;
L_101e703d: ;
E_101e703d:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4)) == 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_101e7049:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) != 0xffffu)
        {
E_101e7057:
            ecx = (uint32_t)(int16_t)eax;
            loc_18 = (uint32_t)(int16_t)eax;
            loc_1c = 0x15u;
        }
        else
        {
E_101e704f:
            loc_18 = (uint32_t)(int16_t)eax;
            eax = (uint32_t)(int16_t)eax;
            loc_1c = 0x13u;
        }
E_101e705d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t2 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_18, 0u, pnx_esp, loc_1c, loc_18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
        eax = t2;
        edx = t3;
    }
E_101e7067:
    if ((int32_t)(esi + 0x20u) < (int32_t)0x10381208u)
    {
        esi = esi + 0x20u;
        goto L_101e703d;
    }
E_101e7072:
    XI_GLOBAL(uint32_t, 0x1038120cu) = (uint32_t)(0x1037f47cu);
;
    eax = 0x1037f568u;
    ecx = 0x1038122cu;
L_101e7086: ;
E_101e7086:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f590u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e7086;
    }
E_101e7095:
    eax = 0x1037fac0u;
    ecx = 0x103812ccu;
L_101e709f: ;
E_101e709f:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037fba0u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e709f;
    }
    eax = eax + 8u;
E_101e70ae:
    esi = 0x10381208u;
L_101e70b3: ;
E_101e70b3:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4)) == 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_101e70bf:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) != 0xffffu)
        {
E_101e70cd:
            loc_18 = (uint32_t)(int16_t)eax;
            eax = (uint32_t)(int16_t)eax;
            loc_1c = 0x15u;
        }
        else
        {
E_101e70c5:
            edx = (uint32_t)(int16_t)eax;
            loc_18 = (uint32_t)(int16_t)eax;
            loc_1c = 0x13u;
        }
E_101e70d3:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_18, 0u, pnx_esp, loc_1c, loc_18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t4));
        eax = t4;
        edx = t5;
    }
E_101e70dd:
    if ((int32_t)(esi + 0x20u) < (int32_t)0x10381648u)
    {
        esi = esi + 0x20u;
        goto L_101e70b3;
    }
E_101e70e8:
    eax = 0x1037f488u;
    ecx = 0x1038164cu;
L_101e70f2: ;
E_101e70f2:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f4c8u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e70f2;
    }
E_101e7101:
    eax = 0x1037f590u;
    ecx = 0x1038174cu;
L_101e710b: ;
E_101e710b:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f5d0u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e710b;
    }
E_101e711a:
    eax = 0x1037fba0u;
    ecx = 0x1038184cu;
L_101e7124: ;
E_101e7124:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037fc70u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e7124;
    }
    eax = eax + 8u;
E_101e7133:
    esi = 0x10381648u;
L_101e7138: ;
E_101e7138:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4)) == 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_101e7144:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) == 0xfffeu)
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
            goto L_101e715b;
        }
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
E_101e714e:
        if ((uint16_t)ecx == 0xffffu) goto L_101e715b;
E_101e7153:
        ecx = (uint32_t)(int16_t)eax;
        loc_18 = (uint32_t)(int16_t)eax;
        loc_1c = 0x15u;
L_101e7161: ;
E_101e7161:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_18, 0u, pnx_esp, loc_1c, loc_18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
        eax = t6;
        edx = t7;
    }
E_101e716b:
    if ((int32_t)(esi + 0x20u) < (int32_t)0x10381b88u)
    {
        esi = esi + 0x20u;
        goto L_101e7138;
    }
E_101e7176:
    XI_GLOBAL(uint32_t, 0x10381b8cu) = (uint32_t)(0x1037f4c8u);
;
    eax = 0x1037f5d0u;
    ecx = 0x10381bacu;
L_101e718a: ;
E_101e718a:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037f610u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e718a;
    }
E_101e7199:
    eax = 0x1037fc70u;
    ecx = 0x10381cacu;
L_101e71a3: ;
E_101e71a3:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if ((int32_t)(eax + 8u) < (int32_t)0x1037fcd0u)
    {
        eax = eax + 8u;
        ecx = ecx + 0x20u;
        goto L_101e71a3;
    }
    eax = eax + 8u;
E_101e71b2:
    esi = 0x10381b88u;
L_101e71b7: ;
E_101e71b7:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4)) == 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_101e71c3:
        if ((int32_t)esi >= (int32_t)0x10381ba8u)
        {
E_101e71d3:
            if ((int32_t)esi >= (int32_t)0x10381ca8u) goto L_101e71ef;
E_101e71db:
            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 9u) goto L_101e71e9;
E_101e71e1:
            ecx = (uint32_t)(int16_t)eax;
            loc_18 = (uint32_t)(int16_t)eax;
            loc_1c = 0x13u;
        }
        else
        {
E_101e71cb:
            loc_18 = (uint32_t)(int16_t)eax;
            eax = (uint32_t)(int16_t)eax;
            loc_1c = 0x13u;
        }
L_101e71f5: ;
E_101e71f5:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_18, 0u, pnx_esp, loc_1c, loc_18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t8));
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_101e71ff:
    if ((int32_t)(esi + 0x20u) < (int32_t)0x10381e28u)
    {
        esi = esi + 0x20u;
        goto L_101e71b7;
    }
E_101e720a:
    if ((XI_GLOBAL(uint32_t, 0x10663650u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663650u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663650u));
E_101e7215:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = Allocator_Generic(0x68u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
E_101e7245:
            XI_GLOBAL(uint32_t, 0x10663650u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t11;
            edx = t13;
            esi = t11;
E_101e7225:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t14 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339b78u));
            XI_GLOBAL(uint32_t, 0x10663650u) = (uint32_t)(esi);
;
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    }
E_101e724b:
    if ((XI_GLOBAL(uint32_t, 0x1066364cu)) == 0u)
    {
E_101e7253:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t17 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (t17 == 0u)
        {
            eax = t17;
            ecx = t18;
            edx = t19;
E_101e7283:
            XI_GLOBAL(uint32_t, 0x1066364cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t17;
            edx = t19;
            esi = t17;
E_101e7263:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t20 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339b30u));
            XI_GLOBAL(uint32_t, 0x1066364cu) = (uint32_t)(esi);
;
            eax = t20;
            ecx = t21;
            edx = t22;
        }
    }
E_101e7289:
    if ((XI_GLOBAL(uint32_t, 0x10663654u)) == 0u)
    {
E_101e7291:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t23 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0u)
        {
            eax = t23;
            ecx = t24;
            edx = t25;
E_101e72c1:
            XI_GLOBAL(uint32_t, 0x10663654u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t23;
            edx = t25;
            esi = t23;
E_101e72a1:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t26 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339ae8u));
            XI_GLOBAL(uint32_t, 0x10663654u) = (uint32_t)(esi);
;
            eax = t26;
            ecx = t27;
            edx = t28;
        }
    }
E_101e72c7:
    if ((XI_GLOBAL(uint32_t, 0x10663658u)) == 0u)
    {
E_101e72cf:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t29 = Allocator_Generic(0x3cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if (t29 == 0u)
        {
            eax = t29;
            ecx = t30;
            edx = t31;
E_101e72ff:
            XI_GLOBAL(uint32_t, 0x10663658u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t29;
            edx = t31;
            esi = t29;
E_101e72df:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t32 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339aa0u));
            XI_GLOBAL(uint32_t, 0x10663658u) = (uint32_t)(esi);
;
            eax = t32;
            ecx = t33;
            edx = t34;
        }
    }
E_101e7305:
    if ((XI_GLOBAL(uint32_t, 0x1066365cu)) == 0u)
    {
E_101e730d:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t35 = Allocator_Generic(0x40u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0u)
        {
            eax = t35;
            ecx = t36;
            edx = t37;
E_101e733d:
            XI_GLOBAL(uint32_t, 0x1066365cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t35;
            edx = t37;
            esi = t35;
E_101e731d:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t38 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t39 = (*out_ecx);
            t40 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339a58u));
            XI_GLOBAL(uint32_t, 0x1066365cu) = (uint32_t)(esi);
;
            eax = t38;
            ecx = t39;
            edx = t40;
        }
    }
E_101e7343:
    if ((XI_GLOBAL(uint32_t, 0x10663660u)) == 0u)
    {
E_101e734b:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t41 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0u)
        {
            eax = t41;
            ecx = t42;
            edx = t43;
E_101e737b:
            XI_GLOBAL(uint32_t, 0x10663660u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t41;
            edx = t43;
            esi = t41;
E_101e735b:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t44 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t45 = (*out_ecx);
            t46 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339a10u));
            XI_GLOBAL(uint32_t, 0x10663660u) = (uint32_t)(esi);
;
            eax = t44;
            ecx = t45;
            edx = t46;
        }
    }
E_101e7381:
    if ((XI_GLOBAL(uint32_t, 0x10663664u)) == 0u)
    {
E_101e7389:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t47 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
E_101e73b9:
            XI_GLOBAL(uint32_t, 0x10663664u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t47;
            edx = t49;
            esi = t47;
E_101e7399:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t50 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103399c8u));
            XI_GLOBAL(uint32_t, 0x10663664u) = (uint32_t)(esi);
;
            eax = t50;
            ecx = t51;
            edx = t52;
        }
    }
E_101e73bf:
    if ((XI_GLOBAL(uint32_t, 0x10663668u)) == 0u)
    {
E_101e73c7:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t53 = Allocator_Generic(0x60u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        if (t53 == 0u)
        {
            eax = t53;
            ecx = t54;
            edx = t55;
E_101e73f7:
            XI_GLOBAL(uint32_t, 0x10663668u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t53;
            edx = t55;
            esi = t53;
E_101e73d7:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t56 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t57 = (*out_ecx);
            t58 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339980u));
            XI_GLOBAL(uint32_t, 0x10663668u) = (uint32_t)(esi);
;
            eax = t56;
            ecx = t57;
            edx = t58;
        }
    }
E_101e73fd:
    if ((XI_GLOBAL(uint32_t, 0x1066366cu)) == 0u)
    {
E_101e7405:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t59 = Allocator_Generic(0x40u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        if (t59 == 0u)
        {
            eax = t59;
            ecx = t60;
            edx = t61;
E_101e7435:
            XI_GLOBAL(uint32_t, 0x1066366cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t59;
            edx = t61;
            esi = t59;
E_101e7415:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t62 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339938u));
            XI_GLOBAL(uint32_t, 0x1066366cu) = (uint32_t)(esi);
;
            eax = t62;
            ecx = t63;
            edx = t64;
        }
    }
E_101e743b:
    if ((XI_GLOBAL(uint32_t, 0x10663670u)) == 0u)
    {
E_101e7443:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t65 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if (t65 == 0u)
        {
            eax = t65;
            ecx = t66;
            edx = t67;
E_101e7473:
            XI_GLOBAL(uint32_t, 0x10663670u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t65;
            edx = t67;
            esi = t65;
E_101e7453:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t68 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t69 = (*out_ecx);
            t70 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103398f0u));
            XI_GLOBAL(uint32_t, 0x10663670u) = (uint32_t)(esi);
;
            eax = t68;
            ecx = t69;
            edx = t70;
        }
    }
E_101e7479:
    if ((XI_GLOBAL(uint32_t, 0x10663674u)) == 0u)
    {
E_101e7481:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t71 = Allocator_Generic(0x1cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t72 = (*out_ecx);
        t73 = (*out_edx);
        if (t71 == 0u)
        {
            eax = t71;
            ecx = t72;
            edx = t73;
E_101e74b1:
            XI_GLOBAL(uint32_t, 0x10663674u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t71;
            edx = t73;
            esi = t71;
E_101e7491:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t74 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t75 = (*out_ecx);
            t76 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103398a8u));
            XI_GLOBAL(uint32_t, 0x10663674u) = (uint32_t)(esi);
;
            eax = t74;
            ecx = t75;
            edx = t76;
        }
    }
E_101e74b7:
    if ((XI_GLOBAL(uint32_t, 0x10663678u)) == 0u)
    {
E_101e74bf:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t77 = Allocator_Generic(0x1cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t78 = (*out_ecx);
        t79 = (*out_edx);
        if (t77 == 0u)
        {
            eax = t77;
            ecx = t78;
            edx = t79;
E_101e74ef:
            XI_GLOBAL(uint32_t, 0x10663678u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t77;
            edx = t79;
            esi = t77;
E_101e74cf:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t80 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t81 = (*out_ecx);
            t82 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339860u));
            XI_GLOBAL(uint32_t, 0x10663678u) = (uint32_t)(esi);
;
            eax = t80;
            ecx = t81;
            edx = t82;
        }
    }
E_101e74f5:
    if ((XI_GLOBAL(uint32_t, 0x1066367cu)) != 0u) goto L_101e753b;
E_101e74fd:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t83 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_edx);
    if (t83 == 0u) goto L_101e7535;
    eax = t83;
    edx = t84;
    esi = t83;
E_101e750d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
    xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339818u));
    XI_GLOBAL(uint32_t, 0x1066367cu) = (uint32_t)(esi);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_101e715b: ;
E_101e715b:
    edx = (uint32_t)(int16_t)eax;
    loc_18 = (uint32_t)(int16_t)eax;
    loc_1c = 0x13u;
    goto L_101e7161;
L_101e71e9: ;
E_101e71e9:
    edx = (uint32_t)(int16_t)eax;
    loc_18 = (uint32_t)(int16_t)eax;
L_101e71f3: ;
E_101e71f3:
    loc_1c = 0x15u;
    goto L_101e71f5;
L_101e71ef: ;
E_101e71ef:
    loc_18 = (uint32_t)(int16_t)eax;
    eax = (uint32_t)(int16_t)eax;
    goto L_101e71f3;
L_101e7535: ;
E_101e7535:
    XI_GLOBAL(uint32_t, 0x1066367cu) = (uint32_t)(0u);
;
L_101e753b: ;
E_101e753b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
