/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320e29.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chsize_lk_10320e29_10320e29.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_write_lk_10319884_10319884.h"

uint32_t free_chsize_lk_10320e29(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4168;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100c;
    uint32_t loc_1010;
    uint32_t loc_1014;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10320e56u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); in_esi = xi_ld32(pnx_sp0 + (-4112)); in_ebx = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4112)); goto E_10320e56;
    case 0x10320e6cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); goto E_10320e6c;
    case 0x10320e76u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320e76;
    case 0x10320e9cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320e9c;
    case 0x10320ea2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ea2;
    case 0x10320ea4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ea4;
    case 0x10320ebcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ebc;
    case 0x10320ec2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ec2;
    case 0x10320ec4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ec4;
    case 0x10320eceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ece;
    case 0x10320ed9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; goto E_10320ed9;
    case 0x10320edcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10320edc;
    case 0x10320eebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320eeb;
    case 0x10320eedu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320eed;
    case 0x10320f19u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10320f19;
    case 0x10320f33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); goto E_10320f33;
    case 0x10320f48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); in_esi = xi_ld32(pnx_sp0 + (-4112)); in_ebx = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4112)); goto E_10320f48;
    case 0x10320f4au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10320f4a;
    default: break;
    }
E_10320e29:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(arg1));
    *out_eax = 0x1004u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-4140), xi_ld32(pnx_sp0 + (-4112)));
    t1 = pnx_gcall(0x1031f155u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 0u, 1u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (t1 == 0xffffffffu)
    {
        edx = t3;
        goto L_10320f48;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_8 = t1;
E_10320e56:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t4 = pnx_gcall(0x1031f155u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 0u, 2u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0xffffffffu)
    {
        edx = t6;
        goto L_10320f48;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10320e6c:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(in_edi));
    if ((int32_t)(arg_0x8 - eax) <= 0)
    {
        sf = (int32_t)(arg_0x8 - eax) < 0;
E_10320eeb:
        if (!sf)
        {
            esi = 0u;
            loc_1014 = in_edi;
        }
        else
        {
E_10320eed:
            xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
            t25 = arg_0x8;
            xi_st32(pnx_sp0 + (-4124), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-4128), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4116)));
            t26 = pnx_gcall(0x1031f155u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t25), 0u);
            t27 = in_ecx;
            t28 = machine_edx;
            xi_st32(pnx_sp0 + (-4132), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4128)));
            t29 = (free_get_osfhandle_10320c66(arg1, t27, t28, &pnx_callee_eax), 0u);
            t30 = in_ecx;
            t31 = machine_edx;
            xi_st32(pnx_sp0 + (-4120), (uint32_t)(t29));
            *out_ecx = t30;
            *out_edx = t31;
            xi_st32(pnx_sp0 + (4128), xi_ld32(pnx_sp0 + (-4116)));
            t32 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292d4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t29));   /* kernel32.dll!SetEndOfFile */
            t33 = in_ecx;
            t34 = machine_edx;
            if ((t32 != 0u) - 1u != 0xffffffffu)
            {
                eax = t32;
                ecx = t33;
                edx = t34;
                esi = (t32 != 0u) - 1u;
                loc_1014 = in_edi;
            }
            else
            {
                eax = t32;
                ecx = t33;
                edx = t34;
                esi = (t32 != 0u) - 1u;
E_10320f19:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4116)));
                t35 = (free_errno_10319c89(eax, ecx, edx, &pnx_callee_eax), 0u);
                t36 = in_ecx;
                t37 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, t35) + (0), (uint32_t)(0xdu));
                *out_ecx = t36;
                *out_edx = t37;
                t38 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
                t39 = in_ecx;
                t40 = machine_edx;
                t41 = (free_doserrno_10319c92(eax, t39, t40, &pnx_callee_eax), 0u);
                t42 = in_ecx;
                t43 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, t41) + (0), (uint32_t)(t38));
                eax = t41;
                ecx = t42;
                edx = t43;
                loc_1014 = xi_ld32(pnx_sp0 + (-4116));
            }
        }
    }
    else
    {
        edi = arg_0x8 - eax;
E_10320e76:
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1000u));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4116)));
        t7 = fn_10316dd0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)), 0u, 0x1000u, 0u, &pnx_callee_edx);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-4132), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-4136), (uint32_t)(arg1));
        *out_ecx = t8;
        *out_edx = t9;
        xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4120)));
        t10 = pnx_gcall(0x10324d2fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), 0x8000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        arg_0x8 = (uint32_t)(t10);
        ecx = t11;
        edx = t12;
L_10320e9c: ;
E_10320e9c:
        if ((int32_t)edi >= 4096)
        {
            eax = 0x1000u;
        }
        else
        {
E_10320ea2:
            eax = edi;
        }
E_10320ea4:
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))));
        xi_st32(pnx_sp0 + (-4128), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104));
        xi_st32(pnx_sp0 + (4120), xi_ld32(pnx_sp0 + (-4108)));
        t13 = free_write_lk_10319884(0u, XI_CAST(unsigned char *, ecx), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)), eax, in_ebp, in_ebx, ecx, edi, edx, esi, in_ebx, edi, edx, esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t14 = in_ecx;
        t15 = machine_edx;
        if (t13 == 0xffffffffu)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
            goto L_10320ec4;
        }
        eax = t13;
        ecx = t14;
        edx = t15;
E_10320ebc:
        if ((int32_t)(edi - eax) <= 0)
        {
            esi = 0u;
            goto L_10320edc;
        }
        edi = edi - eax;
E_10320ec2:
        goto L_10320e9c;
    }
L_10320f33: ;
E_10320f33:
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
    t44 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-4128), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4108), xi_ld32(pnx_sp0 + (-4116)));
    pnx_gcall(0x1031f155u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t44), 0u);
    t45 = machine_edx;
    eax = esi;
    edx = t45;
    edi = xi_ld32(pnx_sp0 + (-4116));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_100c = xi_ld32(pnx_sp0 + (-4108));
    loc_1010 = xi_ld32(pnx_sp0 + (-4112));
L_10320f4a: ;
E_10320f4a:
    *out_ebx = loc_100c;
    *out_esi = loc_1010;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10320ec4: ;
E_10320ec4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4116)));
    t16 = (free_doserrno_10319c92(eax, ecx, edx, &pnx_callee_eax), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t16) + (0)) != 5u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
E_10320ece:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4116)));
        t19 = (free_errno_10319c89(eax, ecx, edx, &pnx_callee_eax), 0u);
        t20 = in_ecx;
        t21 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, t19) + (0), (uint32_t)(0xdu));
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_10320ed9:
    esi = 0xffffffffu;
L_10320edc: ;
E_10320edc:
    t22 = arg_0x8;
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4116), xi_ld32(pnx_sp0 + (-4108)));
    t23 = pnx_gcall(0x10324d2fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4112))));
    t24 = machine_edx;
    eax = t23;
    ecx = xi_ld32(pnx_sp0 + (-4120));
    edx = t24;
    loc_1014 = xi_ld32(pnx_sp0 + (-4116));
    goto L_10320f33;
L_10320f48: ;
E_10320f48:
    eax = 0xffffffffu;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_100c = in_ebx;
    loc_1010 = in_esi;
    goto L_10320f4a;
    return eax;
}
