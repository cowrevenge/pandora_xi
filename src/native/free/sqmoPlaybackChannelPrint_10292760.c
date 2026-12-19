/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoPlaybackChannelPrint_10292760.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqmoPlaybackChannelPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t al_m10;
    uint32_t al_mc;
    double d21;
    double d45;
    double d59;
    double d60;
    double d78;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t6;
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
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x10292775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10292775;
    case 0x10292783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292783;
    case 0x10292792u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292792;
    case 0x1029279bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029279b;
    case 0x102927a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927a8;
    case 0x102927aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927ae;
    case 0x102927bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927bc;
    case 0x102927c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927c2;
    case 0x102927d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927d5;
    case 0x102927dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927db;
    case 0x102927e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927e9;
    case 0x102927efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927ef;
    case 0x102927fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102927fd;
    case 0x10292803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292803;
    case 0x1029280eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029280e;
    case 0x10292815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292815;
    case 0x1029281fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029281f;
    case 0x10292824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292824;
    case 0x1029282fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029282f;
    case 0x10292835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292835;
    case 0x10292848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292848;
    case 0x10292856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10292856;
    case 0x10292862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292862;
    case 0x1029286du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029286d;
    case 0x10292877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292877;
    case 0x1029288bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_1029288b;
    case 0x102928a6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102928a6;
    case 0x102928b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102928b2;
    case 0x102928c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102928c9;
    case 0x102928f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102928f9;
    case 0x102928ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102928ff;
    case 0x10292909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292909;
    case 0x10292915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292915;
    case 0x10292927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292927;
    case 0x10292932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292932;
    case 0x1029293cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029293c;
    case 0x10292947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_10292947;
    case 0x10292957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_10292957;
    case 0x10292969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_10292969;
    case 0x10292975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292975;
    case 0x1029298bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029298b;
    case 0x1029298eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_1029298e;
    case 0x10292991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_10292991;
    case 0x1029299bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_1029299b;
    case 0x102929a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102929a2;
    case 0x102929abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929ab;
    case 0x102929b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929b5;
    case 0x102929c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929c1;
    case 0x102929d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929d2;
    case 0x102929ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929dd;
    case 0x102929e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929e7;
    case 0x102929eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102929ea;
    case 0x102929f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102929f1;
    case 0x102929fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102929fa;
    case 0x10292a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a04;
    case 0x10292a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a10;
    case 0x10292a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a23;
    case 0x10292a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a2e;
    case 0x10292a38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10292a38;
    case 0x10292a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_10292a3b;
    case 0x10292a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a42;
    case 0x10292a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a47;
    case 0x10292a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10292a51;
    default: break;
    }
E_10292760:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-32)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10292775:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb3e8u));
    *out_ebx = arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    sq_debug_printf(0x103bb3e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10292783:
    if ((int32_t)arg2 < 1)
    {
        eax = arg2;
    }
    else
    {
E_10292792:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
E_1029279b:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b41dcu));
        *out_ebx = arg3;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t9 = sq_debug_printf(0x103b41dcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
E_102927a8:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t12 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103b41dcu), xi_ld32(pnx_sp0 + (-48)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
E_102927ae:
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb3d8u));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t15 = sq_debug_printf(0x103bb3d8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_102927bc:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t18 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3d8u), xi_ld32(pnx_sp0 + (-60)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
E_102927c2:
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
        xi_stf64(pnx_sp0 + (-48), (double)(d21));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb3c8u));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-44)));
        t22 = sq_debug_printf(0x103bb3c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
E_102927d5:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t25 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3c8u), xi_ld32(pnx_sp0 + (-48)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
E_102927db:
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb3b8u));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t28 = sq_debug_printf(0x103bb3b8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_102927e9:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3b8u), xi_ld32(pnx_sp0 + (-60)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
E_102927ef:
        t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103bb3a8u));
        *out_ebx = arg3;
        *out_eax = t33;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
        t34 = sq_debug_printf(0x103bb3a8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_102927fd:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3a8u), xi_ld32(pnx_sp0 + (-72)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
E_10292803:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
E_10292815:
            if (eax == 2u)
            {
                eax = 0x103bb398u;
            }
            else
            {
E_1029281f:
                eax = 0x103bb390u;
            }
        }
        else
        {
E_1029280e:
            eax = 0x103bb3a0u;
        }
