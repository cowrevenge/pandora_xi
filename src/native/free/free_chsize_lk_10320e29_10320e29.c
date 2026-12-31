/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320e29.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chsize_lk_10320e29_10320e29.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_lseek_lk_1031f155_1031f155.h"
#include "free_write_lk_10319884_10319884.h"

uint32_t free_chsize_lk_10320e29(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1028u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    case 0x10320e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); in_esi = xi_ld32(pnx_sp0 + (-4112)); in_ebx = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4112)); goto E_10320e56;
    case 0x10320e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); goto E_10320e6c;
    case 0x10320e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320e76;
    case 0x10320e9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320e9c;
    case 0x10320ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ea2;
    case 0x10320ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ea4;
    case 0x10320ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ebc;
    case 0x10320ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ec2;
    case 0x10320ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ec4;
    case 0x10320eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ece;
    case 0x10320ed9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10320ed9;
    case 0x10320edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10320edc;
    case 0x10320eebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320eeb;
    case 0x10320eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4116)); *out_edi = xi_ld32(pnx_sp0 + (-4116)); goto E_10320eed;
    case 0x10320f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10320f19;
    case 0x10320f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); goto E_10320f33;
    case 0x10320f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); in_esi = xi_ld32(pnx_sp0 + (-4112)); in_ebx = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4112)); goto E_10320f48;
    case 0x10320f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_1014 = xi_ld32(pnx_sp0 + (-4116)); loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10320f4a;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);
    t1 = free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, 1u, edi, edx, esi, edi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);
    t4 = free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, 2u, edi, edx, esi, edi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x1014u;
            t26 = free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t25, 0u, edi, edx, esi, edi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-4132), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0x1020u;
            t29 = (free_get_osfhandle_10320c66(arg1, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            xi_st32(pnx_sp0 + (-4120), (uint32_t)(t29));
            *out_ecx = t30;
            *out_edx = t31;
            pnx_esp = pnx_sp0_src - 0x1014u;
            t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292d4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t29));   /* kernel32.dll!SetEndOfFile */
            t33 = (*out_ecx);
            t34 = (*out_edx);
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
                pnx_esp = pnx_sp0_src - 0x1014u;
                t35 = (free_errno_10319c89((pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t36 = (*out_ecx);
                t37 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, t35) + (0), (uint32_t)(0xdu));
                *out_ecx = t36;
                *out_edx = t37;
                t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
                t39 = (*out_ecx);
                t40 = (*out_edx);
                t41 = (free_doserrno_10319c92((pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t42 = (*out_ecx);
                t43 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-4128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4104))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4104));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1014u;
        t7 = fn_10316dd0((uint32_t)(pnx_sp0_src + (uint32_t)(-4104)), 0u, 0x1000u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-4132), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-4136), (uint32_t)(arg1));
        *out_ecx = t8;
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x1018u;
        t10 = pnx_gcall_at(pnx_esp, 0x10324d2fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), 0x8000u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4104))), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4104))));
        xi_st32(pnx_sp0 + (-4128), (uint32_t)(arg1));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4104));
        pnx_esp = pnx_sp0_src - 0x100cu;
        t13 = free_write_lk_10319884(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4104)), eax, eax, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_sp0_src - 0x20u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x1014u;
    free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t44, 0u, edi, edx, esi, edi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x1014u;
    t16 = (free_doserrno_10319c92((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x1014u;
        t19 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x100cu;
    t23 = pnx_gcall_at(pnx_esp, 0x10324d2fu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4112))));
    t24 = (*out_edx);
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
