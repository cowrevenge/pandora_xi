/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10314a10_10314a10.h"

uint32_t fn_10314a10(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_df, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10314a28u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a28;
    case 0x10314a30u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a30;
    case 0x10314a38u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a38;
    case 0x10314a43u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a43;
    case 0x10314a4cu: eax = in_eax; edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a4c;
    case 0x10314a58u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a58;
    case 0x10314a64u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a64;
    case 0x10314a6cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a6c;
    case 0x10314a80u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314a80;
    case 0x10314aa0u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314aa0;
    case 0x10314aacu: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314aac;
    case 0x10314ac6u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ac6;
    case 0x10314ad0u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ad0;
    case 0x10314ae0u: eax = in_eax; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ae0;
    case 0x10314b0cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b0c;
    case 0x10314b14u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b14;
    case 0x10314b1cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b1c;
    case 0x10314b24u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b24;
    case 0x10314b2cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b2c;
    case 0x10314b34u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b34;
    case 0x10314b3cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b3c;
    case 0x10314b4fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b4f;
    case 0x10314b68u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b68;
    case 0x10314b70u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b70;
    case 0x10314b7cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b7c;
    case 0x10314b90u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314b90;
    case 0x10314ba8u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ba8;
    case 0x10314bb8u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314bb8;
    case 0x10314bc3u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314bc3;
    case 0x10314bd0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314bd0;
    case 0x10314bdcu: eax = in_eax; edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314bdc;
    case 0x10314be8u: eax = in_eax; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314be8;
    case 0x10314bf4u: eax = in_eax; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314bf4;
    case 0x10314c08u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c08;
    case 0x10314c1au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c1a;
    case 0x10314c28u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c28;
    case 0x10314c44u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c44;
    case 0x10314c50u: eax = in_eax; ecx = in_ecx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c50;
    case 0x10314c76u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314c76;
    case 0x10314ca4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ca4;
    case 0x10314cacu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314cac;
    case 0x10314cb4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314cb4;
    case 0x10314cbcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314cbc;
    case 0x10314cc4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314cc4;
    case 0x10314cccu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ccc;
    case 0x10314cd4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314cd4;
    case 0x10314ce7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314ce7;
    case 0x10314d00u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314d00;
    case 0x10314d08u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314d08;
    case 0x10314d18u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314d18;
    case 0x10314d2cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10314d2c;
    default: break;
    }
E_10314a10:
    if (arg1 <= arg2) goto L_10314a30;
E_10314a28:
    if (arg1 < arg2 + arg3) goto L_10314ba8;
L_10314a30: ;
E_10314a30:
    if ((arg1 & 3u) != 0u) goto L_10314a4c;
E_10314a38:
    if (arg3 >> 2u < 8u)
    {
        eax = arg2 + arg3;
        ecx = arg3 >> 2u;
        edx = arg3 & 3u;
        esi = arg2;
        edi = arg1;
        goto L_10314a6c;
    }
E_10314a43:
    esi = arg2;
    edi = arg1;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t26 = xi_ld32(XI_PTR(unsigned char *, 0x10314b58u + (arg3 & 3u) * 4u));
    switch (t26 - XI_RD)
    {
    case 0x10314b68u: edx = arg3 & 3u; goto L_10314b68;
    case 0x10314b70u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314b70;
    case 0x10314b7cu: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314b7c;
    case 0x10314b90u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314b90;
    default: XI_TRAP(0x10314a45u, "switch");
    }
    return 0;
L_10314a4c: ;
E_10314a4c:
    if (arg3 < 4u) goto L_10314a64;
E_10314a58:
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x10314a70u + (arg1 & 3u) * 4u));
    switch (t27 - XI_RD)
    {
    case 0x10314a80u: goto L_10314a80;
    case 0x10314aacu: goto L_10314aac;
    case 0x10314ad0u: goto L_10314ad0;
    default: XI_TRAP(0x10314a5du, "switch");
    }
    return 0;