E_10292824:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb37cu));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-40)));
        t39 = sq_debug_printf(0x103bb37cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_1029282f:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t42 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb37cu), xi_ld32(pnx_sp0 + (-44)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
E_10292835:
        d45 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48));
        xi_stf64(pnx_sp0 + (-48), (double)(d45));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb368u));
        *out_ebx = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
        sq_debug_printf(0x103bb368u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ecx = t46;
        edx = t47;
E_10292848:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        }
        else
        {
E_10292856:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 1u));
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_10292a42:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
                t82 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t83 = (*out_ecx);
                t84 = (*out_edx);
                eax = t82;
                ecx = t83;
                edx = t84;
E_10292a47:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb2c8u));
                *out_ebx = arg3;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
                t85 = sq_debug_printf(0x103bb2c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t86 = (*out_ecx);
                t87 = (*out_edx);
                eax = t85;
                ecx = t86;
                edx = t87;
E_10292a51: ;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_10292862:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
                t48 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t49 = (*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
E_1029286d:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb35cu));
                *out_ebx = 0u;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
                sq_debug_printf(0x103bb35cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t51 = (*out_edx);
                edx = t51;
E_10292877:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    ebx = 0u;
                    al_mc = xi_ld32(pnx_sp0 + (-20));
                    goto L_10292957;
                }
                eax = 0u;
                ebx = 0u;
                al_m10 = 0u;
L_1029288b: ;
E_1029288b:
                t52 = ebx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))))) + (8));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t52));
                if ((int32_t)arg2 < 2)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))))) + (8));
                    ebx = t52;
                    al_mc = t52;
                }
                else
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))));
                    al_mc = t52;
E_102928a6:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
                    (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102928b2:
                    t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t53));
                    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t54));
                    t55 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t55));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bb33cu));
                    *out_ebx = arg3 + 2u;
                    *out_ecx = t54;
                    *out_edx = t55;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-52)));
                    sq_debug_printf(0x103bb33cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t56 = (*out_ecx);
                    t57 = (*out_edx);
                    ecx = t56;
                    edx = t57;
E_102928c9:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                    t58 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) << 2u;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t58));
                    d59 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) / (double)(int32_t)t58);
                    xi_stf64(pnx_sp0 + (-48), (double)(d59));
                    d60 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
                    xi_stf64(pnx_sp0 + (-56), (double)(d60));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bb320u));
                    *out_ebx = arg3 + 2u;
                    *out_eax = t58;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                    t61 = sq_debug_printf(0x103bb320u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t62 = (*out_ecx);
                    t63 = (*out_edx);
                    eax = t61;
                    ecx = t62;
                    edx = t63;
E_102928f9:
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 2u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                    t64 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, 0x103bb320u), xi_ld32(pnx_sp0 + (-56)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t65 = (*out_ecx);
                    t66 = (*out_edx);
                    eax = t64;
                    ecx = t65;
                    edx = t66;
E_102928ff:
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bb310u));
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
                    sq_debug_printf(0x103bb310u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t67 = (*out_ecx);
                    t68 = (*out_edx);
                    ecx = t67;
                    edx = t68;
E_10292909:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                        ebx = 0u;
                        goto L_10292932;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    ebx = 0u;
L_10292915: ;
E_10292915:
                    t69 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t69));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba458u));
                    *out_ebx = ebx;
                    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    *out_edx = t69;
                    t70 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-40)));
                    sq_debug_printf(0x103ba458u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    ecx = t71;
                    edx = t72;
E_10292927:
                    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                        ebx = ebx + 1u;
                        goto L_10292915;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    ebx = ebx + 1u;
L_10292932: ;
E_10292932:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10350e4cu));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
                    sq_debug_printf(0x10350e4cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t73 = (*out_edx);
                    edx = t73;
E_1029293c:
                    eax = xi_ld32(pnx_sp0 + (-24));
                    ebx = xi_ld32(pnx_sp0 + (-20));
                    al_mc = xi_ld32(pnx_sp0 + (-20));
                }
