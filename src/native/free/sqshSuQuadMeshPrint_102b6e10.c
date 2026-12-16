/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrint_102b6e10.h"
#include "M4fPrint_10280d30.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqshSuQuadMeshPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
double d116;
    double d123;
    double d131;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t132;
    uint32_t t133;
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
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b6e40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6e40;
    case 0x102b6e97u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6e97;
    case 0x102b6eb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6eb3;
    case 0x102b6ee3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6ee3;
    case 0x102b6eeau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6eea;
    case 0x102b6efau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6efa;
    case 0x102b6f10u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6f10;
    case 0x102b6f54u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6f54;
    case 0x102b6f61u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6f61;
    case 0x102b6f87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6f87;
    case 0x102b6f9eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b6f9e;
    case 0x102b6fa7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b6fa7;
    case 0x102b6fc6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6fc6;
    case 0x102b6fe2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b6fe2;
    case 0x102b701fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b701f;
    case 0x102b704bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_102b704b;
    case 0x102b70b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b70b1;
    default: break;
    }
E_102b6e10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-8)));
    t2 = (sq_debug_print_indent(t1, XI_CAST(unsigned char *, in_edi), in_esi, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22dcu));
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t5 = (sq_debug_printf(0x103c22dcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((int32_t)arg2 < 1)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t1 + 1u;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t1 + 1u;
E_102b6e40:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(edi, XI_CAST(unsigned char *, in_edi), in_esi, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bda40u));
        *out_ebx = arg2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = t8;
        *out_edx = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t11 = (sq_debug_printf(0x103bda40u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_edx = t13;
        t14 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103bda40u), xi_ld32(pnx_sp0 + (-24)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t15 = machine_edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bda30u));
        *out_ebx = arg2;
        *out_ecx = t16;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t17 = (sq_debug_printf(0x103bda30u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t18 = in_ecx;
        t19 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t18;
        t20 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103bda30u), xi_ld32(pnx_sp0 + (-36)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t21 = in_ecx;
        t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bda20u));
        *out_ebx = arg2;
        *out_ecx = t21;
        *out_edx = t22;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t23 = (sq_debug_printf(0x103bda20u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t24 = in_ecx;
        t25 = machine_edx;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        *out_ecx = t24;
        *out_edx = t25;
        (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103bda20u), xi_ld32(pnx_sp0 + (-48)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t26 = in_ecx;
        t27 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x14u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103c22ccu));
        *out_ebx = arg2;
        *out_eax = arg1 + 0x14u;
        *out_ecx = t26;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t28 = (sq_debug_printf(0x103c22ccu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t29 = in_ecx;
        t30 = machine_edx;
        if ((int32_t)arg2 < 2)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
        }
        else
        {
            ecx = t29;
            edx = t30;
E_102b6e97:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x14u));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-16)));
            (V3fPrint(0u, XI_CAST(unsigned char *, arg1 + 0x14u), arg2, edi + 1u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t31 = in_ecx;
            t32 = machine_edx;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x20u));
            *out_eax = arg1 + 0x20u;
            *out_ecx = t31;
            *out_edx = t32;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
            t33 = (V3fPrint(0u, XI_CAST(unsigned char *, arg1 + 0x20u), arg2, edi + 1u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t34 = in_ecx;
            t35 = machine_edx;
            eax = t33;
            ecx = t34;
            edx = t35;
        }
E_102b6eb3:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
        t36 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t37 = machine_edx;
        t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22bcu));
        *out_ebx = arg2;
        *out_ecx = t38;
        *out_edx = t37;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t39 = (sq_debug_printf(0x103c22bcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t40 = in_ecx;
        t41 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t40;
        t42 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103c22bcu), xi_ld32(pnx_sp0 + (-24)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t43 = in_ecx;
        t44 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c22b0u));
        *out_ebx = arg2;
        *out_ecx = t43;
        *out_edx = t44;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t45 = (sq_debug_printf(0x103c22b0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t46 = in_ecx;
        t47 = machine_edx;
        if ((int32_t)arg2 < 2)
        {
            eax = t45;
            ecx = t46;
            edx = t47;
        }
        else
        {
            ecx = t46;
            edx = t47;
E_102b6ee3:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b6efa:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edi + 1u;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
                t51 = (sq_debug_print_indent(edi + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t52 = in_ecx;
                t53 = machine_edx;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be9fcu));
                *out_ebx = arg2;
                *out_ecx = t52;
                *out_edx = t53;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                t54 = (sq_debug_printf(0x103be9fcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                t55 = in_ecx;
                t56 = machine_edx;
                eax = t54;
                ecx = t55;
                edx = t56;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b6eea:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = edi + 1u;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t48 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a96e0u)(eax, arg2, edi + 1u);
                t49 = in_ecx;
                t50 = machine_edx;
                eax = t48;
                ecx = t49;
                edx = t50;
            }
        }
E_102b6f10:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t57 = in_ecx;
        t58 = machine_edx;
        t59 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22a0u));
        *out_ebx = arg2;
        *out_eax = t59;
        *out_ecx = t57;
        *out_edx = t58;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t60 = (sq_debug_printf(0x103c22a0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t61 = in_ecx;
        t62 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_edx = t62;
        t63 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103c22a0u), xi_ld32(pnx_sp0 + (-24)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t64 = machine_edx;
        t65 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c2290u));
        *out_ebx = arg2;
        *out_ecx = t65;
        *out_edx = t64;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t66 = (sq_debug_printf(0x103c2290u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t67 = in_ecx;
        t68 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t67;
        t69 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103c2290u), xi_ld32(pnx_sp0 + (-36)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t70 = in_ecx;
        t71 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t71));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103c2280u));
        *out_ebx = arg2;
        *out_ecx = t70;
        *out_edx = t71;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t72 = (sq_debug_printf(0x103c2280u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t73 = in_ecx;
        t74 = machine_edx;
        if ((int32_t)arg2 < 2)
        {
            eax = t72;
            ecx = t73;
            edx = t74;
        }
        else
        {
            ecx = t73;
            edx = t74;
E_102b6f54:
            t75 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            arg_0xc = (uint32_t)(0u);
            if ((int32_t)t75 <= 0)
            {
                eax = t75;
                goto L_102b6f87;
            }
            ebp = 0u;
L_102b6f61: ;
E_102b6f61:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            t76 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t76));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102b70c0u)(t76, arg2, edi + 1u, xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), xi_ld32(pnx_sp0 + (-8)), xi_ld32(pnx_sp0 + (-4)));
            t77 = machine_edx;
            t78 = arg_0xc + 1u;
            t79 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            t80 = arg_0xc;
            arg_0xc = (uint32_t)(t78);
            if ((int32_t)(t80 + 1u) < (int32_t)t79)
            {
                ecx = t79;
                edx = t77;
                ebp = ebp + 0x28u;
                goto L_102b6f61;
            }
            eax = t78;
            ecx = t79;
            edx = t77;
        }
