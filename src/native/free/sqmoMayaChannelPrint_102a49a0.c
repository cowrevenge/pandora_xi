/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a49a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelPrint_102a49a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

void sqmoMayaChannelPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t al_mc;
    double d103;
    double d104;
    double d21;
    double d52;
    double d59;
    double d81;
    double d88;
    double d95;
    double d96;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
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
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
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
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102a49b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a49b5;
    case 0x102a49c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49c3;
    case 0x102a49d2u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49d2;
    case 0x102a49d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49d9;
    case 0x102a49e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49e6;
    case 0x102a49ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49ec;
    case 0x102a49fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a49fa;
    case 0x102a4a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a00;
    case 0x102a4a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a13;
    case 0x102a4a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a19;
    case 0x102a4a27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a27;
    case 0x102a4a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a2d;
    case 0x102a4a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a3b;
    case 0x102a4a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a41;
    case 0x102a4a4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a4f;
    case 0x102a4a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a55;
    case 0x102a4a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a65;
    case 0x102a4a6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a6b;
    case 0x102a4a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a81;
    case 0x102a4a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a87;
    case 0x102a4a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4a9a;
    case 0x102a4aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a4aa7;
    case 0x102a4abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a4abe;
    case 0x102a4acdu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a4acd;
    case 0x102a4ad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102a4ad7;
    case 0x102a4ae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4ae6;
    case 0x102a4aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102a4aea;
    case 0x102a4af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4af1;
    case 0x102a4afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4afd;
    case 0x102a4b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b07;
    case 0x102a4b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b0d;
    case 0x102a4b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b1f;
    case 0x102a4b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b25;
    case 0x102a4b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b38;
    case 0x102a4b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b3e;
    case 0x102a4b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b55;
    case 0x102a4b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b5b;
    case 0x102a4b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b75;
    case 0x102a4b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b7b;
    case 0x102a4b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b89;
    case 0x102a4b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b8f;
    case 0x102a4b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4b9d;
    case 0x102a4ba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4ba7;
    case 0x102a4bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102a4bb1;
    case 0x102a4bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a4bc1;
    default: break;
    }
E_102a49a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-24)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a49b5:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bdd40u));
    *out_ebx = arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    sq_debug_printf(0x103bdd40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_102a49c3:
    if ((int32_t)arg2 < 1)
    {
        eax = arg2;
    }
    else
    {
E_102a49d2:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-32))), xi_ld32(pnx_sp0 + (-28)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
E_102a49d9:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b41dcu));
        *out_ebx = arg3 + 1u;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
        t9 = sq_debug_printf(0x103b41dcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
E_102a49e6:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t12 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103b41dcu), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
E_102a49ec:
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb3d8u));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
        t15 = sq_debug_printf(0x103bb3d8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_102a49fa:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t18 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3d8u), xi_ld32(pnx_sp0 + (-52)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
E_102a4a00:
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
        xi_stf64(pnx_sp0 + (-40), (double)(d21));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bb3c8u));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
        t22 = sq_debug_printf(0x103bb3c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
E_102a4a13:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t25 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3c8u), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
E_102a4a19:
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bdd30u));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
        t28 = sq_debug_printf(0x103bdd30u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_102a4a27:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdd30u), xi_ld32(pnx_sp0 + (-52)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
E_102a4a2d:
        t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bdd20u));
        *out_ebx = arg3 + 1u;
        *out_eax = t33;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
        t34 = sq_debug_printf(0x103bdd20u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_102a4a3b:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t37 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdd20u), xi_ld32(pnx_sp0 + (-64)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
E_102a4a41:
        t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103bdd0cu));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t39;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
        t40 = sq_debug_printf(0x103bdd0cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
E_102a4a4f:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
        t43 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdd0cu), xi_ld32(pnx_sp0 + (-76)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t44 = (*out_ecx);
        eax = t43;
        ecx = t44;
E_102a4a55:
        t45 = xi_ld8(XI_PTR(unsigned char *, arg1) + (48));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bdcf4u));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t45;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
        t46 = sq_debug_printf(0x103bdcf4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t47 = (*out_ecx);
        t48 = (*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
E_102a4a65:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
        t49 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdcf4u), xi_ld32(pnx_sp0 + (-88)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
E_102a4a6b:
        d52 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56));
        xi_stf64(pnx_sp0 + (-40), (double)(d52));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bdce0u));
        *out_ebx = arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-36)));
        t53 = sq_debug_printf(0x103bdce0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
E_102a4a81:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t56 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdce0u), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
E_102a4a87:
        d59 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60));
        xi_stf64(pnx_sp0 + (-40), (double)(d59));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bdcccu));
        *out_ebx = arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        sq_debug_printf(0x103bdcccu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        ecx = t60;
        edx = t61;
E_102a4a9a:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 1u));
        t62 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t62));
        *out_eax = t62;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t63 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bdcccu), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