L_10314a64: ;
E_10314a64:
    t46 = xi_ld32(XI_PTR(unsigned char *, 0x10314b68u + arg3 * 4u - 0x10u));
    switch (t46 - XI_RD)
    {
    case 0x10314b68u: edx = 3u; goto L_10314b68;
    case 0x10314b70u: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10314b70;
    case 0x10314b7cu: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10314b7c;
    case 0x10314b90u: eax = arg1; edx = 3u; esi = arg2; edi = arg1; goto L_10314b90;
    default: XI_TRAP(0x10314a64u, "switch");
    }
    return 0;
L_10314a6c: ;
E_10314a6c:
    t37 = xi_ld32(XI_PTR(unsigned char *, 0x10314aecu + ecx * 4u));
    switch (t37 - XI_RD)
    {
    case 0x10314b0cu: goto L_10314b0c;
    case 0x10314b14u: goto L_10314b14;
    case 0x10314b1cu: goto L_10314b1c;
    case 0x10314b24u: goto L_10314b24;
    case 0x10314b2cu: goto L_10314b2c;
    case 0x10314b34u: goto L_10314b34;
    case 0x10314b3cu: goto L_10314b3c;
    case 0x10314b4fu: goto L_10314b4f;
    default: XI_TRAP(0x10314a6cu, "switch");
    }
    return 0;
L_10314a80: ;
E_10314a80:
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
        goto L_10314a6c;
    }
    eax = ((t33 | t34) & 0xffffff00u) | t35;
E_10314aa0:
    esi = arg2 + 3u;
    edi = arg1 + 3u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x10314b58u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t36 - XI_RD)
    {
    case 0x10314b68u: goto L_10314b68;
    case 0x10314b70u: goto L_10314b70;
    case 0x10314b7cu: goto L_10314b7c;
    case 0x10314b90u: goto L_10314b90;
    default: XI_TRAP(0x10314aa2u, "switch");
    }
    return 0;
L_10314aac: ;
E_10314aac:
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
        goto L_10314a6c;
    }
    eax = (t30 & 0xffffff00u) | t31;
E_10314ac6:
    esi = arg2 + 2u;
    edi = arg1 + 2u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t32 = xi_ld32(XI_PTR(unsigned char *, 0x10314b58u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t32 - XI_RD)
    {
    case 0x10314b68u: goto L_10314b68;
    case 0x10314b70u: goto L_10314b70;
    case 0x10314b7cu: goto L_10314b7c;
    case 0x10314b90u: goto L_10314b90;
    default: XI_TRAP(0x10314ac8u, "switch");
    }
    return 0;
L_10314ad0: ;
E_10314ad0:
    t28 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t28));
    if ((arg3 + (arg1 & 3u) - 4u) >> 2u < 8u)
    {
        eax = t28;
        ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
        edx = arg3 + (arg1 & 3u) - 4u & 3u;
        esi = arg2 + 1u;
        edi = arg1 + 1u;
        goto L_10314a6c;
    }
    eax = t28;
E_10314ae0:
    esi = arg2 + 1u;
    edi = arg1 + 1u;
    ecx = (arg3 + (arg1 & 3u) - 4u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t29 = xi_ld32(XI_PTR(unsigned char *, 0x10314b58u + (arg3 + (arg1 & 3u) - 4u & 3u) * 4u));
    edx = arg3 + (arg1 & 3u) - 4u & 3u;
    switch (t29 - XI_RD)
    {
    case 0x10314b68u: goto L_10314b68;
    case 0x10314b70u: goto L_10314b70;
    case 0x10314b7cu: goto L_10314b7c;
    case 0x10314b90u: goto L_10314b90;
    default: XI_TRAP(0x10314ae2u, "switch");
    }
    return 0;
L_10314b0c: ;
E_10314b0c:
    t38 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x1cu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x1cu), (uint32_t)(t38));
L_10314b14: ;
E_10314b14:
    t39 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x18u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x18u), (uint32_t)(t39));
L_10314b1c: ;
E_10314b1c:
    t40 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x14u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x14u), (uint32_t)(t40));
L_10314b24: ;
E_10314b24:
    t41 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0x10u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0x10u), (uint32_t)(t41));
L_10314b2c: ;
E_10314b2c:
    t42 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 0xcu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 0xcu), (uint32_t)(t42));
L_10314b34: ;
E_10314b34:
    t43 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 8u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 8u), (uint32_t)(t43));
