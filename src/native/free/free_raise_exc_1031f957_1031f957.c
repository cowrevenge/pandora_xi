/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f957.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_raise_exc_1031f957_1031f957.h"
#include "free_clrfp_1031ff31_1031ff31.h"
#include "free_statfp_1031ff23_1031ff23.h"

void free_raise_exc_1031f957(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d34;
    double d39;
    double d56;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031f97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f97c;
    case 0x1031f989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f989;
    case 0x1031f98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f98e;
    case 0x1031f99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f99c;
    case 0x1031f9a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9a0;
    case 0x1031f9aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9ae;
    case 0x1031f9b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9b3;
    case 0x1031f9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9c1;
    case 0x1031f9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9c6;
    case 0x1031f9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f9d4;
    case 0x1031fa52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa52;
    case 0x1031fa56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa56;
    case 0x1031fa5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa5d;
    case 0x1031fa61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa61;
    case 0x1031fa68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa68;
    case 0x1031fa6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa6c;
    case 0x1031fa73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa73;
    case 0x1031fa77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa77;
    case 0x1031fa7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa7d;
    case 0x1031fa81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa81;
    case 0x1031fa87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa87;
    case 0x1031fa92u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa92;
    case 0x1031fa99u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fa99;
    case 0x1031faa0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031faa0;
    case 0x1031faa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031faa4;
    case 0x1031faacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031faac;
    case 0x1031fab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fab8;
    case 0x1031fac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fac2;
    case 0x1031fac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fac6;
    case 0x1031faccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031facc;
    case 0x1031fad7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fad7;
    case 0x1031fadeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fade;
    case 0x1031fae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fae2;
    case 0x1031faeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031faea;
    case 0x1031faf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031faf7;
    case 0x1031fb02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fb02;
    case 0x1031fb04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1031fb04;
    case 0x1031fb62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb62;
    case 0x1031fb72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb72;
    case 0x1031fb7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb7b;
    case 0x1031fb7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb7e;
    case 0x1031fb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb84;
    case 0x1031fb87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb87;
    case 0x1031fb8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb8d;
    case 0x1031fb90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb90;
    case 0x1031fb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb96;
    case 0x1031fb99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb99;
    case 0x1031fb9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fb9e;
    case 0x1031fba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fba1;
    case 0x1031fbb0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbb0;
    case 0x1031fbb3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbb3;
    case 0x1031fbb6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbb6;
    case 0x1031fbb9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbb9;
    case 0x1031fbbfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbbf;
    case 0x1031fbc9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbc9;
    case 0x1031fbd1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbd1;
    case 0x1031fbd5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbd5;
    case 0x1031fbd7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbd7;
    case 0x1031fbe4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbe4;
    case 0x1031fbe7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbe7;
    case 0x1031fbeau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbea;
    case 0x1031fbeeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbee;
    case 0x1031fbf7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbf7;
    case 0x1031fbfeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fbfe;
    case 0x1031fc00u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031fc00;
    default: break;
    }
E_1031f957:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (8), (uint32_t)(0u));
    t1 = arg_0x4;
    t2 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0u));
    if ((arg_0xc & 0x10u) == 0u)
    {
        ecx = (t1 & 0xffffff00u) | arg_0xc;
        ebx = t2;
    }
    else
    {
        ecx = (t1 & 0xffffff00u) | arg_0xc;
        ebx = t2;
E_1031f97c:
        t3 = arg_0x4;
        arg_0xc = (uint32_t)(0xc000008fu);
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
        xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(t4 | ebx));
    }
E_1031f989:
    if ((ecx & 2u) != 0u)
    {
E_1031f98e:
        t5 = arg_0x4;
        arg_0xc = (uint32_t)(0xc0000093u);
        t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (4));
        xi_st32(XI_PTR(unsigned char *, t5) + (4), (uint32_t)(t6 | 2u));
    }
E_1031f99c:
    if (((uint8_t)ebx & (uint8_t)ecx) != 0u)
    {
E_1031f9a0:
        t7 = arg_0x4;
        arg_0xc = (uint32_t)(0xc0000091u);
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
        xi_st32(XI_PTR(unsigned char *, t7) + (4), (uint32_t)(t8 | 4u));
    }
