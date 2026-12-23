/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103169e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103169e0_103169e0.h"

uint32_t fn_103169e0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_df, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x103169f8u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103169f8;
    case 0x10316a00u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a00;
    case 0x10316a08u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a08;
    case 0x10316a13u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a13;
    case 0x10316a1cu: eax = in_eax; edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a1c;
    case 0x10316a28u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a28;
    case 0x10316a34u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a34;
    case 0x10316a3cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a3c;
    case 0x10316a50u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a50;
    case 0x10316a70u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a70;
    case 0x10316a7cu: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a7c;
    case 0x10316a96u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316a96;
    case 0x10316aa0u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316aa0;
    case 0x10316ab0u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316ab0;
    case 0x10316adcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316adc;
    case 0x10316ae4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316ae4;
    case 0x10316aecu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316aec;
    case 0x10316af4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316af4;
    case 0x10316afcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316afc;
    case 0x10316b04u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b04;
    case 0x10316b0cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b0c;
    case 0x10316b1fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b1f;
    case 0x10316b38u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b38;
    case 0x10316b40u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b40;
    case 0x10316b4cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b4c;
    case 0x10316b60u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b60;
    case 0x10316b78u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b78;
    case 0x10316b88u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b88;
    case 0x10316b93u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316b93;
    case 0x10316ba0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316ba0;
    case 0x10316bacu: eax = in_eax; edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bac;
    case 0x10316bb8u: eax = in_eax; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bb8;
    case 0x10316bc4u: eax = in_eax; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bc4;
    case 0x10316bd8u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bd8;
    case 0x10316beau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bea;
    case 0x10316bf8u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316bf8;
    case 0x10316c14u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c14;
    case 0x10316c20u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c20;
    case 0x10316c46u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c46;
    case 0x10316c74u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c74;
    case 0x10316c7cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c7c;
    case 0x10316c84u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c84;
    case 0x10316c8cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c8c;
    case 0x10316c94u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c94;
    case 0x10316c9cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316c9c;
    case 0x10316ca4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316ca4;
    case 0x10316cb7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316cb7;
    case 0x10316cd0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316cd0;
    case 0x10316cd8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316cd8;
    case 0x10316ce8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316ce8;
    case 0x10316cfcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10316cfc;
    default: break;
    }
E_103169e0:
    if (arg1 <= arg2) goto L_10316a00;
E_103169f8:
    if (arg1 < arg2 + arg3) goto L_10316b78;
L_10316a00: ;
E_10316a00:
    if ((arg1 & 3u) != 0u) goto L_10316a1c;
E_10316a08:
    if (arg3 >> 2u < 8u)
    {
        eax = arg2 + arg3;
        ecx = arg3 >> 2u;
        edx = arg3 & 3u;
        esi = arg2;
        edi = arg1;
        goto L_10316a3c;
    }
E_10316a13:
    esi = arg2;
    edi = arg1;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t26 = xi_ld32(XI_PTR(unsigned char *, 0x10316b28u + (arg3 & 3u) * 4u));
    switch (t26 - XI_RD)
    {
    case 0x10316b38u: edx = arg3 & 3u; goto L_10316b38;
    case 0x10316b40u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316b40;
    case 0x10316b4cu: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316b4c;
    case 0x10316b60u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316b60;
    default: XI_TRAP(0x10316a15u, "switch");
    }
    return 0;
L_10316a1c: ;
E_10316a1c:
    if (arg3 < 4u) goto L_10316a34;
E_10316a28:
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x10316a40u + (arg1 & 3u) * 4u));
    switch (t27 - XI_RD)
    {
    case 0x10316a50u: goto L_10316a50;
    case 0x10316a7cu: goto L_10316a7c;
    case 0x10316aa0u: goto L_10316aa0;
    default: XI_TRAP(0x10316a2du, "switch");
    }
    return 0;
L_10316a34: ;
E_10316a34:
    t46 = xi_ld32(XI_PTR(unsigned char *, 0x10316b38u + arg3 * 4u - 0x10u));
    switch (t46 - XI_RD)
    {
    case 0x10316b38u: edx = 3u; goto L_10316b38;
    case 0x10316b40u: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10316b40;
    case 0x10316b4cu: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10316b4c;
    case 0x10316b60u: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10316b60;
    default: XI_TRAP(0x10316a34u, "switch");
    }
    return 0;
