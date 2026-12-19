/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneProc_100fa180.h"
#include "XiErrDispose_100182e0.h"
#include "dptoul_100fcae0.h"
#include "fn_10312031_10312031.h"
#include "gcBazaarProc_100e00f0.h"
#include "gcChatProc_100e33e0.h"
#include "gcGmProc_100e84a0.h"
#include "gcMainDivisionNetStateSet_100f0590.h"
#include "gcMainDivisionSubStateSet_100f0570.h"
#include "gcShopProc_100f8910.h"
#include "gcSwitchProc_100f8ca0.h"
#include "gcTrackingProc_100f9340.h"
#include "gcZoneProc_inner_step_100e61a0.h"
#include "gcZoneProc_inner_step_a_100e5fc0.h"
#include "gcZoneProc_return_true_helper_100e4320.h"
#include "gcZoneProc_return_true_helper_a_100e8b60.h"
#include "gcZoneProc_return_true_helper_b_100eb090.h"
#include "gcZoneProc_step_ntTimeGetSec_100e40a0.h"

uint32_t gcZoneProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[368];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 328;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    int64_t q84;
    int64_t q85;
    int64_t q91;
    int64_t q96;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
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
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x100fa190u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa190;
    case 0x100fa1a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa1a1;
    case 0x100fa1aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa1ae;
    case 0x100fa1bau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa1ba;
    case 0x100fa1beu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa1be;
    case 0x100fa1cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa1ca;
    case 0x100fa389u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa389;
    case 0x100fa39eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa39e;
    case 0x100fa3c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3c7;
    case 0x100fa3d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3d7;
    case 0x100fa3ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3dd;
    case 0x100fa3e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3e5;
    case 0x100fa3ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3eb;
    case 0x100fa3f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa3f5;
    case 0x100fa406u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa406;
    case 0x100fa40du: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa40d;
    case 0x100fa413u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa413;
    case 0x100fa41au: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa41a;
    case 0x100fa422u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100fa422;
    case 0x100fa429u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa429;
    case 0x100fa42du: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa42d;
    case 0x100fa42fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100fa42f;
    case 0x100fa435u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100fa435;
    case 0x100fa454u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100fa454;
    case 0x100fa466u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100fa466;
    case 0x100fa489u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_100fa489;
    default: break;
    }
E_100fa180:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-300), xi_ld32(pnx_sp0 + (-280)));
    t1 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_100fa190:
    if (arg1 == 0u) goto L_100fa489;
    edi = eax;
E_100fa1a1:
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(arg1);
;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
        goto L_100fa1ba;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
E_100fa1ae:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_100fa1ba: ;
E_100fa1ba:
    if ((uint8_t)eax != 4u) goto L_100fa1ca;
E_100fa1be:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_100fa1ca: ;
E_100fa1ca:
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(arg1);
;
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-272)));
    t4 = pnx_gcall(0x100f91c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_100fa1da:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
        goto L_100fa22f;
    }
E_100fa1e6:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16776)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (16816)) <= edi)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (16816));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16816));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
E_100fa208:
        eax = -(0x7fffffffu < edi - edx - ecx) + 1u;
        edx = 0x7fffffffu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (16816));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
E_100fa1f9:
        eax = 0x7fffffffu < eax - edi;
        ecx = 0x7fffffffu;
    }
E_100fa216:
    if (eax == 0u) goto L_100fa22f;
E_100fa21a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xfa1u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-280)));
    t7 = (XiErrDispose(0xfa1u, eax, ecx, edx), 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
E_100fa228:
    xi_st8(pnx_sp0 + (-266), (uint8_t)(0u));
L_100fa2a9: ;
E_100fa2a9:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) == 3u)
    {
E_100fa2b7:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16780)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (16776)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
            goto L_100fa308;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
E_100fa2c7:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
        t65 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        t66 = in_ecx;
        t67 = machine_edx;
        eax = t65;
        ecx = t66;
        edx = t67;
E_100fa2cc:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16780)) <= eax)
        {
E_100fa2ed:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
            t71 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
            eax = t71;
E_100fa2f2:
            t72 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
            t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
            xi_st32(XI_PTR(unsigned char *, arg1) + (16780), (uint32_t)(t72));
            ecx = eax;
            eax = t73;
            edx = t72;
        }
        else
        {
E_100fa2d4:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
            t68 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
            eax = t68;
E_100fa2d9:
            t69 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16776));
            t70 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
            xi_st32(XI_PTR(unsigned char *, arg1) + (16780), (uint32_t)(t69));
            ecx = t70;
            edx = t69;
        }
L_100fa342: ;
E_100fa342:
        xi_st32(XI_PTR(unsigned char *, arg1) + (16784), (uint32_t)(ecx - eax));
    }