E_1031f9ae:
    if ((ecx & 4u) != 0u)
    {
E_1031f9b3:
        t9 = arg_0x4;
        arg_0xc = (uint32_t)(0xc000008eu);
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (4));
        xi_st32(XI_PTR(unsigned char *, t9) + (4), (uint32_t)(t10 | 8u));
    }
E_1031f9c1:
    if ((ecx & 8u) != 0u)
    {
E_1031f9c6:
        t11 = arg_0x4;
        arg_0xc = (uint32_t)(0xc0000090u);
        t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (4));
        xi_st32(XI_PTR(unsigned char *, t11) + (4), (uint32_t)(t12 | 0x10u));
    }
E_1031f9d4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t13 = (~xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) & ebx) << 4u | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) & 0xffffffefu);
    t14 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (8), (uint32_t)(t13));
    t15 = (~xi_ld32(XI_PTR(unsigned char *, t14) + (0)) & 4u) << 1u | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) & 0xfffffff7u);
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (8), (uint32_t)(t15));
    t16 = (~xi_ld32(XI_PTR(unsigned char *, t14) + (0)) >> 1u & 4u) | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) & 0xfffffffbu);
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (8), (uint32_t)(t16));
    t17 = (~xi_ld32(XI_PTR(unsigned char *, t14) + (0)) >> 3u & 2u) | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) & 0xfffffffdu);
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (8), (uint32_t)(t17));
    t18 = (~xi_ld32(XI_PTR(unsigned char *, t14) + (0)) >> 5u & ebx) | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) & 0xfffffffeu);
    t19 = arg_0x4;
    t20 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
    xi_st32(XI_PTR(unsigned char *, t19) + (8), (uint32_t)(t18));
    *out_eax = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t21 = free_statfp_1031ff23(t18, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
    eax = t21;
    esi = t14;
E_1031fa52:
    if (((uint8_t)ebx & (uint8_t)eax) != 0u)
    {
E_1031fa56:
        t22 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (12), (uint32_t)(t22 | 0x10u));
    }
E_1031fa5d:
    if ((eax & 4u) != 0u)
    {
E_1031fa61:
        t23 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (12), (uint32_t)(t23 | 8u));
    }
E_1031fa68:
    if ((eax & 8u) != 0u)
    {
E_1031fa6c:
        t24 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (12), (uint32_t)(t24 | 4u));
    }
E_1031fa73:
    if ((eax & 0x10u) != 0u)
    {
E_1031fa77:
        t25 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (12), (uint32_t)(t25 | 2u));
    }
E_1031fa7d:
    if ((eax & 0x20u) != 0u)
    {
E_1031fa81:
        t26 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (12), (uint32_t)(t26 | ebx));
    }
E_1031fa87:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xc00u) == 0u)
    {
E_1031fac6:
        t28 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(t28 & 0xfffffffcu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xc00u;
E_1031fa92:
        if (eax == 0x400u) goto L_1031fab8;
E_1031fa99:
        if (eax == 0x800u) goto L_1031faac;
E_1031faa0:
        if (eax == 0xc00u)
        {
E_1031faa4:
            t27 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
            xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(t27 | 3u));
        }
    }
L_1031facc: ;
E_1031facc:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0x300u) == 0u) goto L_1031faf7;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0x300u;
E_1031fad7:
    if (eax == 0x200u) goto L_1031faea;
E_1031fade:
    if (eax == 0x300u)
    {
E_1031fae2:
        t29 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(t29 & 0xffffffe3u));
    }
