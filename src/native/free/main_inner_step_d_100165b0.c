/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100165b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_d_100165b0.h"

uint32_t main_inner_step_d(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[752];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 712;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_26c;
    uint32_t loc_270;
    uint32_t loc_274;
    uint32_t loc_278;
    uint32_t loc_27c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100165cbu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-636)); in_esi = xi_ld32(pnx_sp0 + (-632)); in_ebp = xi_ld32(pnx_sp0 + (-628)); in_ebx = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-628)); *out_ebx = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-632)); goto E_100165cb;
    case 0x100165ceu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-636)); in_esi = xi_ld32(pnx_sp0 + (-632)); in_ebp = xi_ld32(pnx_sp0 + (-628)); in_ebx = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-628)); *out_ebx = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-632)); goto E_100165ce;
    case 0x100165d1u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-636)); in_esi = xi_ld32(pnx_sp0 + (-632)); in_ebp = xi_ld32(pnx_sp0 + (-628)); in_ebx = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-628)); *out_ebx = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-632)); goto E_100165d1;
    case 0x100165e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100165e6;
    case 0x100165f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100165f1;
    case 0x100165fau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-636)); in_esi = xi_ld32(pnx_sp0 + (-632)); in_ebp = xi_ld32(pnx_sp0 + (-628)); in_ebx = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-628)); *out_ebx = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-632)); goto E_100165fa;
    case 0x10016608u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-636)); in_esi = xi_ld32(pnx_sp0 + (-632)); in_ebp = xi_ld32(pnx_sp0 + (-628)); in_ebx = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-628)); *out_ebx = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-636)); *out_esi = xi_ld32(pnx_sp0 + (-632)); goto E_10016608;
    case 0x1001661cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_27c = xi_ld32(pnx_sp0 + (-636)); loc_278 = xi_ld32(pnx_sp0 + (-632)); loc_274 = xi_ld32(pnx_sp0 + (-628)); loc_270 = xi_ld32(pnx_sp0 + (-624)); goto E_1001661c;
    case 0x10016665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016665;
    case 0x1001666au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001666a;
    case 0x10016687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016687;
    case 0x100166a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100166a1;
    case 0x100166d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100166d9;
    case 0x100166e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_100166e3;
    case 0x100166f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_100166f0;
    case 0x100166fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_100166fd;
    case 0x1001670du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_1001670d;
    case 0x10016717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_10016717;
    case 0x10016751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016751;
    case 0x10016757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016757;
    case 0x10016764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016764;
    case 0x10016772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016772;
    case 0x1001677cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001677c;
    case 0x1001678fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001678f;
    case 0x100167d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100167d4;
    case 0x100167e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100167e0;
    case 0x100167e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100167e4;
    case 0x100167f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100167f6;
    case 0x100167fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100167fd;
    case 0x1001680au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001680a;
    case 0x10016811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_10016811;
    default: break;
    }
E_100165b0:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(in_edi));
    if (arg5 == 1u)
    {
E_10016608:
        XI_GLOBAL(uint32_t, 0x103505a4u) = (uint32_t)(0x300u);
;
        XI_GLOBAL(uint32_t, 0x103505a8u) = (uint32_t)(0xcf0000u);
;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_270 = in_ebx;
        loc_274 = in_ebp;
        loc_278 = in_esi;
        loc_27c = in_edi;
    }
    else
    {
E_100165cb:
        if (arg5 == 2u)
        {
E_100165fa:
            XI_GLOBAL(uint32_t, 0x103505a4u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x103505a8u) = (uint32_t)(0x80000000u);
;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            loc_270 = in_ebx;
            loc_274 = in_ebp;
            loc_278 = in_esi;
            loc_27c = in_edi;
        }
        else
        {
E_100165ce:
            if (arg5 != 3u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                loc_270 = in_ebx;
                loc_274 = in_ebp;
                loc_278 = in_esi;
                loc_27c = in_edi;
            }
            else
            {
E_100165d1:
                xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
                t1 = (XI_GLOBAL(uint32_t, 0x103293a0u));
                XI_GLOBAL(uint32_t, 0x103505a4u) = (uint32_t)(0u);
;
                XI_GLOBAL(uint32_t, 0x103505a8u) = (uint32_t)(0x80000000u);
;
                *out_eax = arg5 - 3u;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-688), xi_ld32(pnx_sp0 + (-636)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                eax = t2;
                ecx = t3;
                edx = t4;
                esi = t1;
E_100165e6:
                xi_st32(pnx_sp0 + (-640), (uint32_t)(1u));
                arg_0x18 = (uint32_t)(eax);
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
                t5 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t6 = (*out_ecx);
                t7 = (*out_edx);
                eax = t5;
                ecx = t6;
                edx = t7;
E_100165f1:
                arg_0x1c = (uint32_t)(eax);
                loc_270 = xi_ld32(pnx_sp0 + (-624));
                loc_274 = xi_ld32(pnx_sp0 + (-628));
                loc_278 = xi_ld32(pnx_sp0 + (-632));
                loc_27c = xi_ld32(pnx_sp0 + (-636));
            }
        }
    }
E_1001661c:
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-600))));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x10016870u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg2));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-600));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e0u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-600))));   /* user32.dll!RegisterClassA */
    eax = t8;
E_10016665:
    if ((uint16_t)eax == 0u) goto L_100166e3;