L_102b6f87: ;
E_102b6f87:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t81 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t82 = machine_edx;
        t83 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t83));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2270u));
        *out_ebx = arg2;
        *out_ecx = t83;
        *out_edx = t82;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t84 = (sq_debug_printf(0x103c2270u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t85 = in_ecx;
        t86 = machine_edx;
        eax = t84;
        ecx = t85;
        edx = t86;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102b6f9e:
    if ((int32_t)arg2 >= 2)
    {
E_102b6fa7:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        t87 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, loc_10), loc_c, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t88 = in_ecx;
        t89 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x54u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2264u));
        *out_ebx = arg2;
        *out_ecx = t88;
        *out_edx = t89;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        (sq_debug_printf(0x103c2264u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t90 = in_ecx;
        t91 = machine_edx;
        arg_0xc = (uint32_t)(0x12u);
        ecx = t90;
        edx = t91;
        ebp = arg1 + 0x54u;
L_102b6fc6: ;
E_102b6fc6:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        (V3fPrint(0u, XI_CAST(unsigned char *, ebp), arg2, edi + 1u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t92 = in_ecx;
        t93 = machine_edx;
        t94 = arg_0xc - 1u;
        t95 = arg_0xc;
        arg_0xc = (uint32_t)(t94);
        if (t95 != 1u)
        {
            ecx = t92;
            edx = t93;
            ebp = ebp + 0xcu;
            goto L_102b6fc6;
        }
        eax = t94;
        ecx = t92;
        edx = t93;
E_102b6fe2:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t96 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t97 = in_ecx;
        t98 = xi_ld32(XI_PTR(unsigned char *, arg1) + (300));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t98));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2250u));
        *out_ebx = arg2;
        *out_ecx = t97;
        *out_edx = t98;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t99 = (sq_debug_printf(0x103c2250u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t100 = in_ecx;
        t101 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t100;
        *out_edx = t101;
        (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103c2250u), xi_ld32(pnx_sp0 + (-24)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t102 = in_ecx;
        t103 = machine_edx;
        t104 = xi_ld32(XI_PTR(unsigned char *, arg1) + (304));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t104));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c2240u));
        *out_ebx = arg2;
        *out_eax = t104;
        *out_edx = t103;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t105 = (sq_debug_printf(0x103c2240u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t106 = machine_edx;
        arg_0xc = (uint32_t)(arg1 + 0x134u);
        eax = t105;
        ecx = arg1 + 0x134u;
        edx = t106;
        ebp = 0u;
L_102b701f: ;
E_102b701f:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
        (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t107 = in_ecx;
        t108 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t108));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c2228u));
        *out_ebx = arg2;
        *out_eax = t108;
        *out_edx = arg_0xc;
        t109 = arg_0xc;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
        t110 = (sq_debug_printf(0x103c2228u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t111 = machine_edx;
        t112 = arg_0xc + 4u;
        arg_0xc = (uint32_t)(t112);
        if ((int32_t)(ebp + 1u) < 4)
        {
            eax = t110;
            ecx = t112;
            edx = t111;
            ebp = ebp + 1u;
            goto L_102b701f;
        }
        eax = t110;
        ecx = t112;
        edx = t111;
E_102b704b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        t113 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t114 = in_ecx;
        t115 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t114));
        d116 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (324));
        xi_stf64(pnx_sp0 + (-24), (double)(d116));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c221cu));
        *out_ebx = arg2;
        *out_ecx = t114;
        *out_edx = t115;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t117 = (sq_debug_printf(0x103c221cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t118 = in_ecx;
        t119 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t118;
        *out_edx = t119;
        t120 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, 0x103c221cu), xi_ld32(pnx_sp0 + (-24)), eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t121 = in_ecx;
        t122 = machine_edx;
        d123 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (324));
        xi_stf64(pnx_sp0 + (-24), (double)(d123));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c220cu));
        *out_ebx = arg2;
        *out_edx = t122;
        (sq_debug_printf(0x103c220cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t124 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x148u));
        *out_eax = edi + 1u;
        *out_ecx = arg1 + 0x148u;
        *out_edx = t124;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
        t125 = (M4fPrint(0u, XI_CAST(unsigned char *, arg1 + 0x148u), arg2, edi + 1u, eax, ecx, edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t126 = in_ecx;
        t127 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t126;
        *out_edx = t127;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
        t128 = (sq_debug_print_indent(edi, XI_CAST(unsigned char *, arg1 + 0x148u), arg2, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t129 = in_ecx;
        t130 = machine_edx;
        d131 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (392));
        xi_stf64(pnx_sp0 + (-24), (double)(d131));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c21fcu));
        *out_ebx = arg2;
        *out_edx = t130;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-20)));
        t132 = (sq_debug_printf(0x103c21fcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t133 = machine_edx;
        eax = t132;
        edx = t133;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102b70b1:
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return;
}
