/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_SetIdentity_10271820.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxShapeBegin_1028b000.h"

void StAvatar_do_SetIdentity(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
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
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027182cu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1027182c;
    case 0x1027183au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1027183a;
    case 0x10271842u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10271842;
    case 0x10271848u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10271848;
    case 0x10271850u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271850;
    case 0x10271858u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271858;
    case 0x1027185eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027185e;
    case 0x10271865u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271865;
    case 0x1027186du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1027186d;
    case 0x10271873u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10271873;
    case 0x10271882u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271882;
    case 0x10271b0cu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b0c;
    case 0x10271b15u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b15;
    case 0x10271b1fu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b1f;
    case 0x10271b24u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b24;
    case 0x10271b2eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b2e;
    case 0x10271b3au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b3a;
    case 0x10271b3fu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b3f;
    case 0x10271b4au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10271b4a;
    default: break;
    }
E_10271820:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    ecx = 0x1099cdc4u;
    esi = 0u;
    loc_44 = in_esi;
    loc_48 = in_edi;
L_1027182c: ;
E_1027182c:
    t1 = xi_divs(esi, 3u);
    t2 = xi_mods(esi, 3u);
    if (t2 != 0u)
    {
        edx = t2;
E_10271842:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        edx = t2;
E_1027183a:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_10271848:
    xi_stf32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)((float)x0));
    if (edx != 1u)
    {
E_10271858:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
E_10271850:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_1027185e:
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)x0));
    if (edx != 2u)
    {
E_1027186d:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
E_10271865:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_10271873:
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)x0));
    if ((int32_t)(ecx + 0xcu) < (int32_t)0x1099cee4u)
    {
        ecx = ecx + 0xcu;
        esi = esi + 1u;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_1027182c;
    }
E_10271882:
    XI_GLOBAL(uint32_t, 0x1099afb8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099afbcu) = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099afc0u) = (uint32_t)(t4);
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099afc4u) = (uint32_t)(t5);
;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099afc8u) = (uint32_t)(t6);
;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099afccu) = (uint32_t)(t7);
;
    XI_GLOBAL(uint32_t, 0x1099afd0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099afd4u) = (uint32_t)(t8);
;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099afd8u) = (uint32_t)(t9);
;
    XI_GLOBAL(uint32_t, 0x1099afdcu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099afe0u) = (uint32_t)(t10);
;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099afe4u) = (uint32_t)(t11);
;
    XI_GLOBAL(uint32_t, 0x1099afe8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099afecu) = (uint32_t)(t12);
;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099aff0u) = (uint32_t)(t13);
;
    XI_GLOBAL(uint32_t, 0x1099aff4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099aff8u) = (uint32_t)(t14);
;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099affcu) = (uint32_t)(t15);
;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b000u) = (uint32_t)(t16);
;
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b004u) = (uint32_t)(t17);
;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b008u) = (uint32_t)(t18);
;
    XI_GLOBAL(uint32_t, 0x1099b00cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b010u) = (uint32_t)(t19);
;
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b014u) = (uint32_t)(t20);
;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b018u) = (uint32_t)(t21);
;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b01cu) = (uint32_t)(t22);
;
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b020u) = (uint32_t)(t23);
;
    t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b024u) = (uint32_t)(t24);
;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b028u) = (uint32_t)(t25);
;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b02cu) = (uint32_t)(t26);
;
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b030u) = (uint32_t)(t27);
;
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b034u) = (uint32_t)(t28);
;
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b038u) = (uint32_t)(t29);
;
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b03cu) = (uint32_t)(t30);
;
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b040u) = (uint32_t)(t31);
;
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b044u) = (uint32_t)(t32);
;
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b048u) = (uint32_t)(t33);
;
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b04cu) = (uint32_t)(t34);
;
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b050u) = (uint32_t)(t35);
;
    XI_GLOBAL(uint32_t, 0x1099b054u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b058u) = (uint32_t)(t36);
;
    t37 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b05cu) = (uint32_t)(t37);
;
    t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b060u) = (uint32_t)(t38);