L_10314b3c: ;
E_10314b3c:
    t44 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi - 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi - 4u), (uint32_t)(t44));
    eax = ecx * 4u;
    esi = ecx * 4u + esi;
    edi = ecx * 4u + edi;
L_10314b4f: ;
E_10314b4f:
    t45 = xi_ld32(XI_PTR(unsigned char *, 0x10314b58u + edx * 4u));
    switch (t45 - XI_RD)
    {
    case 0x10314b68u: goto L_10314b68;
    case 0x10314b70u: goto L_10314b70;
    case 0x10314b7cu: goto L_10314b7c;
    case 0x10314b90u: goto L_10314b90;
    default: XI_TRAP(0x10314b4fu, "switch");
    }
    return 0;
L_10314b68: ;
E_10314b68:
    *out_edx = edx;
    return arg1;
L_10314b70: ;
E_10314b70:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    *out_edx = edx;
    return arg1;
L_10314b7c: ;
E_10314b7c:
    t49 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t49));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
    *out_edx = edx;
    return arg1;
L_10314b90: ;
E_10314b90:
    t47 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t47));
    t48 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t48));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    *out_edx = edx;
    return arg1;
L_10314ba8: ;
E_10314ba8:
    if ((arg1 + arg3 - 4u & 3u) != 0u) goto L_10314bdc;
E_10314bb8:
    if (arg3 >> 2u < 8u)
    {
        eax = arg2 + arg3;
        ecx = arg3 >> 2u;
        edx = arg3 & 3u;
        esi = arg2 + arg3 - 4u;
        edi = arg1 + arg3 - 4u;
        goto L_10314bd0;
    }
E_10314bc3:
    *out_df = 1;
    esi = arg2 + arg3 - 4u;
    edi = arg1 + arg3 - 4u;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + (arg3 & 3u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10314d00u: edx = arg3 & 3u; goto L_10314d00;
    case 0x10314d08u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314d08;
    case 0x10314d18u: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314d18;
    case 0x10314d2cu: eax = arg2 + arg3; edx = arg3 & 3u; goto L_10314d2c;
    default: XI_TRAP(0x10314bc7u, "switch");
    }
    return 0;
L_10314bd0: ;
E_10314bd0:
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x10314ca0u - ecx * 4u));
    switch (t13 - XI_RD)
    {
    case 0x10314ca4u: ecx = -ecx; goto L_10314ca4;
    case 0x10314cacu: ecx = -ecx; goto L_10314cac;
    case 0x10314cb4u: ecx = -ecx; goto L_10314cb4;
    case 0x10314cbcu: ecx = -ecx; goto L_10314cbc;
    case 0x10314cc4u: ecx = -ecx; goto L_10314cc4;
    case 0x10314cccu: ecx = -ecx; goto L_10314ccc;
    case 0x10314cd4u: ecx = -ecx; goto L_10314cd4;
    case 0x10314ce7u: goto L_10314ce7;
    default: XI_TRAP(0x10314bd2u, "switch");
    }
    return 0;
L_10314bdc: ;
E_10314bdc:
    t2 = arg1 + arg3 - 4u;
    if (arg3 < 4u)
    {
        eax = t2;
        edi = t2;
        goto L_10314bf4;
    }
    eax = t2;
    edi = t2;
E_10314be8:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10314bf8u + (eax & 3u) * 4u));
    ecx = arg3 - (eax & 3u);
    eax = eax & 3u;
    switch (t3 - XI_RD)
    {
    case 0x10314c08u: goto L_10314c08;
    case 0x10314c28u: goto L_10314c28;
    case 0x10314c50u: goto L_10314c50;
    default: XI_TRAP(0x10314bedu, "switch");
    }
    return 0;
L_10314bf4: ;
E_10314bf4:
    t22 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + arg3 * 4u));
    switch (t22 - XI_RD)
    {
    case 0x10314d00u: edx = 3u; goto L_10314d00;
    case 0x10314d08u: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10314d08;
    case 0x10314d18u: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10314d18;
    case 0x10314d2cu: edx = 3u; esi = arg2 + arg3 - 4u; goto L_10314d2c;
    default: XI_TRAP(0x10314bf4u, "switch");
    }
    return 0;