L_100fa34a: ;
E_100fa34a:
    q84 = (uint64_t)cow_mulu(0x51eb851fu, xi_ld32(XI_PTR(unsigned char *, arg1) + (16784)));
    if (cow_qhi(q84) >> 5u < 0x64u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10362328u));
        edx = cow_qhi(q84) >> 5u;
E_100fa3aa:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(edx));
        q91 = (int64_t)cow_muls(0x51eb851fu, ecx);
        t92 = (uint32_t)((int32_t)cow_qhi(q91) >> 5u);
        t93 = t92 + (t92 >> 0x1fu);
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t93));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10362338u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = (in_ebx & 0xffffff00u) | 3u;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-276)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10362338u, t93, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t94 = in_ecx;
        ecx = t94;
E_100fa3c7:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16784)) >= 0x1f4u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16784));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16784));
E_100fa3d7:
            XI_GLOBAL(uint32_t, 0x10362328u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10362328u)) - 1u);
;
        }
E_100fa3dd:
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10362328u)) < 9700)
        {
E_100fa3e5:
            XI_GLOBAL(uint32_t, 0x10362328u) = (uint32_t)(0x25e4u);
;
        }
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10362328u));
        edx = cow_qhi(q84) >> 5u;
E_100fa36d:
        q85 = (int64_t)cow_muls(0x51eb851fu, ecx);
        t86 = (uint32_t)((int32_t)cow_qhi(q85) >> 5u);
        t87 = t86 + (t86 >> 0x1fu);
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t87));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x10362340u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = (in_ebx & 0xffffff00u) | 3u;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-272)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10362340u, t87, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t88 = in_ecx;
        ecx = t88;
E_100fa389:
        t89 = (XI_GLOBAL(uint32_t, 0x10362328u)) + 1u;
        t90 = (XI_GLOBAL(uint32_t, 0x10362328u));
        XI_GLOBAL(uint32_t, 0x10362328u) = (uint32_t)(t89);
;
        if ((int32_t)(t90 + 1u) < 12200)
        {
            eax = t89;
        }
        else
        {
            eax = t89;
E_100fa39e:
            XI_GLOBAL(uint32_t, 0x10362328u) = (uint32_t)(0x2fa8u);
;
        }
    }
E_100fa3eb:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-280)));
    gcMainDivisionNetStateSet((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), in_eax);
    t95 = machine_edx;
    edx = t95;
E_100fa3f5:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) >= 10)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1036232cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1036232cu));
E_100fa406:
        XI_GLOBAL(uint32_t, 0x1036232cu) = (uint32_t)(ecx + 1u);
;
        ecx = ecx + 1u;
    }
E_100fa40d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) > 15)
    {
E_100fa413:
        XI_GLOBAL(uint32_t, 0x1036232cu) = (uint32_t)(ecx - 1u);
;
        ecx = ecx - 1u;
    }
E_100fa41a:
    if ((int32_t)ecx <= 12200) goto L_100fa429;
E_100fa422:
    ecx = 0x2fa8u;
L_100fa42f: ;
E_100fa42f:
    XI_GLOBAL(uint32_t, 0x1036232cu) = (uint32_t)(ecx);
;
L_100fa435: ;
E_100fa435:
    q96 = (int64_t)cow_muls(0x51eb851fu, ecx);
    t97 = (uint32_t)((int32_t)cow_qhi(q96) >> 5u);
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265))));
    xi_st8(pnx_sp0 + (-265), (uint8_t)((uint8_t)(t97 + (t97 >> 0x1fu))));
    *out_eax = t97 >> 0x1fu;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t98 = gcMainDivisionSubStateSet(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265))));
    t99 = in_ecx;
    t100 = machine_edx;
    eax = t98;
    ecx = t99;
    edx = t100;
E_100fa454:
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(arg1);
;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1 + 0x4638u));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-284)));
    (dptoul(XI_CAST(unsigned char *, in_ecx), arg1 + 0x4638u, in_eax, in_ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_100fa466:
    t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281520)) + 1u;
    t102 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    t103 = xi_ld32(pnx_sp0 + (-276));
    t104 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(XI_PTR(unsigned char *, t102) + (281520), (uint32_t)(t101));
    *out_ebx = xi_ld32(pnx_sp0 + (-272));
    *out_esi = t103;
    *out_edi = t104;
    return (t102 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-266));
L_100fa22f: ;
E_100fa22f:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-280)));
    t9 = (gcGmProc(eax, &pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
E_100fa234:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t12 = (gcZoneProc_return_true_helper_a(eax, &pnx_callee_eax), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
E_100fa239:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t15 = (gcShopProc(eax, &pnx_callee_eax), 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    eax = t15;
    ecx = t16;
    edx = t17;
E_100fa23e:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t18 = (gcZoneProc_return_true_helper_b(eax, &pnx_callee_eax), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    eax = t18;
    ecx = t19;
    edx = t20;
E_100fa243:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t21 = gcZoneProc_step_ntTimeGetSec(&pnx_callee_eax);
    t22 = in_ecx;
    t23 = machine_edx;
    eax = t21;
    ecx = t22;
    edx = t23;
E_100fa248:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-272)));
    t24 = pnx_gcall(0x100fb830u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t25 = in_ecx;
    t26 = machine_edx;
    eax = t24;
    ecx = t25;
    edx = t26;
E_100fa24e:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-284)));
    t27 = (gcChatProc(eax, &pnx_callee_eax), 0u);
    t28 = in_ecx;
    t29 = machine_edx;
    eax = t27;
    ecx = t28;
    edx = t29;
