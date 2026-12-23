/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aa000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfigUninit_101aa000.h"

void FsConfigUninit(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101aa00du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa00d;
    case 0x101aa019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa019;
    case 0x101aa023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa023;
    case 0x101aa02fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa02f;
    case 0x101aa039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa039;
    case 0x101aa045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa045;
    case 0x101aa04fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa04f;
    case 0x101aa05bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa05b;
    case 0x101aa065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa065;
    case 0x101aa071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa071;
    case 0x101aa07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa07b;
    case 0x101aa087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa087;
    case 0x101aa091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa091;
    case 0x101aa09du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa09d;
    case 0x101aa0a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0a7;
    case 0x101aa0b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0b3;
    case 0x101aa0bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0bd;
    case 0x101aa0c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0c9;
    case 0x101aa0d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0d3;
    case 0x101aa0dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0df;
    case 0x101aa0e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0e9;
    case 0x101aa0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0f5;
    case 0x101aa0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa0ff;
    case 0x101aa10bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa10b;
    case 0x101aa115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa115;
    case 0x101aa121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa121;
    case 0x101aa12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa12b;
    case 0x101aa137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa137;
    case 0x101aa141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa141;
    case 0x101aa14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa14d;
    case 0x101aa157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa157;
    case 0x101aa163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa163;
    case 0x101aa16du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa16d;
    case 0x101aa179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa179;
    case 0x101aa183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa183;
    case 0x101aa18fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa18f;
    case 0x101aa199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa199;
    case 0x101aa1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1a5;
    case 0x101aa1afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1af;
    case 0x101aa1bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1bb;
    case 0x101aa1c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1c5;
    case 0x101aa1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1d1;
    case 0x101aa1dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1db;
    case 0x101aa1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1eb;
    case 0x101aa1f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa1f5;
    case 0x101aa209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa209;
    case 0x101aa212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa212;
    case 0x101aa22cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa22c;
    case 0x101aa235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa235;
    case 0x101aa24fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa24f;
    case 0x101aa258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa258;
    case 0x101aa272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa272;
    case 0x101aa27bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa27b;
    case 0x101aa295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa295;
    case 0x101aa29eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa29e;
    case 0x101aa2b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2b8;
    case 0x101aa2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2bc;
    case 0x101aa2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2d0;
    case 0x101aa2d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2d4;
    case 0x101aa2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2e0;
    case 0x101aa2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2ea;
    case 0x101aa2f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aa2f6;
    default: break;
    }
E_101aa000:
    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106626ccu));
E_101aa00d:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106626ccu) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
E_101aa019:
    if ((XI_GLOBAL(uint32_t, 0x10662718u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662718u));
E_101aa023:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662718u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
E_101aa02f:
    if ((XI_GLOBAL(uint32_t, 0x1066271cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066271cu));
E_101aa039:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066271cu) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
E_101aa045:
    if ((XI_GLOBAL(uint32_t, 0x10662720u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662720u));
E_101aa04f:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662720u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
E_101aa05b:
    if ((XI_GLOBAL(uint32_t, 0x10662724u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662724u));
E_101aa065:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662724u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
E_101aa071:
    if ((XI_GLOBAL(uint32_t, 0x10662728u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662728u));
E_101aa07b:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662728u) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
E_101aa087:
    if ((XI_GLOBAL(uint32_t, 0x1066272cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066272cu));
E_101aa091:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066272cu) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
E_101aa09d:
    if ((XI_GLOBAL(uint32_t, 0x10662730u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662730u));
E_101aa0a7:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662730u) = (uint32_t)(0u);
;
        eax = t23;
        edx = t24;
    }
E_101aa0b3:
    if ((XI_GLOBAL(uint32_t, 0x10662734u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662734u));
E_101aa0bd:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662734u) = (uint32_t)(0u);
;
        eax = t26;
        edx = t27;
    }
E_101aa0c9:
    if ((XI_GLOBAL(uint32_t, 0x10662738u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662738u));
E_101aa0d3:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t30 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662738u) = (uint32_t)(0u);
;
        eax = t29;
        edx = t30;
    }
E_101aa0df:
    if ((XI_GLOBAL(uint32_t, 0x1066273cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066273cu));
E_101aa0e9:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t33 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066273cu) = (uint32_t)(0u);
;
        eax = t32;
        edx = t33;
    }
E_101aa0f5:
    if ((XI_GLOBAL(uint32_t, 0x10662740u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662740u));
E_101aa0ff:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662740u) = (uint32_t)(0u);
;
        eax = t35;
        edx = t36;
    }
E_101aa10b:
    if ((XI_GLOBAL(uint32_t, 0x10662744u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662744u));
E_101aa115:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t39 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662744u) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
E_101aa121:
    if ((XI_GLOBAL(uint32_t, 0x10662748u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662748u));
E_101aa12b:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t42 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662748u) = (uint32_t)(0u);
;
        eax = t41;
        edx = t42;
    }
