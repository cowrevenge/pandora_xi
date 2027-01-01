/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrint_102b6e10.h"
#include "M4fPrint_10280d30.h"
#include "V3fPrint_10274ad0.h"
#include "sqVtxPrint_102a96e0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshQuadPrint_102b70c0.h"

uint32_t sqshSuQuadMeshPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    switch (pnx_entry)
    {
    case 0x102b6e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6e40;
    case 0x102b6e97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6e97;
    case 0x102b6eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6eb3;
    case 0x102b6ee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6ee3;
    case 0x102b6eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6eea;
    case 0x102b6efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6efa;
    case 0x102b6f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6f10;
    case 0x102b6f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6f54;
    case 0x102b6f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6f61;
    case 0x102b6f87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6f87;
    case 0x102b6f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b6f9e;
    case 0x102b6fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b6fa7;
    case 0x102b6fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6fc6;
    case 0x102b6fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b6fe2;
    case 0x102b701fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b701f;
    case 0x102b704bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102b704b;
    case 0x102b70b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b70b1;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); t2 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), t1, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22dcu));
    *out_ecx = t3;
    *out_edx = t4;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); t5 = sq_debug_printf(0x103c22dcu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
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
    E_102b6e40: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bda40u));
        *out_ebx = arg2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        *out_ecx = t8;
        *out_edx = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t10)); t11 = sq_debug_printf(0x103bda40u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_edx = t13;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bda40u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t14 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t15 = (*out_edx);
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bda30u));
        *out_ebx = arg2;
        *out_ecx = t16;
        *out_edx = t15;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t16)); t17 = sq_debug_printf(0x103bda30u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t18;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bda30u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t20 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t21 = (*out_ecx);
        t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bda20u));
        *out_ebx = arg2;
        *out_ecx = t21;
        *out_edx = t22;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t22)); t23 = sq_debug_printf(0x103bda20u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        *out_ecx = t24;
        *out_edx = t25;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bda20u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x14u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103c22ccu));
        *out_ebx = arg2;
        *out_eax = arg1 + 0x14u;
        *out_ecx = t26;
        *out_edx = t27;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x14u)); t28 = sq_debug_printf(0x103c22ccu, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
        t29 = (*out_ecx);
        t30 = (*out_edx);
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
    E_102b6e97: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x14u));
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2)); V3fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, edi + 1u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx); }
            t31 = (*out_ecx);
            t32 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x20u));
            *out_eax = arg1 + 0x20u;
            *out_ecx = t31;
            *out_edx = t32;
            { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2)); t33 = V3fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x20u, edi + 1u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_ecx, out_edx); }
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
        }
    E_102b6eb3: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t36 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t37 = (*out_edx);
        t38 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x30u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22bcu));
        *out_ebx = arg2;
        *out_ecx = t38;
        *out_edx = t37;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t38)); t39 = sq_debug_printf(0x103c22bcu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t40;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22bcu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t42 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t43 = (*out_ecx);
        t44 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c22b0u));
        *out_ebx = arg2;
        *out_ecx = t43;
        *out_edx = t44;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t44)); t45 = sq_debug_printf(0x103c22b0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t46 = (*out_ecx);
        t47 = (*out_edx);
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
    E_102b6ee3: ;
            if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b6efa: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edi + 1u;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t51 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t52 = (*out_ecx);
                t53 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be9fcu));
                *out_ebx = arg2;
                *out_ecx = t52;
                *out_edx = t53;
                { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); t54 = sq_debug_printf(0x103be9fcu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
                t55 = (*out_ecx);
                t56 = (*out_edx);
                eax = t54;
                ecx = t55;
                edx = t56;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b6eea: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = edi + 1u;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t48 = (sqVtxPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, arg2, edi + 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t49 = (*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
            }
        }
    E_102b6f10: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t57 = (*out_ecx);
        t58 = (*out_edx);
        t59 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22a0u));
        *out_ebx = arg2;
        *out_eax = t59;
        *out_ecx = t57;
        *out_edx = t58;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t59)); t60 = sq_debug_printf(0x103c22a0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t61 = (*out_ecx);
        t62 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_edx = t62;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c22a0u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t63 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t64 = (*out_edx);
        t65 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c2290u));
        *out_ebx = arg2;
        *out_ecx = t65;
        *out_edx = t64;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t65)); t66 = sq_debug_printf(0x103c2290u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t67 = (*out_ecx);
        t68 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t67;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c2290u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t69 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t70 = (*out_ecx);
        t71 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t71));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103c2280u));
        *out_ebx = arg2;
        *out_ecx = t70;
        *out_edx = t71;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t71)); t72 = sq_debug_printf(0x103c2280u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
        t73 = (*out_ecx);
        t74 = (*out_edx);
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
    E_102b6f54: ;
            t75 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
            arg_0xc = 0u;
            if ((int32_t)t75 <= 0)
            {
                eax = t75;
                goto L_102b6f87;
            }
            ebp = 0u;
L_102b6f61: ;
    E_102b6f61: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            t76 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t76));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); (sqshQuadPrint(XI_CAST(unsigned char *, (*out_ecx)), t76, arg2, edi + 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t77 = (*out_edx);
            t78 = arg_0xc + 1u;
            t79 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
            t80 = arg_0xc;
            arg_0xc = t78;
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
    E_102b6f87: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t81 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t82 = (*out_edx);
        t83 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t83));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2270u));
        *out_ebx = arg2;
        *out_ecx = t83;
        *out_edx = t82;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t83)); t84 = sq_debug_printf(0x103c2270u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t85 = (*out_ecx);
        t86 = (*out_edx);
        eax = t84;
        ecx = t85;
        edx = t86;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    E_102b6f9e: ;
    if ((int32_t)arg2 >= 2)
    {
    E_102b6fa7: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); t87 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t88 = (*out_ecx);
        t89 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x54u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2264u));
        *out_ebx = arg2;
        *out_ecx = t88;
        *out_edx = t89;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x54u)); sq_debug_printf(0x103c2264u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t90 = (*out_ecx);
        t91 = (*out_edx);
        arg_0xc = 0x12u;
        ecx = t90;
        edx = t91;
        ebp = arg1 + 0x54u;
L_102b6fc6: ;
    E_102b6fc6: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2)); V3fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp, edi + 1u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx); }
        t92 = (*out_ecx);
        t93 = (*out_edx);
        t94 = arg_0xc - 1u;
        t95 = arg_0xc;
        arg_0xc = t94;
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
    E_102b6fe2: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t96 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t97 = (*out_ecx);
        t98 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x12cu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t98));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2250u));
        *out_ebx = arg2;
        *out_ecx = t97;
        *out_edx = t98;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t98)); t99 = sq_debug_printf(0x103c2250u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t100 = (*out_ecx);
        t101 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t100;
        *out_edx = t101;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2250u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t102 = (*out_ecx);
        t103 = (*out_edx);
        t104 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x130u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t104));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c2240u));
        *out_ebx = arg2;
        *out_eax = t104;
        *out_edx = t103;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t104)); t105 = sq_debug_printf(0x103c2240u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t106 = (*out_edx);
        arg_0xc = arg1 + 0x134u;
        eax = t105;
        ecx = arg1 + 0x134u;
        edx = t106;
        ebp = 0u;
L_102b701f: ;
    E_102b701f: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t107 = (*out_ecx);
        t108 = xi_ld32(XI_PTR(unsigned char *, arg_0xc));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t108));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c2228u));
        *out_ebx = arg2;
        *out_eax = t108;
        *out_edx = arg_0xc;
        t109 = arg_0xc;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp)); t110 = sq_debug_printf(0x103c2228u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t111 = (*out_edx);
        t112 = arg_0xc + 4u;
        arg_0xc = t112;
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
    E_102b704b: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t113 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t114 = (*out_ecx);
        t115 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t114));
        d116 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x144u));
        xi_stf64(pnx_sp0 + (-24), (double)(d116));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c221cu));
        *out_ebx = arg2;
        *out_ecx = t114;
        *out_edx = t115;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_dlo(d116))); t117 = sq_debug_printf(0x103c221cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t118 = (*out_ecx);
        t119 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_ecx = t118;
        *out_edx = t119;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c221cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t120 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t121 = (*out_ecx);
        t122 = (*out_edx);
        d123 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x144u));
        xi_stf64(pnx_sp0 + (-24), (double)(d123));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c220cu));
        *out_ebx = arg2;
        *out_edx = t122;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_dlo(d123))); sq_debug_printf(0x103c220cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t124 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x148u));
        *out_eax = edi + 1u;
        *out_ecx = arg1 + 0x148u;
        *out_edx = t124;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c220cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t125 = (M4fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x148u, edi + 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t126 = (*out_ecx);
        t127 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t126;
        *out_edx = t127;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x148u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2)); t128 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t129 = (*out_ecx);
        t130 = (*out_edx);
        d131 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x188u));
        xi_stf64(pnx_sp0 + (-24), (double)(d131));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c21fcu));
        *out_ebx = arg2;
        *out_edx = t130;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_dlo(d131))); t132 = sq_debug_printf(0x103c21fcu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t133 = (*out_edx);
        eax = t132;
        edx = t133;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    E_102b70b1: ;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return eax;
}
