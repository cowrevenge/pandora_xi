/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029d140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseItemCount_1029d140.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_102793f0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_a_10279380.h"
#include "sqmdParseItemCount_in_file_sqmdModel_b_10279330.h"
#include "sqmdParseItemCount_in_file_sqmdModel_c_10279270.h"
#include "sqmdParseItemCount_in_file_sqmdModel_d_10279210.h"
#include "sqmdParseItemCount_in_file_sqmdModel_e_102791c0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_f_102790e0.h"

uint32_t sqmdParseItemCount(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029d154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d154;
    case 0x1029d180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d180;
    case 0x1029d191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d191;
    case 0x1029d1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d1bd;
    case 0x1029d1d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d1d7;
    case 0x1029d1f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d1f1;
    case 0x1029d20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d20b;
    case 0x1029d225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d225;
    case 0x1029d23fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d23f;
    case 0x1029d259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d259;
    case 0x1029d273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d273;
    case 0x1029d28du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d28d;
    case 0x1029d2a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d2a7;
    case 0x1029d2c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d2c1;
    case 0x1029d2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d2d7;
    case 0x1029d2edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d2ed;
    case 0x1029d303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d303;
    case 0x1029d31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d31b;
    case 0x1029d347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d347;
    case 0x1029d35fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d35f;
    case 0x1029d377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d377;
    case 0x1029d38fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d38f;
    case 0x1029d3a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d3a7;
    case 0x1029d3bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029d3bf;
    default: break;
    }
E_1029d140:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(sqmdParseInt((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029d180;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029d154:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x17bu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bca5cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bca3cu));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = sq_debug_printf(0x103bca3cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_1029d180: ;
E_1029d180:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        goto L_1029d1bd;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_1029d191:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x17cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bca2cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc94cu));
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = sq_debug_printf(0x103bc94cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15 & 0xffffff00u;
L_1029d1bd: ;
E_1029d1bd:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b3ee4u));
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103b3ee4u, (uint32_t)((*out_eax)), 0u, t17, (pnx_esp - 0xcu), t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        goto L_1029d3bf;
    }
    ecx = t19;
    edx = t20;
E_1029d1d7:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bca20u));
    t21 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    *out_eax = t21;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bca20u, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t21, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        goto L_1029d3bf;
    }
    eax = t22;
    edx = t23;
E_1029d1f1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b3edcu));
    t24 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t24));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t25 = sqScript_TokenEquals(XI_CAST(unsigned char *, t24), 0x103b3edcu, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t24, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    if (t25 == 0u)
    {
        ecx = t26;
        goto L_1029d3a7;
    }
    eax = t25;
    ecx = t26;
E_1029d20b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bca18u));
    t27 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t28 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bca18u, (uint32_t)((*out_eax)), 0u, t27, (pnx_esp - 0xcu), t27, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (t28 == 0u)
    {
        ecx = t29;
        goto L_1029d3a7;
    }
    ecx = t29;
    edx = t30;
E_1029d225:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b3eccu));
    t31 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t31));
    *out_eax = t31;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103b3eccu, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t31, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    if (t32 == 0u)
    {
        edx = t33;
        goto L_1029d38f;
    }
    eax = t32;
    edx = t33;
E_1029d23f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bca10u));
    t34 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t34));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t35 = sqScript_TokenEquals(XI_CAST(unsigned char *, t34), 0x103bca10u, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t34, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 == 0u)
    {
        edx = t37;
        goto L_1029d38f;
    }
    eax = t35;
    ecx = t36;
E_1029d259:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b3ed4u));
    t38 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t38));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103b3ed4u, (uint32_t)((*out_eax)), 0u, t38, (pnx_esp - 0xcu), t38, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 == 0u)
    {
        eax = t39;
        goto L_1029d377;
    }
    ecx = t40;
    edx = t41;
E_1029d273:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bca04u));
    t42 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t42));
    *out_eax = t42;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bca04u, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t42, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    if (t43 == 0u)
    {
        eax = t43;
        goto L_1029d377;
    }
    eax = t43;
    edx = t44;