E_100fa253:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t30 = (gcZoneProc_return_true_helper(eax, &pnx_callee_eax), 0u);
    t31 = in_ecx;
    t32 = machine_edx;
    eax = t30;
    ecx = t31;
    edx = t32;
E_100fa258:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t33 = gcZoneProc_inner_step_a(0u);
    t34 = in_ecx;
    t35 = machine_edx;
    eax = t33;
    ecx = t34;
    edx = t35;
E_100fa25d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t36 = gcZoneProc_inner_step();
    t37 = in_ecx;
    t38 = machine_edx;
    eax = t36;
    ecx = t37;
    edx = t38;
E_100fa262:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t39 = pnx_gcall(0x100f0070u, 0x0u, 0u, 0u, 0u, 0u);
    t40 = in_ecx;
    t41 = machine_edx;
    eax = t39;
    ecx = t40;
    edx = t41;
E_100fa267:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t42 = (gcTrackingProc(eax, &pnx_callee_eax), 0u);
    t43 = in_ecx;
    t44 = machine_edx;
    eax = t42;
    ecx = t43;
    edx = t44;
E_100fa26c:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t45 = (gcBazaarProc(eax, &pnx_callee_eax), 0u);
    t46 = in_ecx;
    t47 = machine_edx;
    eax = t45;
    ecx = t46;
    edx = t47;
E_100fa271:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t48 = (gcSwitchProc(eax, &pnx_callee_eax), 0u);
    t49 = in_ecx;
    t50 = machine_edx;
    eax = t48;
    ecx = t49;
    edx = t50;
E_100fa276:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t51 = pnx_gcall(0x100f10f0u, 0x0u, 0u, 0u, 0u, 0u);
    t52 = in_ecx;
    t53 = machine_edx;
    eax = t51;
    ecx = t52;
    edx = t53;
E_100fa27b:
    *out_ebx = (in_ebx & 0xffffff00u) | 3u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    pnx_gcall(0x100e6300u, 0x0u, 0u, 0u, 0u, 0u);
    t54 = in_ecx;
    t55 = machine_edx;
    ecx = t54;
    edx = t55;
E_100fa280:
    t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16764));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_eax = t56;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
    t57 = pnx_gcall(0x100dbfe0u, 0x0u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)(t56));
    t58 = in_ecx;
    t59 = machine_edx;
    eax = t57;
    ecx = t58;
    edx = t59;
E_100fa28e:
    if ((uint8_t)eax != 0u)
    {
E_100fa295:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-280)));
        t60 = pnx_gcall(0x100fa9f0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t61 = in_ecx;
        t62 = machine_edx;
        eax = t60;
        ecx = t61;
        edx = t62;
E_100fa29b: ;
    }
E_100fa29e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-264)));
    t63 = pnx_gcall(0x100fa5c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))));
    t64 = machine_edx;
    eax = t63;
    edx = t64;
E_100fa2a4:
    xi_st8(pnx_sp0 + (-266), (uint8_t)(1u));
    goto L_100fa2a9;
L_100fa308: ;
E_100fa308:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x3e8u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(6u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-280)));
    t74 = pnx_gcall(0x100dbfe0u, 0x0u, 0u, 0u, 0u, 2u, 6u, 0x3e8u);
    t75 = in_ecx;
    t76 = machine_edx;
    eax = t74;
    ecx = t75;
    edx = t76;
E_100fa314:
    if ((uint8_t)eax == 0u) goto L_100fa34a;
E_100fa31b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t77 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t78 = in_ecx;
    t79 = machine_edx;
    eax = t77;
    ecx = t78;
    edx = t79;
E_100fa320:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16780)) <= eax)
    {
E_100fa335:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
        t82 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        t83 = machine_edx;
        eax = t82;
        edx = t83;
E_100fa33a:
        ecx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
    }
    else
    {
E_100fa328:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
        t80 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
        t81 = machine_edx;
        eax = t80;
        edx = t81;
E_100fa32d:
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16780));
    }
    goto L_100fa342;
L_100fa429: ;
E_100fa429:
    if ((int32_t)ecx >= 9700) goto L_100fa435;
E_100fa42d:
    ecx = 0x25e4u;
    goto L_100fa42f;
L_100fa489: ;
E_100fa489:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