L_10316a3c: ;
E_10316a3c:
    t37 = xi_ld32(XI_PTR(unsigned char *, 0x10316abcu + ecx * 4u));
    switch (t37 - XI_RD)
    {
    case 0x10316adcu: goto L_10316adc;
    case 0x10316ae4u: goto L_10316ae4;
    case 0x10316aecu: goto L_10316aec;
    case 0x10316af4u: goto L_10316af4;
    case 0x10316afcu: goto L_10316afc;
    case 0x10316b04u: goto L_10316b04;
    case 0x10316b0cu: goto L_10316b0c;
    case 0x10316b1fu: goto L_10316b1f;
    default: XI_TRAP(0x10316a3cu, "switch");
    }
    return 0;
L_10316a50: ;
E_10316a50:
    t33 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t33));
    t34 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)t34));
    t35 = xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (2), (uint8_t)((uint8_t)t35));
    if ((arg3 + (arg1 & 3u) - 4u) >> 2u < 8u)
    {
        eax = ((t33 | t34) & 0xffffff00u) | t35;
        ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
        edx = arg3 + (arg1 & 3u) - 4u & 3u;
        esi = arg2 + 3u;
        edi = arg1 + 3u;
        goto L_10316a3c;
    }
    eax = ((t33 | t34) & 0xffffff00u) | t35;
E_10316a70:
    esi = arg2 + 3u;
    edi = arg1 + 3u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x10316b28u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t36 - XI_RD)
    {
    case 0x10316b38u: goto L_10316b38;
    case 0x10316b40u: goto L_10316b40;
    case 0x10316b4cu: goto L_10316b4c;
    case 0x10316b60u: goto L_10316b60;
    default: XI_TRAP(0x10316a72u, "switch");
    }
    return 0;
L_10316a7c: ;
E_10316a7c:
    t30 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t30));
    t31 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)t31));
    if ((arg3 + (arg1 & 3u) - 4u) >> 2u < 8u)
    {
        eax = (t30 & 0xffffff00u) | t31;
        ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
        edx = arg3 + (arg1 & 3u) - 4u & 3u;
        esi = arg2 + 2u;
        edi = arg1 + 2u;
        goto L_10316a3c;
    }
    eax = (t30 & 0xffffff00u) | t31;
E_10316a96:
    esi = arg2 + 2u;
    edi = arg1 + 2u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t32 = xi_ld32(XI_PTR(unsigned char *, 0x10316b28u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t32 - XI_RD)
    {
    case 0x10316b38u: goto L_10316b38;
    case 0x10316b40u: goto L_10316b40;
    case 0x10316b4cu: goto L_10316b4c;
    case 0x10316b60u: goto L_10316b60;
    default: XI_TRAP(0x10316a98u, "switch");
    }
    return 0;
L_10316aa0: ;
E_10316aa0:
    t28 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t28));
    if ((arg3 + (arg1 & 3u) - 4u) >> 2u < 8u)
    {
        eax = t28;
        ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
        edx = arg3 + (arg1 & 3u) - 4u & 3u;
        esi = arg2 + 1u;
        edi = arg1 + 1u;
        goto L_10316a3c;
    }
    eax = t28;
E_10316ab0:
    esi = arg2 + 1u;
    edi = arg1 + 1u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t29 = xi_ld32(XI_PTR(unsigned char *, 0x10316b28u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t29 - XI_RD)
    {
    case 0x10316b38u: goto L_10316b38;
    case 0x10316b40u: goto L_10316b40;
    case 0x10316b4cu: goto L_10316b4c;
    case 0x10316b60u: goto L_10316b60;
    default: XI_TRAP(0x10316ab2u, "switch");
    }
    return 0;
L_10316adc: ;
E_10316adc:
    t38 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x1cu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x1cu), (uint32_t)(t38));
L_10316ae4: ;
E_10316ae4:
    t39 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x18u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x18u), (uint32_t)(t39));
L_10316aec: ;
E_10316aec:
    t40 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x14u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x14u), (uint32_t)(t40));
L_10316af4: ;
E_10316af4:
    t41 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x10u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x10u), (uint32_t)(t41));
L_10316afc: ;
E_10316afc:
    t42 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0xcu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0xcu), (uint32_t)(t42));
L_10316b04: ;
E_10316b04:
    t43 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 8u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 8u), (uint32_t)(t43));
