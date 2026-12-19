/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_BuildPartShapes_1029a470.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqskSkeleton_Release_1027c9f0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqTimerNow_102750b0.h"
#include "sq_vec3_copy_10274670.h"

void SqinSkin_BuildPartShapes(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029a486u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1029a486;
    case 0x1029a48du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a48d;
    case 0x1029a4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a4a4;
    case 0x1029a4b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1029a4b4;
    case 0x1029a4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a4ba;
    case 0x1029a4bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1029a4bd;
    case 0x1029a4cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a4ca;
    case 0x1029a4d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a4d9;
    case 0x1029a4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a4e1;
    case 0x1029a501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1029a501;
    case 0x1029a51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a51a;
    case 0x1029a54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a54e;
    case 0x1029a571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a571;
    case 0x1029a57du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a57d;
    case 0x1029a581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1029a581;
    case 0x1029a59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a59d;
    case 0x1029a5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1029a5b0;
    case 0x1029a5bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a5bc;
    case 0x1029a5d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a5d2;
    case 0x1029a5d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a5d7;
    case 0x1029a5ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a5ec;
    case 0x1029a604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a604;
    case 0x1029a609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a609;
    case 0x1029a61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a61e;
    case 0x1029a631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a631;
    case 0x1029a639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a639;
    case 0x1029a64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a64e;
    case 0x1029a655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a655;
    case 0x1029a66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a66c;
    case 0x1029a67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a67c;
    case 0x1029a686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a686;
    case 0x1029a69fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1029a69f;
    case 0x1029a6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1029a6a9;
    case 0x1029a6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1029a6b0;
    case 0x1029a6c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a6c0;
    case 0x1029a6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1029a6cd;
    case 0x1029a6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029a6e8;
    case 0x1029a6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1029a6fe;
    default: break;
    }
E_1029a470:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_a0 = in_edi;
    }
    else
    {
E_1029a486:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(in_esi));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-168)));
    t1 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1029a48d:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0x216u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103bc310u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-148)));
        t4 = sqMemPoolAlloc(0u, 1u, 0x40u, 0x103bc310u, 0x216u, in_df, eax, ebp, ebx, ecx, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1029a4a4:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
        {
            ebx = eax;
            loc_94 = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        }
        else
        {
            ebx = eax;
            loc_94 = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_1029a4b4:
            xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-168)));
            t7 = (SqskSkeleton_Release(XI_CAST(uint32_t *, eax), eax), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
E_1029a4ba:
            loc_94 = xi_ld32(pnx_sp0 + (-148));
        }
E_1029a4bd:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t10));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-172)));
        t11 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
        esi = t10;
E_1029a4ca:
        t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (20));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(ebx));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_ecx = t13;
        *out_edx = edx;
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t15 = pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t13));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
        ebp = eax;
        eax = t15;
E_1029a4d9:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t18 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
E_1029a4e1:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        t20 = eax + (XI_GLOBAL(uint32_t, 0x109a2830u)) - ebp;
        XI_GLOBAL(uint32_t, 0x109a2830u) = (uint32_t)(t20);
;
        if ((int32_t)esi <= 0)
        {
            ecx = t20;
            goto L_1029a69f;
        }
        loc_9c = 0u;
L_1029a501: ;
E_1029a501:
        t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_9c * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (48));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t21));
        *out_eax = loc_9c;
        t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_9c * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (80));
        t23 = xi_ld32(XI_PTR(unsigned char *, loc_9c * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t24 = pnx_gcall(0x102aeeb0u, 0x0u, 0u, 0u, 0u, 0u);
        eax = t24;
        ebp = t22;
        esi = t23;
E_1029a51a:
        xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(ebx));
        t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (40));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (40), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (24));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (24), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (32));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (32), (uint32_t)(t27));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (32)) == 0u)
        {
            ecx = t27;
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        }
        else
        {
E_1029a54e:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0x22eu));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103bc310u));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp * 0xcu));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
            t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (32));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t28));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            *out_ecx = t28;
            *out_edx = ebp * 0xcu;
            t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-152)));
            t30 = sqMemPoolAlloc(0u, 1u, ebp * 0xcu, 0x103bc310u, 0x22eu, in_df, eax, ebp, ebx, ecx, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
E_1029a571:
            xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(eax));
            if ((int32_t)ebp > 0)
            {
E_1029a57d:
                xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
                ebx = 0u;
                loc_98 = eax;
L_1029a581: ;
E_1029a581:
                t33 = xi_ld32(pnx_sp0 + (-144)) + xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-136)))) * 0xcu;
                xi_st32(pnx_sp0 + (-176), (uint32_t)(t33));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(loc_98));
                *out_edx = xi_ld32(pnx_sp0 + (-144));
                t34 = xi_ld32(pnx_sp0 + (-144));
                xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-172)));
                (sq_vec3_copy(XI_CAST(uint32_t *, loc_98), XI_CAST(uint32_t *, t33)), 0u);
                t35 = (*out_edx);
                edx = t35;
E_1029a59d:
                t36 = xi_ld32(pnx_sp0 + (-152)) + 0xcu;
                xi_st32(pnx_sp0 + (-152), (uint32_t)(t36));
                if ((int32_t)(ebx + 1u) < (int32_t)ebp)
                {
                    ebx = ebx + 1u;
                    loc_98 = t36;
                    goto L_1029a581;
                }
                ecx = t36;
            }
        }