E_1001666a:
    t9 = arg_0x1c;
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t9));
    t10 = arg_0x18;
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293f0u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-616))), 0u, 0u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));   /* user32.dll!SetRect */
E_10016687:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-640), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a4u))));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-648), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a8u))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329348u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-616))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103505a8u))), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103505a4u))));   /* user32.dll!AdjustWindowRectEx */
E_100166a1:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0u));
    t11 = xi_ld32(pnx_sp0 + (-604)) - xi_ld32(pnx_sp0 + (-612));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-608)) - xi_ld32(pnx_sp0 + (-616));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(0x80000000u));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0x80000000u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-672), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a8u))));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(arg2));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-684), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a4u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103505a8u));
    *out_ecx = arg1;
    t13 = (XI_GLOBAL(uint32_t, 0x103505a8u));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032934cu)), 0x10u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103505a4u))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t13), 0x80000000u, 0x80000000u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), 0u, 0u, (uint32_t)(uintptr_t)(arg3), 0u);   /* user32.dll!CreateWindowExA */
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_100166d9:
    xi_st32(pnx_sp0 + (-620), (uint32_t)(eax));
    if (eax != 0u)
    {
        esi = eax;
        loc_26c = eax;
        goto L_100166f0;
    }
L_100166e3: ;
E_100166e3:
    *out_ebx = xi_ld32(pnx_sp0 + (-624));
    *out_esi = xi_ld32(pnx_sp0 + (-632));
    *out_edi = xi_ld32(pnx_sp0 + (-636));
    *out_ebp = xi_ld32(pnx_sp0 + (-628));
    return 0u;
L_100166f0: ;
E_100166f0:
    if (arg5 != 0u)
    {
E_100166fd:
        eax = arg4;
L_1001670d: ;
E_1001670d:
        t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg4 - 0x104u), (uint8_t)((uint8_t)t16));
        if ((uint8_t)t16 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t16;
            goto L_1001670d;
        }
        ecx = (ecx & 0xffffff00u) | t16;
E_10016717:
        t17 = (XI_GLOBAL(uint32_t, 0x103506b4u));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-644), (uint32_t)(esi));
        t18 = (XI_GLOBAL(uint32_t, 0x103506acu));
        t19 = (XI_GLOBAL(uint32_t, 0x103506b0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (-1), (uint32_t)(t18));
        t20 = (XI_GLOBAL(uint16_t, 0x103506b8u));
        xi_st32(XI_PTR(unsigned char *, edi) + (3), (uint32_t)(t19));
        xi_st32(XI_PTR(unsigned char *, edi) + (7), (uint32_t)(t17));
        xi_st16(XI_PTR(unsigned char *, edi) + (11), (uint16_t)((uint16_t)t20));
        *out_eax = (t18 & 0xffff0000u) | t20;
        *out_ecx = t19;
        *out_edx = t17;
        xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
        t21 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329350u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);   /* user32.dll!GetSystemMenu */
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_10016751:
        if (eax == 0u)
        {
            ebp = eax;
        }
        else
        {
            ebp = eax;
E_10016757:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(0xf060u));
            xi_st32(pnx_sp0 + (-648), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            t24 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329354u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), 0xf060u, 0u);   /* user32.dll!RemoveMenu */
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
E_10016764:
        xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
        t26 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329134u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));   /* kernel32.dll!LoadLibraryA */
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_10016772:
        if (eax != 0u)
        {
            esi = eax;
E_1001677c:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(0x100u));
            xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
            xi_st32(pnx_sp0 + (-648), (uint32_t)(0x65u));
            xi_st32(pnx_sp0 + (-652), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329358u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), 0x65u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-516))), 0x100u);   /* user32.dll!LoadStringA */
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
E_1001678f:
            xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
            xi_st32(pnx_sp0 + (-560), (uint32_t)(0x2cu));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x12u));
            t31 = ~ecx - 1u;
            xi_st32(pnx_sp0 + (-520), (uint32_t)(t31));
            xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-652), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            t32 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032935cu)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-560))));   /* user32.dll!InsertMenuItemA */
            t33 = (*out_ecx);
            t34 = (*out_edx);
            eax = t32;
            ecx = t33;
            edx = t34;
E_100167d4:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(0xcfu));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            t35 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329360u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0xcfu);   /* user32.dll!LoadIconA */
            t36 = (*out_ecx);
            t37 = (*out_edx);
            eax = t35;
            ecx = t36;
            edx = t37;
E_100167e0:
            if (eax != 0u)
            {
E_100167e4:
                xi_st32(pnx_sp0 + (-640), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-648), (uint32_t)(0x80u));
                t38 = xi_ld32(pnx_sp0 + (-620));
                xi_st32(pnx_sp0 + (-652), (uint32_t)(t38));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t38;
                xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
                t39 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329364u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t38), 0x80u, 0u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!SendMessageA */
                t40 = (*out_ecx);
                t41 = (*out_edx);
                eax = t39;
                ecx = t40;
                edx = t41;
            }
E_100167f6:
            xi_st32(pnx_sp0 + (-640), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
            t42 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329130u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!FreeLibrary */
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        }
E_100167fd:
        xi_st32(pnx_sp0 + (-640), (uint32_t)(5u));
        t45 = xi_ld32(pnx_sp0 + (-620));
        xi_st32(pnx_sp0 + (-644), (uint32_t)(t45));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
        t46 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329368u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t45), 5u);   /* user32.dll!ShowWindow */
        t47 = (*out_ecx);
        t48 = (*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
        esi = t45;
E_1001680a:
        xi_st32(pnx_sp0 + (-640), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032936cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* user32.dll!UpdateWindow */
    }
E_10016811:
    *out_ebx = xi_ld32(pnx_sp0 + (-624));
    *out_esi = xi_ld32(pnx_sp0 + (-632));
    *out_edi = xi_ld32(pnx_sp0 + (-636));
    *out_ebp = xi_ld32(pnx_sp0 + (-628));
    return esi;
    return eax;
}