L_10316b0c: ;
E_10316b0c:
    t44 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 4u), (uint32_t)(t44));
    eax = ecx * 4u;
    esi = ecx * 4u + esi;
    edi = ecx * 4u + edi;
L_10316b1f: ;
E_10316b1f:
    t45 = xi_ld32(XI_PTR(unsigned char *, 0x10316b28u + edx * 4u));
    switch (t45 - XI_RD)
    {
    case 0x10316b38u: goto L_10316b38;
    case 0x10316b40u: goto L_10316b40;
    case 0x10316b4cu: goto L_10316b4c;
    case 0x10316b60u: goto L_10316b60;
    default: XI_TRAP(0x10316b1fu, "switch");
    }
    return 0;
L_10316b38: ;
E_10316b38:
    *out_edx = edx;
    return arg1;
L_10316b40: ;
E_10316b40:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    *out_edx = edx;
    return arg1;
L_10316b4c: ;
E_10316b4c:
    t49 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t49));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
    *out_edx = edx;
    return arg1;
L_10316b60: ;
E_10316b60:
    t47 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t47));
    t48 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t48));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    *out_edx = edx;
    return arg1;
L_10316b78: ;
E_10316b78:
    if ((arg1 + arg3 - 4u & 3u) != 0u) goto L_10316bac;
E_10316b88:
    if (arg3 >> 2u < 8u)
    {
        eax = arg2 + arg3;
        ecx = arg3 >> 2u;
        edx = arg3 & 3u;
        esi = arg2 + arg3 - 4u;
        edi = arg1 + arg3 - 4u;
        goto L_10316ba0;
    }
E_10316b93:
    *out_df = 1;
    esi = arg2 + arg3 - 4u;
    edi = arg1 + arg3 - 4u;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + (arg3 & 3u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10316cd0u: edx = arg3 & 3u; goto L_10316cd0;
    case 0x10316cd8u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316cd8;
    case 0x10316ce8u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316ce8;
    case 0x10316cfcu: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10316cfc;
    default: XI_TRAP(0x10316b97u, "switch");
    }
    return 0;
L_10316ba0: ;
E_10316ba0:
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x10316c70u - ecx * 4u));
    switch (t13 - XI_RD)
    {
    case 0x10316c74u: ecx = -ecx; goto L_10316c74;
    case 0x10316c7cu: ecx = -ecx; goto L_10316c7c;
    case 0x10316c84u: ecx = -ecx; goto L_10316c84;
    case 0x10316c8cu: ecx = -ecx; goto L_10316c8c;
    case 0x10316c94u: ecx = -ecx; goto L_10316c94;
    case 0x10316c9cu: ecx = -ecx; goto L_10316c9c;
    case 0x10316ca4u: ecx = -ecx; goto L_10316ca4;
    case 0x10316cb7u: goto L_10316cb7;
    default: XI_TRAP(0x10316ba2u, "switch");
    }
    return 0;
L_10316bac: ;
E_10316bac:
    t2 = arg1 + arg3 - 4u;
    if (arg3 < 4u)
    {
        eax = t2;
        edi = t2;
        goto L_10316bc4;
    }
    eax = t2;
    edi = t2;
E_10316bb8:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10316bc8u + (eax & 3u) * 4u));
    ecx = arg3 - (eax & 3u);
    eax = eax & 3u;
    switch (t3 - XI_RD)
    {
    case 0x10316bd8u: goto L_10316bd8;
    case 0x10316bf8u: goto L_10316bf8;
    case 0x10316c20u: goto L_10316c20;
    default: XI_TRAP(0x10316bbdu, "switch");
    }
    return 0;
L_10316bc4: ;
E_10316bc4:
    t22 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + arg3 * 4u));
    switch (t22 - XI_RD)
    {
    case 0x10316cd0u: edx = 3u; goto L_10316cd0;
    case 0x10316cd8u: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10316cd8;
    case 0x10316ce8u: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10316ce8;
    case 0x10316cfcu: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10316cfc;
    default: XI_TRAP(0x10316bc4u, "switch");
    }
    return 0;
L_10316bd8: ;
E_10316bd8:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 1u));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t11));
    if (ecx >> 2u < 8u)
    {
        eax = (eax & 0xffffff00u) | t11;
        edx = ecx & 3u;
        ecx = ecx >> 2u;
        esi = arg2 + arg3 - 5u;
        edi = edi - 1u;
        goto L_10316ba0;
    }
    eax = (eax & 0xffffff00u) | t11;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 1u;