E_101aa137:
    if ((XI_GLOBAL(uint32_t, 0x1066274cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066274cu));
E_101aa141:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t45 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066274cu) = (uint32_t)(0u);
;
        eax = t44;
        edx = t45;
    }
E_101aa14d:
    if ((XI_GLOBAL(uint32_t, 0x10662750u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662750u));
E_101aa157:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t48 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662750u) = (uint32_t)(0u);
;
        eax = t47;
        edx = t48;
    }
E_101aa163:
    if ((XI_GLOBAL(uint32_t, 0x10662754u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662754u));
E_101aa16d:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t49 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t50 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t51 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662754u) = (uint32_t)(0u);
;
        eax = t50;
        edx = t51;
    }
E_101aa179:
    if ((XI_GLOBAL(uint32_t, 0x10662758u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662758u));
E_101aa183:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t52 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t53 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t54 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662758u) = (uint32_t)(0u);
;
        eax = t53;
        edx = t54;
    }
E_101aa18f:
    if ((XI_GLOBAL(uint32_t, 0x1066276cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066276cu));
E_101aa199:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t55 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t57 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066276cu) = (uint32_t)(0u);
;
        eax = t56;
        edx = t57;
    }
E_101aa1a5:
    if ((XI_GLOBAL(uint32_t, 0x1066277cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066277cu));
E_101aa1af:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t58 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t59 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t60 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066277cu) = (uint32_t)(0u);
;
        eax = t59;
        edx = t60;
    }
E_101aa1bb:
    if ((XI_GLOBAL(uint32_t, 0x10662780u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662780u));
E_101aa1c5:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t61 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x10662780u) = (uint32_t)(0u);
;
        eax = t62;
    }
E_101aa1d1:
    if ((XI_GLOBAL(uint32_t, 0x10662770u)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10662770u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x10662770u));
E_101aa1db:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        t63 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t64 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edx), 1u);
        XI_GLOBAL(uint32_t, 0x10662770u) = (uint32_t)(0u);
;
        eax = t64;
        edx = 0u;
    }
E_101aa1eb:
    if ((XI_GLOBAL(uint32_t, 0x10662774u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
E_101aa1f5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t65 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x10662774u) = (uint32_t)(0u);
;
        ecx = 0u;
        edx = t65;
    }
E_101aa209:
    if ((XI_GLOBAL(uint32_t, 0x10662778u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662778u));
E_101aa212:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t66 = (XI_GLOBAL(uint32_t, 0x10662774u));
        t67 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x10662778u) = (uint32_t)(0u);
;
        ecx = t66;
        edx = t67;
    }
E_101aa22c:
    if ((XI_GLOBAL(uint32_t, 0x1066275cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066275cu));
E_101aa235:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t68 = (XI_GLOBAL(uint32_t, 0x10662774u));
        t69 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x1066275cu) = (uint32_t)(0u);
;
        ecx = t68;
        edx = t69;
    }
E_101aa24f:
    if ((XI_GLOBAL(uint32_t, 0x10662760u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662760u));
E_101aa258:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t70 = (XI_GLOBAL(uint32_t, 0x10662774u));
        t71 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x10662760u) = (uint32_t)(0u);
;
        ecx = t70;
        edx = t71;
    }
E_101aa272:
    if ((XI_GLOBAL(uint32_t, 0x10662764u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662764u));
E_101aa27b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t72 = (XI_GLOBAL(uint32_t, 0x10662774u));
        t73 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x10662764u) = (uint32_t)(0u);
;
        ecx = t72;
        edx = t73;
    }
E_101aa295:
    if ((XI_GLOBAL(uint32_t, 0x10662768u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662768u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662768u));
E_101aa29e:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t74 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t75 = (XI_GLOBAL(uint32_t, 0x10662774u));
        t76 = (XI_GLOBAL(uint32_t, 0x10662770u));
        XI_GLOBAL(uint32_t, 0x10662768u) = (uint32_t)(0u);
;
        eax = t74;
        ecx = t75;
        edx = t76;
    }
E_101aa2b8:
    if (edx != 0u)
    {
E_101aa2bc:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        *out_edx = edx;
        t77 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t78 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edx), 1u);
        t79 = (*out_edx);
        t80 = (XI_GLOBAL(uint32_t, 0x10662774u));
        XI_GLOBAL(uint32_t, 0x10662770u) = (uint32_t)(0u);
;
        eax = t78;
        ecx = t80;
        edx = t79;
    }
E_101aa2d0:
    if (ecx != 0u)
    {
E_101aa2d4:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t81 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t82 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662774u) = (uint32_t)(0u);
;
        edx = t82;
    }
E_101aa2e0:
    if ((XI_GLOBAL(uint32_t, 0x10662784u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662784u));
E_101aa2ea:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x10662784u) = (uint32_t)(0u);
;
    }
E_101aa2f6:
    *out_esi = in_esi;
    return;
}
