/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_sqsdShaderNewByType_102a2ce0.h"

void SqPlanarShadow_do_sqsdShaderNewByType(uint32_t pnx_entry, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102a2d04u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d04;
    case 0x102a2d14u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d14;
    case 0x102a2d24u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d24;
    case 0x102a2d33u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d33;
    case 0x102a2d3fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d3f;
    case 0x102a2d4bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d4b;
    case 0x102a2d50u: ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d50;
    case 0x102a2d54u: ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d54;
    case 0x102a2d5fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d5f;
    case 0x102a2d62u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d62;
    case 0x102a2d69u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d69;
    case 0x102a2d7fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d7f;
    case 0x102a2d86u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d86;
    case 0x102a2d9cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2d9c;
    case 0x102a2da8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2da8;
    case 0x102a2db2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2db2;
    case 0x102a2db9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2db9;
    case 0x102a2dc9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2dc9;
    case 0x102a2dd3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2dd3;
    case 0x102a2ddau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2dda;
    case 0x102a2de4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2de4;
    case 0x102a2dfbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2dfb;
    case 0x102a2e08u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e08;
    case 0x102a2e0du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e0d;
    case 0x102a2e14u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e14;
    case 0x102a2e1bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e1b;
    case 0x102a2e22u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e22;
    case 0x102a2e29u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e29;
    case 0x102a2e32u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2e32;
    default: break;
    }
E_102a2ce0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));

    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102a1ee0u)(t1);
    eax = t4;
    ebp = arg3 * 0x30u + t2;
    edi = t3;
E_102a2d04:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    arg_0x4 = (uint32_t)(t6);
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));

    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102a1ee0u)(t5);
    t8 = in_ecx;
    t9 = in_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a2d14:
    xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

    t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283e20u)(t10);
    eax = t11;
E_102a2d24:
    t12 = xi_ld32(XI_PTR(unsigned char *, arg3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, edi) + (64))));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
    *out_edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1028f610u)(edi, t12, 1u);
    t14 = in_ecx;
    t15 = in_edx;
    ecx = t14;
    edx = t15;
E_102a2d33:
    if (arg4 != 1u)
    {
E_102a2d50:
        if (arg4 != 0u)
        {
            eax = arg4;
        }
        else
        {
E_102a2d54:
            *out_eax = arg4;
            *out_ecx = arg3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));

            t19 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a2a50u)(edi, arg3);
            t20 = in_ecx;
            t21 = in_edx;
            eax = t19;
            ecx = t20;
            edx = t21;
E_102a2d5f: ;
        }
    }
    else
    {
E_102a2d3f:
        *out_eax = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a2a70u)(edi, arg3, arg2);
        t17 = in_ecx;
        t18 = in_edx;
        eax = t16;
        ecx = t17;
        edx = t18;
E_102a2d4b: ;
    }
E_102a2d62:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t22 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(0xau);
    t23 = in_ecx;
    t24 = in_edx;
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a2d69:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));

    t25 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102824e0u)(0xffu, 0xffu, 0xffu, 0u);
    t26 = in_ecx;
    t27 = in_edx;
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a2d7f:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10282490u)(0u);
E_102a2d86:
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edi) + (36))))) + (36));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edi) + (36))));
    *out_edx = t28;
    t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edi) + (36))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));

    t31 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102972f0u)(t28);
    t32 = in_ecx;
    t33 = in_edx;
    eax = t31;
    ecx = t32;
    edx = t33;
E_102a2d9c:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10284b40u)(0x20000000u, 0u);
    t34 = in_ecx;
    t35 = in_edx;
    ecx = t34;
    edx = t35;
E_102a2da8:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));

    t37 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10285870u)(t36);
    t38 = in_ecx;
    t39 = in_edx;
    eax = t37;
    ecx = t38;
    edx = t39;
E_102a2db2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));

    t40 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c40u)(0xffffffffu);
    t41 = in_ecx;
    t42 = in_edx;
    eax = t40;
    ecx = t41;
    edx = t42;
E_102a2db9:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

    t43 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102824e0u)(0u, 0u, 0u, 0xffu);
    t44 = in_ecx;
    t45 = in_edx;
    eax = t43;
    ecx = t44;
    edx = t45;
E_102a2dc9:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-16)));

    t46 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10297310u)(1u);
    t47 = in_ecx;
    t48 = in_edx;
    eax = t46;
    ecx = t47;
    edx = t48;
E_102a2dd3:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));

    t49 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10297ee0u)(1u);
    t50 = in_ecx;
    t51 = in_edx;
    eax = t49;
    ecx = t50;
    edx = t51;
E_102a2dda:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x102826e0u)(0x3f800000u);
E_102a2de4:
    t52 = xi_ld32(XI_PTR(unsigned char *, edi) + (24)) + xi_ld32(XI_PTR(unsigned char *, edi) + (28)) * 0xcu;
    t53 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    *out_eax = t52;
    *out_ecx = t53;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    t54 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));

    t55 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102a1f40u)(t53);
    t56 = in_ecx;
    t57 = in_edx;
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a2dfb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));

    t58 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102824e0u)(0u, 0u, 0u, 0u);
    t59 = in_ecx;
    t60 = in_edx;
    eax = t58;
    ecx = t59;
    edx = t60;
E_102a2e08:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-56)));

    t61 = ((uint32_t (*)(void))(uintptr_t)0x10283240u)();
    t62 = in_ecx;
    t63 = in_edx;
    eax = t61;
    ecx = t62;
    edx = t63;
E_102a2e0d:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));

    t64 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10297ee0u)(0u);
    t65 = in_ecx;
    t66 = in_edx;
    eax = t64;
    ecx = t65;
    edx = t66;
E_102a2e14:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));

    t67 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10297310u)(0xffffffffu);
    t68 = in_ecx;
    t69 = in_edx;
    eax = t67;
    ecx = t68;
    edx = t69;
E_102a2e1b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

    t70 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(0xfffffff6u);
    t71 = in_ecx;
    t72 = in_edx;
    eax = t70;
    ecx = t71;
    edx = t72;
E_102a2e22:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));

    t73 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10282490u)(1u);
    t74 = in_ecx;
    eax = t73;
    ecx = t74;
E_102a2e29:
    t75 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    *out_eax = eax;
    *out_edx = t75;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));

    t76 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102a1ee0u)(t75);
    t77 = in_edx;
    eax = t76;
    edx = t77;
E_102a2e32:
    t78 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(t78));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