L_10314c08: ;
E_10314c08:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg3 - 1u));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t11));
    if (ecx >> 2u < 8u)
    {
        eax = (eax & 0xffffff00u) | t11;
        edx = ecx & 3u;
        ecx = ecx >> 2u;
        esi = arg2 + arg3 - 5u;
        edi = edi - 1u;
        goto L_10314bd0;
    }
    eax = (eax & 0xffffff00u) | t11;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 1u;
E_10314c1a:
    *out_df = 1;
    esi = arg2 + arg3 - 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + edx * 4u));
    switch (t12 - XI_RD)
    {
    case 0x10314d00u: goto L_10314d00;
    case 0x10314d08u: goto L_10314d08;
    case 0x10314d18u: goto L_10314d18;
    case 0x10314d2cu: goto L_10314d2c;
    default: XI_TRAP(0x10314c1eu, "switch");
    }
    return 0;
L_10314c28: ;
E_10314c28:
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
        goto L_10314bd0;
    }
    eax = ((eax | t8) & 0xffffff00u) | t9;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 2u;
E_10314c44:
    *out_df = 1;
    esi = arg2 + arg3 - 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + edx * 4u));
    switch (t10 - XI_RD)
    {
    case 0x10314d00u: goto L_10314d00;
    case 0x10314d08u: goto L_10314d08;
    case 0x10314d18u: goto L_10314d18;
    case 0x10314d2cu: goto L_10314d2c;
    default: XI_TRAP(0x10314c48u, "switch");
    }
    return 0;
L_10314c50: ;
E_10314c50:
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
        goto L_10314bd0;
    }
    eax = ((eax | t4 | t5) & 0xffffff00u) | t6;
    edx = ecx & 3u;
    ecx = ecx >> 2u;
    edi = edi - 3u;
E_10314c76:
    *out_df = 1;
    esi = arg2 + arg3 - 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_df = 0;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + edx * 4u));
    switch (t7 - XI_RD)
    {
    case 0x10314d00u: goto L_10314d00;
    case 0x10314d08u: goto L_10314d08;
    case 0x10314d18u: goto L_10314d18;
    case 0x10314d2cu: goto L_10314d2c;
    default: XI_TRAP(0x10314c7au, "switch");
    }
    return 0;
L_10314ca4: ;
E_10314ca4:
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x1cu), (uint32_t)(t14));
L_10314cac: ;
E_10314cac:
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x18u), (uint32_t)(t15));
L_10314cb4: ;
E_10314cb4:
    t16 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x14u), (uint32_t)(t16));
L_10314cbc: ;
E_10314cbc:
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0x10u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0x10u), (uint32_t)(t17));
L_10314cc4: ;
E_10314cc4:
    t18 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0xcu));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 0xcu), (uint32_t)(t18));
L_10314ccc: ;
E_10314ccc:
    t19 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 8u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 8u), (uint32_t)(t19));
L_10314cd4: ;
E_10314cd4:
    t20 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edi + 4u), (uint32_t)(t20));
    eax = ecx * 4u;
    esi = ecx * 4u + esi;
    edi = ecx * 4u + edi;
L_10314ce7: ;
E_10314ce7:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x10314cf0u + edx * 4u));
    switch (t21 - XI_RD)
    {
    case 0x10314d00u: goto L_10314d00;
    case 0x10314d08u: goto L_10314d08;
    case 0x10314d18u: goto L_10314d18;
    case 0x10314d2cu: goto L_10314d2c;
    default: XI_TRAP(0x10314ce7u, "switch");
    }
    return 0;
L_10314d00: ;
E_10314d00:
    *out_edx = edx;
    return arg1;
L_10314d08: ;
E_10314d08:
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (3))));
    *out_edx = edx;
    return arg1;
L_10314d18: ;
E_10314d18:
    t25 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t25));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    *out_edx = edx;
    return arg1;
L_10314d2c: ;
E_10314d2c:
    t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t23));
    t24 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)((uint8_t)t24));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
    *out_edx = edx;
    return arg1;
    return eax;
}