E_1029d28d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bca00u));
    t45 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t45));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t46 = sqScript_TokenEquals(XI_CAST(unsigned char *, t45), 0x103bca00u, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t45, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    if (t46 == 0u)
    {
        ecx = t47;
        goto L_1029d35f;
    }
    eax = t46;
    ecx = t47;
E_1029d2a7:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bc9f8u));
    t48 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t48));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bc9f8u, (uint32_t)((*out_eax)), 0u, t48, (pnx_esp - 0xcu), t48, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 == 0u)
    {
        ecx = t50;
        goto L_1029d35f;
    }
    ecx = t50;
    edx = t51;
E_1029d2c1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103905fcu));
    t52 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t52));
    *out_eax = t52;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t53 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103905fcu, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t52, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    if (t53 == 0u)
    {
        edx = t54;
        goto L_1029d347;
    }
    eax = t53;
    edx = t54;
E_1029d2d7:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bc9f0u));
    t55 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t55));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t56 = sqScript_TokenEquals(XI_CAST(unsigned char *, t55), 0x103bc9f0u, (uint32_t)((*out_eax)), 0u, edx, (pnx_esp - 0xcu), t55, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if (t56 == 0u)
    {
        edx = t58;
        goto L_1029d347;
    }
    eax = t56;
    ecx = t57;
E_1029d2ed:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1038a350u));
    t59 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t59));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t60 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x1038a350u, (uint32_t)((*out_eax)), 0u, t59, (pnx_esp - 0xcu), t59, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 != 0u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
        goto L_1029d31b;
    }
    edx = t62;
E_1029d303:
    t63 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = t63;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t64 = (sqmdParseItemCount_in_file_sqmdModel_b(XI_CAST(uint32_t *, arg1), t63, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t65 = (*out_edx);
    *out_edx = t65;
    return (t64 & 0xffffff00u) | (uint8_t)(t64 | 0xffu);
L_1029d31b: ;
E_1029d31b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x192u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t66 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    t68 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc9ccu));
    *out_edx = t68;
    pnx_esp = pnx_sp0_src - 0x14u;
    t69 = sq_debug_printf(0x103bc9ccu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_edx);
    *out_edx = t70;
    return t69 & 0xffffff00u;
L_1029d347: ;
E_1029d347:
    t71 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = t71;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t72 = (sqmdParseItemCount_in_file_sqmdModel(XI_CAST(uint32_t *, arg1), t71, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t73 = (*out_edx);
    *out_edx = t73;
    return (t72 & 0xffffff00u) | (uint8_t)(t72 | 0xffu);
L_1029d35f: ;
E_1029d35f:
    t74 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t74;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t75 = (sqmdParseItemCount_in_file_sqmdModel_a(XI_CAST(uint32_t *, arg1), t74, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t76 = (*out_edx);
    *out_edx = t76;
    return (t75 & 0xffffff00u) | (uint8_t)(t75 | 0xffu);
L_1029d377: ;
E_1029d377:
    t77 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t78 = (sqmdParseItemCount_in_file_sqmdModel_d(XI_CAST(uint32_t *, arg1), t77, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t79 = (*out_edx);
    *out_edx = t79;
    return (t78 & 0xffffff00u) | (uint8_t)(t78 | 0xffu);
L_1029d38f: ;
E_1029d38f:
    t80 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = t80;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t81 = (sqmdParseItemCount_in_file_sqmdModel_c(XI_CAST(uint32_t *, arg1), t80, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t82 = (*out_edx);
    *out_edx = t82;
    return (t81 & 0xffffff00u) | (uint8_t)(t81 | 0xffu);
L_1029d3a7: ;
E_1029d3a7:
    t83 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t83;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t84 = (sqmdParseItemCount_in_file_sqmdModel_e(XI_CAST(uint32_t *, arg1), t83, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t85 = (*out_edx);
    *out_edx = t85;
    return (t84 & 0xffffff00u) | (uint8_t)(t84 | 0xffu);
L_1029d3bf: ;
E_1029d3bf:
    t86 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t87 = (sqmdParseItemCount_in_file_sqmdModel_f(XI_CAST(uint32_t *, arg1), t86, eax, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    *out_edx = t88;
    return (t87 & 0xffffff00u) | (uint8_t)(t87 | 0xffu);
    return eax;
}