L_1031fb04: ;
E_1031fb04:
    t30 = (arg_0x10 & 0xfffu) << 5u | (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0xfffe001fu);
    t31 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(t30));
    t32 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (32), (uint32_t)(t32 | ebx));
    t33 = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32)) & 0xffffffe3u) | 2u;
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (32), (uint32_t)(t33));
    d34 = xi_ldf64(XI_PTR(unsigned char *, arg_0x14) + (0));
    xi_stf64(XI_PTR(unsigned char *, arg_0x4) + (16), (double)(d34));
    t35 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (80), (uint32_t)(t35 | ebx));
    t36 = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80)) & 0xffffffe3u) | 2u;
    t37 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (80), (uint32_t)(t36));
    t38 = arg_0x4;
    d39 = xi_ldf64(XI_PTR(unsigned char *, t37) + (0));
    xi_stf64(XI_PTR(unsigned char *, t38) + (64), (double)(d39));
    *out_edx = t31 & 0xfffe001fu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    free_clrfp_1031ff31(t36, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    ecx = t40;
    edx = t41;
    edi = t37;
E_1031fb62:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t42 = arg_0xc;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t42));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290ecu)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t42), 0u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));   /* kernel32.dll!RaiseException */
E_1031fb72:
    t43 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    if ((t43 & 0x10u) == 0u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
E_1031fb7b:
        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t44 & 0xfffffffeu));
    }
E_1031fb7e:
    t45 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    if ((t45 & 8u) != 0u)
    {
E_1031fb84:
        t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t46 & 0xfffffffbu));
    }
E_1031fb87:
    t47 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    if ((t47 & 4u) != 0u)
    {
E_1031fb8d:
        t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t48 & 0xfffffff7u));
    }
E_1031fb90:
    t49 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    if ((t49 & 2u) != 0u)
    {
E_1031fb96:
        t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t50 & 0xffffffefu));
    }
E_1031fb99:
    t51 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    if ((t51 & (uint8_t)ebx) != 0u)
    {
E_1031fb9e:
        t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t52 & 0xffffffdfu));
    }
E_1031fba1:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 3u) == 0u)
    {
E_1031fbd5:
        t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t54 & 0xfffff3ffu));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 3u;
E_1031fbb0:
        if (ecx == 1u) goto L_1031fbc9;
        ecx = ecx - 1u;
E_1031fbb3:
        if (ecx == 1u) goto L_1031fbbf;
        ecx = ecx - 1u;
E_1031fbb6:
        if (ecx == 1u)
        {
E_1031fbb9:
            t53 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(t53 | 0xcu)));
        }
    }
L_1031fbd7: ;
E_1031fbd7:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 2u & 7u) == 0u) goto L_1031fbf7;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 2u & 7u;
E_1031fbe4:
    if (ecx == 1u) goto L_1031fbee;
    ecx = ecx - 1u;
E_1031fbe7:
    if (ecx == 1u)
    {
E_1031fbea:
        t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t55 & 0xfffff3ffu));
    }
L_1031fc00: ;
E_1031fc00:
    d56 = xi_ldf64(XI_PTR(unsigned char *, eax) + (64));
    xi_stf64(XI_PTR(unsigned char *, edi) + (0), (double)(d56));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = 0xfffff3ffu;
    return;
L_1031faac: ;
E_1031faac:
    eax = arg_0x4;
    ecx = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0xfffffffeu) | 2u;
L_1031fac2: ;
E_1031fac2:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    goto L_1031facc;
L_1031fab8: ;
E_1031fab8:
    eax = arg_0x4;
    ecx = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0xfffffffdu) | ebx;
    goto L_1031fac2;
L_1031faea: ;
E_1031faea:
    eax = arg_0x4;
    ecx = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0xffffffe7u) | 4u;
L_1031fb02: ;
E_1031fb02:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    goto L_1031fb04;
L_1031faf7: ;
E_1031faf7:
    eax = arg_0x4;
    ecx = (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0xffffffebu) | 8u;
    goto L_1031fb02;
L_1031fbbf: ;
E_1031fbbf:
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 0xfbu) << 8u >> 8u | 8u) << 8u;
L_1031fbd1: ;
E_1031fbd1:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
    goto L_1031fbd7;
L_1031fbc9: ;
E_1031fbc9:
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 0xf7u) << 8u >> 8u | 4u) << 8u;
    goto L_1031fbd1;
L_1031fbee: ;
E_1031fbee:
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffff00ffu) | (uint32_t)(uint8_t)((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfffff3ffu) >> 8u | 2u) << 8u;
L_1031fbfe: ;
E_1031fbfe:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
    goto L_1031fc00;
L_1031fbf7: ;
E_1031fbf7:
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffff00ffu) | (uint32_t)(uint8_t)((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfffff3ffu) >> 8u | 3u) << 8u;
    goto L_1031fbfe;
}