E_1029a5b0:
        t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        xi_st32(XI_PTR(unsigned char *, t37) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (52)) & 0xfffffffau));
        *out_eax = t37;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t38 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
E_1029a5bc:
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (156)) + 0x24u;
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        *out_ecx = ecx;
        *out_edx = t40;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t41 = pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(t40));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        ecx = t42;
        edx = t43;
        ebx = eax;
        eax = t41;
E_1029a5d2:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));
        t44 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
E_1029a5d7:
        t46 = eax + (XI_GLOBAL(uint32_t, 0x109a2830u)) - ebx;
        XI_GLOBAL(uint32_t, 0x109a2830u) = (uint32_t)(t46);
;
        *out_eax = eax - ebx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t47 = sqTimerNow(0u, XI_CAST(unsigned char *, t46), eax, t46, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t47;
E_1029a5ec:
        t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (20));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t48));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = t48;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t49 = (SqMat44_Multiply((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), t48, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
        ebx = eax;
        eax = t49;
E_1029a604:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-192)));
        t52 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
E_1029a609:
        t54 = eax + (XI_GLOBAL(uint32_t, 0x109a2834u)) - ebx;
        XI_GLOBAL(uint32_t, 0x109a2834u) = (uint32_t)(t54);
;
        *out_eax = eax - ebx;
        t55 = (XI_GLOBAL(uint32_t, 0x109a2834u));
        xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
        t56 = sqTimerNow(0u, XI_CAST(unsigned char *, t54), eax, t54, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_ecx);
        eax = t56;
        ecx = t57;
        cf = in_cf;
        pf = in_pf;
        af = in_af;
        zf = in_zf;
        sf = in_sf;
        of = in_of;
E_1029a61e:
        xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(esi + 0x5cu));
        *out_cf = cf;
        *out_pf = pf;
        *out_af = af;
        *out_zf = zf;
        *out_sf = sf;
        *out_of = of;
        *out_eax = esi + 0x5cu;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-180)));
        t58 = pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0x5cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
        t59 = (*out_ecx);
        t60 = (*out_edx);
        ecx = t59;
        edx = t60;
        ebx = eax;
        eax = t58;
E_1029a631:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));
        t61 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t62 = (*out_edx);
        eax = t61;
        edx = t62;
E_1029a639:
        t63 = eax + (XI_GLOBAL(uint32_t, 0x109a2838u)) - ebx;
        XI_GLOBAL(uint32_t, 0x109a2838u) = (uint32_t)(t63);
;
        *out_eax = eax - ebx;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t64 = sqTimerNow(0u, XI_CAST(unsigned char *, t63), eax, t63, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
E_1029a64e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        t67 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t68 = (*out_ecx);
        ecx = t68;
        ebx = eax;
        eax = t67;
E_1029a655:
        t69 = eax + (XI_GLOBAL(uint32_t, 0x109a283cu)) - ebx;
        XI_GLOBAL(uint32_t, 0x109a283cu) = (uint32_t)(t69);
;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) == 0u)
        {
            edx = t69;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
            edx = t69;
E_1029a66c:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0x249u));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103bc310u));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
            sqMemFree(eax, 0x103bc310u, 0x249u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t70 = (*out_edx);
            edx = t70;
E_1029a67c:
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0u));
        }
E_1029a686:
        t71 = xi_ld32(pnx_sp0 + (-156)) + 1u;
        t72 = xi_ld32(pnx_sp0 + (-156));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t71));
        if ((int32_t)(t72 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-132)))
        {
            ebx = xi_ld32(pnx_sp0 + (-148));
            loc_9c = t71;
            goto L_1029a501;
        }
        ecx = xi_ld32(pnx_sp0 + (-132));
        ebx = xi_ld32(pnx_sp0 + (-148));
L_1029a69f: ;
E_1029a69f:
        if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (52)) & 4u) == 0u)
        {
            ebp = xi_ld32(pnx_sp0 + (-172));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            ebp = xi_ld32(pnx_sp0 + (-172));
E_1029a6a9:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_1029a6b0:
                xi_st32(pnx_sp0 + (-172), (uint32_t)(0x250u));
                xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103bc310u));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-168)));
                sqMemFree(eax, 0x103bc310u, 0x250u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029a6c0:
                t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
                xi_st32(XI_PTR(unsigned char *, t73) + (20), (uint32_t)(0u));
                ecx = t73;
            }
        }
E_1029a6cd:
        t74 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(XI_PTR(unsigned char *, t74) + (20), (uint32_t)(ebx));
        t75 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (52)) | 4u;
        t76 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(XI_PTR(unsigned char *, t76) + (52), (uint32_t)(t75));
        xi_st8(XI_PTR(unsigned char *, arg1) + (68), (uint8_t)(0xffu));
        *out_eax = t76;
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
        t77 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, t74, t74, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t77;
E_1029a6e8:
        t78 = eax + (XI_GLOBAL(uint32_t, 0x109a2844u)) - xi_ld32(pnx_sp0 + (-140));
        t79 = xi_ld32(pnx_sp0 + (-164));
        t80 = xi_ld32(pnx_sp0 + (-168));
        XI_GLOBAL(uint32_t, 0x109a2844u) = (uint32_t)(t78);
;
        ebx = t79;
        esi = t80;
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
    }
E_1029a6fe:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_a0;
    *out_ebp = ebp;
    return;
}