E_10292947:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 1u));
                if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
                {
                    al_m10 = eax + 1u;
                    eax = eax + 1u;
                    goto L_1029288b;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10292957: ;
E_10292957:
                t74 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) * 4u;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t74));
                if ((int32_t)ebx <= 0)
                {
                    eax = t74;
                }
                else
                {
                    al_m10 = t74;
E_10292969:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 1u));
                    *out_eax = arg3 + 1u;
                    *out_ecx = arg3;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
                    t75 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t76 = (*out_ecx);
                    t77 = (*out_edx);
                    eax = t75;
                    ecx = t76;
                    edx = t77;
E_10292975:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
                    d78 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-24)) / (double)(int32_t)xi_ld32(pnx_sp0 + (-20)));
                    xi_stf64(pnx_sp0 + (-48), (double)(d78));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb2f8u));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
                    t79 = sq_debug_printf(0x103bb2f8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t80 = (*out_ecx);
                    t81 = (*out_edx);
                    eax = t79;
                    ecx = t80;
                    edx = t81;
E_1029298b: ;
                }
E_1029298e: ;
            }
E_10292991:
            if ((int32_t)arg2 >= 2)
            {
E_1029299b:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
E_102929a2:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = arg3 + 2u;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
                    t88 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t89 = (*out_ecx);
                    t90 = (*out_edx);
                    eax = t88;
                    ecx = t89;
                    edx = t90;
E_102929ab:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb2e8u));
                    *out_ebx = arg3;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
                    sq_debug_printf(0x103bb2e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t91 = (*out_ecx);
                    t92 = (*out_edx);
                    ecx = t91;
                    edx = t92;
E_102929b5:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                        goto L_102929dd;
                    }
                    esi = 0u;
L_102929c1: ;
E_102929c1:
                    t93 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (76))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t93));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba458u));
                    *out_ebx = arg3;
                    *out_ecx = t93;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                    sq_debug_printf(0x103ba458u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t94 = (*out_ecx);
                    t95 = (*out_edx);
                    ecx = t94;
                    edx = t95;
E_102929d2:
                    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
                    {
                        esi = esi + 1u;
                        goto L_102929c1;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_102929dd: ;
E_102929dd:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10350e4cu));
                    *out_ebx = arg3;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
                    sq_debug_printf(0x10350e4cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t96 = (*out_ecx);
                    t97 = (*out_edx);
                    ecx = t96;
                    edx = t97;
E_102929e7: ;
                }
E_102929ea:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
E_102929f1:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
                    t98 = (sq_debug_print_indent(arg3 + 2u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t99 = (*out_ecx);
                    t100 = (*out_edx);
                    eax = t98;
                    ecx = t99;
                    edx = t100;
E_102929fa:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb2d8u));
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
                    sq_debug_printf(0x103bb2d8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t101 = (*out_ecx);
                    t102 = (*out_edx);
                    ecx = t101;
                    edx = t102;
E_10292a04:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                        goto L_10292a2e;
                    }
                    esi = 0u;
L_10292a10: ;
E_10292a10:
                    t103 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t103));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba458u));
                    *out_ebx = arg3 + 2u;
                    *out_ecx = ecx;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
                    t104 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                    sq_debug_printf(0x103ba458u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t105 = (*out_ecx);
                    t106 = (*out_edx);
                    ecx = t105;
                    edx = t106;
E_10292a23:
                    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
                    {
                        esi = esi + 1u;
                        goto L_10292a10;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10292a2e: ;
E_10292a2e:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10350e4cu));
                    *out_ebx = arg3 + 2u;
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
                    t107 = sq_debug_printf(0x10350e4cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t108 = (*out_edx);
                    eax = t107;
                    edx = t108;
E_10292a38: ;
                }
            }
        }
    }
E_10292a3b:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