E_10316bea:
    *out_df = 1;
    esi = arg2 + arg3 - 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + edx * 4u));
    switch (t12 - XI_RD)
    {
    case 0x10316cd0u: goto L_10316cd0;
    case 0x10316cd8u: goto L_10316cd8;
    case 0x10316ce8u: goto L_10316ce8;
    case 0x10316cfcu: goto L_10316cfc;
    default: XI_TRAP(0x10316beeu, "switch");
    }
    return 0;
L_10316bf8: ;
E_10316bf8:
    t8 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 1u));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t8));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 2u));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)((uint8_t)t9));
    if (ecx >> 2u < 8u)
    {
        eax = ((eax | t8) & 0xffffff00u) | t9;
        edx = ecx & 3u;
        ecx = ecx >> 2u;
        esi = arg2 + arg3 - 6u;
        edi = edi - 2u;
        goto L_10316ba0;
    }
    eax = ((eax | t8) & 0xffffff00u) | t9;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 2u;
E_10316c14:
    *out_df = 1;
    esi = arg2 + arg3 - 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + edx * 4u));
    switch (t10 - XI_RD)
    {
    case 0x10316cd0u: goto L_10316cd0;
    case 0x10316cd8u: goto L_10316cd8;
    case 0x10316ce8u: goto L_10316ce8;
    case 0x10316cfcu: goto L_10316cfc;
    default: XI_TRAP(0x10316c18u, "switch");
    }
    return 0;
L_10316c20: ;
E_10316c20:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 1u));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 2u));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 3u));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t6));
    if (ecx >> 2u < 8u)
    {
        eax = ((eax | t4 | t5) & 0xffffff00u) | t6;
        edx = ecx & 3u;
        ecx = ecx >> 2u;
        esi = arg2 + arg3 - 7u;
        edi = edi - 3u;
        goto L_10316ba0;
    }
    eax = ((eax | t4 | t5) & 0xffffff00u) | t6;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 3u;
E_10316c46:
    *out_df = 1;
    esi = arg2 + arg3 - 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + edx * 4u));
    switch (t7 - XI_RD)
    {
    case 0x10316cd0u: goto L_10316cd0;
    case 0x10316cd8u: goto L_10316cd8;
    case 0x10316ce8u: goto L_10316ce8;
    case 0x10316cfcu: goto L_10316cfc;
    default: XI_TRAP(0x10316c4au, "switch");
    }
    return 0;
L_10316c74: ;
E_10316c74:
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x1cu), (uint32_t)(t14));
L_10316c7c: ;
E_10316c7c:
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x18u), (uint32_t)(t15));
L_10316c84: ;
E_10316c84:
    t16 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x14u), (uint32_t)(t16));
L_10316c8c: ;
E_10316c8c:
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x10u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x10u), (uint32_t)(t17));
L_10316c94: ;
E_10316c94:
    t18 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0xcu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0xcu), (uint32_t)(t18));
L_10316c9c: ;
E_10316c9c:
    t19 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 8u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 8u), (uint32_t)(t19));
L_10316ca4: ;
E_10316ca4:
    t20 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 4u), (uint32_t)(t20));
    eax = ecx * 4u;
    esi = ecx * 4u + esi;
    edi = ecx * 4u + edi;
L_10316cb7: ;
E_10316cb7:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x10316cc0u + edx * 4u));
    switch (t21 - XI_RD)
    {
    case 0x10316cd0u: goto L_10316cd0;
    case 0x10316cd8u: goto L_10316cd8;
    case 0x10316ce8u: goto L_10316ce8;
    case 0x10316cfcu: goto L_10316cfc;
    default: XI_TRAP(0x10316cb7u, "switch");
    }
    return 0;
L_10316cd0: ;
E_10316cd0:
    *out_edx = edx;
    return arg1;
L_10316cd8: ;
E_10316cd8:
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (3))));
    *out_edx = edx;
    return arg1;
L_10316ce8: ;
E_10316ce8:
    t25 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t25));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    *out_edx = edx;
    return arg1;
L_10316cfc: ;
E_10316cfc:
    t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t23));
    t24 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)((uint8_t)t24));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
    *out_edx = edx;
    return arg1;
    return eax;
}
