/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqdfShapePrint_102af300.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqdfShapeRepPrint_102af040.h"

void sqdfShapePrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d35;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102af310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102af310;
    case 0x102af31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; goto E_102af31f;
    case 0x102af32fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102af32f;
    case 0x102af336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102af336;
    case 0x102af344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102af344;
    case 0x102af34eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102af34e;
    case 0x102af353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af353;
    case 0x102af35du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af35d;
    case 0x102af363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af363;
    case 0x102af375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af375;
    case 0x102af380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af380;
    case 0x102af381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af381;
    case 0x102af387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af387;
    case 0x102af395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af395;
    case 0x102af39fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af39f;
    case 0x102af3a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3a4;
    case 0x102af3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3ae;
    case 0x102af3b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3b4;
    case 0x102af3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3c6;
    case 0x102af3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3d1;
    case 0x102af3d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3d2;
    case 0x102af3d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3d8;
    case 0x102af3e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3e6;
    case 0x102af3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3f0;
    case 0x102af3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3f5;
    case 0x102af3ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af3ff;
    case 0x102af405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af405;
    case 0x102af41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af41a;
    case 0x102af425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af425;
    case 0x102af426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af426;
    case 0x102af42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af42c;
    case 0x102af43au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af43a;
    case 0x102af444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af444;
    case 0x102af449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af449;
    case 0x102af453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_102af453;
    case 0x102af455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af455;
    case 0x102af45bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af45b;
    case 0x102af466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af466;
    case 0x102af478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af478;
    case 0x102af486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af486;
    case 0x102af48au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af48a;
    case 0x102af48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af48b;
    case 0x102af491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af491;
    case 0x102af49fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af49f;
    case 0x102af4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af4a9;
    case 0x102af4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af4ae;
    case 0x102af4b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_102af4b8;
    case 0x102af4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af4ba;
    case 0x102af4c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af4c0;
    case 0x102af4cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af4cb;
    case 0x102af4ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af4dd;
    case 0x102af4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102af4eb;
    case 0x102af4efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af4ef;
    case 0x102af4f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af4f0;
    case 0x102af4f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af4f6;
    case 0x102af500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af500;
    case 0x102af50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af50c;
    case 0x102af512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af512;
    case 0x102af520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af520;
    case 0x102af526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af526;
    case 0x102af534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102af534;
    case 0x102af53fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102af53f;
    case 0x102af544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102af544;
    case 0x102af54du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102af54d;
    case 0x102af550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102af550;
    default: break;
    }
E_102af300:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102af310:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bf530u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t4 = sq_debug_printf(0x103bf530u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102af31f:
    if ((int32_t)arg2 < 1)
    {
        ebx = in_ebx;
    }
    else
    {
E_102af32f:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_ebx), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
E_102af336:
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf520u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        sq_debug_printf(0x103bf520u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
E_102af344:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            ebx = in_ebx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_102af34e:
            if ((int32_t)arg2 < 2)
            {
                ebx = in_ebx;
            }
            else
            {
E_102af353:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = 0u;
                    goto L_102af380;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = 0u;
L_102af35d: ;
E_102af35d:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                t12 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                eax = t12;
E_102af363:
                t13 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (20))));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bf50cu));
                *out_ebx = ebx;
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
                *out_edx = t13;
                t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
                sq_debug_printf(0x103bf50cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                ecx = t15;
                edx = t16;
E_102af375:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = ebx + 1u;
                    goto L_102af35d;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = ebx + 1u;
L_102af380: ;
E_102af380: ;
            }
        }
E_102af381:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
E_102af387:
        t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf4fcu));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        sq_debug_printf(0x103bf4fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
E_102af395:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_102af39f:
            if ((int32_t)arg2 >= 2)
            {
E_102af3a4:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = 0u;
                    goto L_102af3d1;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = 0u;
L_102af3ae: ;
E_102af3ae:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                t22 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                eax = t22;
E_102af3b4:
                t23 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (24))));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bf4e8u));
                *out_ebx = ebx;
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                *out_edx = t23;
                t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
                sq_debug_printf(0x103bf4e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                ecx = t25;
                edx = t26;
E_102af3c6:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = ebx + 1u;
                    goto L_102af3ae;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = ebx + 1u;
L_102af3d1: ;
E_102af3d1: ;
            }
        }