E_102a4aa7:
        t66 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t66));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x40u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bdca4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1 + 0x40u));
        *out_ebx = arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
        sq_debug_printf(0x103bdca4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t67 = (*out_ecx);
        t68 = (*out_edx);
        ecx = t67;
        edx = t68;
        edi = t66;
E_102a4abe:
        if ((int32_t)arg2 < 2)
        {
            eax = arg2;
        }
        else
        {
E_102a4acd:
            if ((int32_t)edi <= 0)
            {
                eax = arg2;
            }
            else
            {
E_102a4ad7:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                eax = arg3 + 2u;
                ebx = 0u;
                esi = arg1 + 0x40u;
                al_mc = arg3 + 2u;
L_102a4aea: ;
E_102a4aea:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-32)));
                t69 = (sqmoChannel_get_key_ptr(XI_CAST(uint32_t *, esi), ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t70 = (*out_edx);
                eax = t69;
                edx = t70;
E_102a4af1:
                t71 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t71));
                *out_eax = eax;
                *out_ecx = t71;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t72 = (sq_debug_print_indent(t71, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t73 = (*out_ecx);
                t74 = (*out_edx);
                ecx = t73;
                edx = t74;
                esi = eax;
                eax = t72;
E_102a4afd:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba878u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
                t75 = sq_debug_printf(0x103ba878u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t76 = (*out_ecx);
                t77 = (*out_edx);
                eax = t75;
                ecx = t76;
                edx = t77;
E_102a4b07:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 3u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t78 = (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103ba878u), xi_ld32(pnx_sp0 + (-44)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t79 = (*out_ecx);
                t80 = (*out_edx);
                eax = t78;
                ecx = t79;
                edx = t80;
E_102a4b0d:
                xi_stf64(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (double)((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bdc98u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d81 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
                t82 = sq_debug_printf(0x103bdc98u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t83 = (*out_ecx);
                t84 = (*out_edx);
                eax = t82;
                ecx = t83;
                edx = t84;
E_102a4b1f:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 3u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t85 = (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103bdc98u), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t86 = (*out_ecx);
                t87 = (*out_edx);
                eax = t85;
                ecx = t86;
                edx = t87;
E_102a4b25:
                d88 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4));
                xi_stf64(pnx_sp0 + (-40), (double)(d88));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bdc8cu));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t89 = sq_debug_printf(0x103bdc8cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t90 = (*out_ecx);
                t91 = (*out_edx);
                eax = t89;
                ecx = t90;
                edx = t91;
E_102a4b38:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 3u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t92 = (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103bdc8cu), xi_ld32(pnx_sp0 + (-40)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t93 = (*out_ecx);
                t94 = (*out_edx);
                eax = t92;
                ecx = t93;
                edx = t94;
E_102a4b3e:
                d95 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
                xi_stf64(pnx_sp0 + (-40), (double)(d95));
                d96 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
                xi_stf64(pnx_sp0 + (-48), (double)(d96));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bdc78u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                t97 = sq_debug_printf(0x103bdc78u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t98 = (*out_ecx);
                t99 = (*out_edx);
                eax = t97;
                ecx = t98;
                edx = t99;
E_102a4b55:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 3u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t100 = (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103bdc78u), xi_ld32(pnx_sp0 + (-48)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t101 = (*out_ecx);
                t102 = (*out_edx);
                eax = t100;
                ecx = t101;
                edx = t102;
E_102a4b5b:
                d103 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28));
                xi_stf64(pnx_sp0 + (-40), (double)(d103));
                d104 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24));
                xi_stf64(pnx_sp0 + (-48), (double)(d104));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bdc64u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t105 = sq_debug_printf(0x103bdc64u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t106 = (*out_ecx);
                t107 = (*out_edx);
                eax = t105;
                ecx = t106;
                edx = t107;
E_102a4b75:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 3u));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t108 = (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103bdc64u), xi_ld32(pnx_sp0 + (-48)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t109 = (*out_ecx);
                eax = t108;
                ecx = t109;
E_102a4b7b:
                t110 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t110));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bdc54u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t110;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
                t111 = sq_debug_printf(0x103bdc54u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t112 = (*out_ecx);
                t113 = (*out_edx);
                eax = t111;
                ecx = t112;
                edx = t113;
E_102a4b89:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 3u));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
                (sq_debug_print_indent(arg3 + 3u, XI_CAST(unsigned char *, 0x103bdc54u), xi_ld32(pnx_sp0 + (-60)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t114 = (*out_ecx);
                t115 = (*out_edx);
                ecx = t114;
                edx = t115;
E_102a4b8f:
                t116 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t116));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103bdc40u));
                *out_ebx = ebx;
                *out_eax = t116;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
                t117 = sq_debug_printf(0x103bdc40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t118 = (*out_edx);
                eax = t117;
                edx = t118;
E_102a4b9d:
                t119 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t119));
                *out_eax = eax;
                *out_ecx = t119;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                t120 = (sq_debug_print_indent(t119, XI_CAST(unsigned char *, 0x103bdc40u), xi_ld32(pnx_sp0 + (-72)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t121 = (*out_ecx);
                t122 = (*out_edx);
                eax = t120;
                ecx = t121;
                edx = t122;
E_102a4ba7:
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b3238u));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
                sq_debug_printf(0x103b3238u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t123 = (*out_ecx);
                t124 = (*out_edx);
                ecx = t123;
                edx = t124;
E_102a4bb1:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
                {
                    eax = xi_ld32(pnx_sp0 + (-16));
                    ebx = ebx + 1u;
                    goto L_102a4ae6;
                }
                eax = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
E_102a4bc1:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102a4ae6: ;
E_102a4ae6:
    esi = xi_ld32(pnx_sp0 + (-12));
    al_mc = xi_ld32(pnx_sp0 + (-20));
    goto L_102a4aea;
}