;
    t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b064u) = (uint32_t)(t39);
;
    t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b068u) = (uint32_t)(t40);
;
    t41 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b06cu) = (uint32_t)(t41);
;
    t42 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b070u) = (uint32_t)(t42);
;
    t43 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b074u) = (uint32_t)(t43);
;
    XI_GLOBAL(uint32_t, 0x1099b078u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t44 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b07cu) = (uint32_t)(t44);
;
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b080u) = (uint32_t)(t45);
;
    t46 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b084u) = (uint32_t)(t46);
;
    t47 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b088u) = (uint32_t)(t47);
;
    t48 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b08cu) = (uint32_t)(t48);
;
    XI_GLOBAL(uint32_t, 0x1099b090u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b094u) = (uint32_t)(t49);
;
    t50 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b098u) = (uint32_t)(t50);
;
    XI_GLOBAL(uint32_t, 0x1099b09cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t51 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b0a0u) = (uint32_t)(t51);
;
    t52 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b0a4u) = (uint32_t)(t52);
;
    XI_GLOBAL(uint32_t, 0x1099b0a8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t53 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b0acu) = (uint32_t)(t53);
;
    t54 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b0b0u) = (uint32_t)(t54);
;
    XI_GLOBAL(uint32_t, 0x1099b0b4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t55 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b0b8u) = (uint32_t)(t55);
;
    t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    XI_GLOBAL(uint32_t, 0x1099b0bcu) = (uint32_t)(t56);
;
    t57 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b0c0u) = (uint32_t)(t57);
;
    t58 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    XI_GLOBAL(uint32_t, 0x1099b0c4u) = (uint32_t)(t58);
;
    t59 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b0c8u) = (uint32_t)(t59);
;
    t60 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x1099b0ccu) = (uint32_t)(t60);
;
    t61 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1099b0d0u) = (uint32_t)(t61);
;
    t62 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(uint32_t, 0x1099b0d4u) = (uint32_t)(t62);
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_ecx = t61;
    *out_edx = t62;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-72)));
    t63 = (SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, ecx, edx), 0u);
    t64 = in_ecx;
    t65 = in_edx;
    eax = t63;
    ecx = t64;
    edx = t65;
E_10271b0c:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
    t66 = (sqgxContext_SelectShaderMode(1u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t67 = in_edx;
    eax = t66;
    edx = t67;
E_10271b15:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t68 = (sqgxMatrixShape((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, ecx, edx), 0u);
    t69 = in_ecx;
    t70 = in_edx;
    eax = t68;
    ecx = t69;
    edx = t70;
E_10271b1f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    t71 = (sqgxMatrixUpdate(0u, eax, 0u, 0u, ecx, 0u, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t72 = in_ecx;
    t73 = in_edx;
    eax = t71;
    ecx = t72;
    edx = t73;
E_10271b24:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1099cdc0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t74 = (game_in_file_sqshDraw_a_shared_step_a(0x1099cdc0u), 0u);
    t75 = in_ecx;
    t76 = in_edx;
    eax = t74;
    ecx = t75;
    edx = t76;
E_10271b2e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1099afb8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t77 = (game_in_file_sqshDraw_shared_step_a(0x1099afb8u, 0x18u), 0u);
    t78 = in_ecx;
    t79 = in_edx;
    eax = t77;
    ecx = t78;
    edx = t79;
E_10271b3a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t80 = (sqgxShapeBegin(0u, 0u, eax, 0u, 0u, ecx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t81 = in_ecx;
    t82 = in_edx;
    eax = t80;
    ecx = t81;
    edx = t82;
E_10271b3f:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t83 = (sqgxContext_BatchIndices(0u, 2u, 0x18u, 0u, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_zf, in_ebp, in_ebx, in_edi, edx, esi, 0x18u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t84 = in_ecx;
    t85 = in_edx;
    eax = t83;
    ecx = t84;
    edx = t85;
E_10271b4a:
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (0)));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_edx = edx;
    game_in_file_sqshDraw_shared_step(eax, 0u, ecx, 0u, edx, esi); return;
}