E_102af3d2:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
E_102af3d8:
        t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf4d4u));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        sq_debug_printf(0x103bf4d4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
E_102af3e6:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102af3f0:
            if ((int32_t)arg2 >= 2)
            {
E_102af3f5:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = 0u;
                    goto L_102af425;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = 0u;
L_102af3ff: ;
E_102af3ff:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                t32 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
E_102af405:
                t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t34));
                d35 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + t34));
                xi_stf64(pnx_sp0 + (-24), (double)(d35));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bf4b8u));
                *out_ebx = ebx;
                *out_ecx = t34;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
                sq_debug_printf(0x103bf4b8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t36 = (*out_ecx);
                t37 = (*out_edx);
                ecx = t36;
                edx = t37;
E_102af41a:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = ebx + 1u;
                    goto L_102af3ff;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                ebx = ebx + 1u;
L_102af425: ;
E_102af425: ;
            }
        }
E_102af426:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        t38 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
E_102af42c:
        t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf4a4u));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = t40;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        sq_debug_printf(0x103bf4a4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        ecx = t41;
        edx = t42;
E_102af43a:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
E_102af444:
            if ((int32_t)arg2 >= 2)
            {
E_102af449:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102af453:
                    ebx = 0u;
                    ebp = 0u;
L_102af455: ;
E_102af455:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                    t43 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t44 = (*out_ecx);
                    t45 = (*out_edx);
                    eax = t43;
                    ecx = t44;
                    edx = t45;
E_102af45b:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf490u));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
                    sq_debug_printf(0x103bf490u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t46 = (*out_edx);
                    edx = t46;
E_102af466:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
                    t47 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
                    *out_ecx = t47;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                    (V3fPrint(0u, XI_CAST(unsigned char *, t47), arg2, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t48 = (*out_ecx);
                    t49 = (*out_edx);
                    ecx = t48;
                    edx = t49;
E_102af478:
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                        ebx = ebx + 1u;
                        ebp = ebp + 0xcu;
                        goto L_102af455;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = ebx + 1u;
E_102af486: ;
                }
E_102af48a: ;
            }
        }
E_102af48b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
        t50 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
E_102af491:
        t52 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf4a4u));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = t52;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        sq_debug_printf(0x103bf4a4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
E_102af49f:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
E_102af4a9:
            if ((int32_t)arg2 >= 2)
            {
E_102af4ae:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102af4b8:
                    ebx = 0u;
                    ebp = 0u;
L_102af4ba: ;
E_102af4ba:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                    t55 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t56 = (*out_ecx);
                    t57 = (*out_edx);
                    eax = t55;
                    ecx = t56;
                    edx = t57;
E_102af4c0:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf47cu));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
                    sq_debug_printf(0x103bf47cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t58 = (*out_edx);
                    edx = t58;
E_102af4cb:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
                    t59 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t59));
                    *out_ecx = t59;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                    (V3fPrint(0u, XI_CAST(unsigned char *, t59), arg2, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t60 = (*out_ecx);
                    t61 = (*out_edx);
                    ecx = t60;
                    edx = t61;
E_102af4dd:
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                        ebx = ebx + 1u;
                        ebp = ebp + 0xcu;
                        goto L_102af4ba;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
                    ebx = ebx + 1u;
E_102af4eb: ;
                }
E_102af4ef: ;
            }
        }
E_102af4f0:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
        t62 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
E_102af4f6:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bf46cu));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t65 = sq_debug_printf(0x103bf46cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t66 = (*out_ecx);
        eax = t65;
        ecx = t66;
E_102af500:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x28u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = arg1 + 0x28u;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t67 = (V3fPrint(0u, XI_CAST(unsigned char *, arg1 + 0x28u), arg2, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
E_102af50c:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-36))), xi_ld32(pnx_sp0 + (-32)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        ecx = t70;
        edx = t71;
E_102af512:
        t72 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t72));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bf45cu));
        *out_ebx = ebx;
        *out_eax = t72;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
        t73 = sq_debug_printf(0x103bf45cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
E_102af520:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t76 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bf45cu), xi_ld32(pnx_sp0 + (-44)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
E_102af526:
        t78 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t78));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bf304u));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = t78;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
        t79 = sq_debug_printf(0x103bf304u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t80 = (*out_ecx);
        t81 = (*out_edx);
        eax = t79;
        ecx = t80;
        edx = t81;
E_102af534:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
        {
            ebx = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            ebx = xi_ld32(pnx_sp0 + (-16));
            esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_102af53f:
            if ((int32_t)arg2 >= 2)
            {
E_102af544:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3 + 2u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-4)));
                t82 = (sqdfShapeRepPrint(esi, XI_CAST(unsigned char *, arg2), arg3 + 2u, xi_ld32(pnx_sp0 + (-12)), xi_ld32(pnx_sp0 + (-8)), ebp, ebx, 0u, edx, esi, ebp, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t83 = (*out_edx);
                eax = t82;
                edx = t83;
E_102af54d: ;
            }
        }
    }
E_102af550:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
