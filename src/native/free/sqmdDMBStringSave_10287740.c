/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBStringSave_10287740.h"
#include "fn_10314d95_10314d95.h"
#include "fn_10317079_10317079.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdDMBStringSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, in_edi, in_esi);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_ecx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        fn_10314d95(XI_CAST(unsigned char *, in_ecx), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b88dcu, in_eax, ebx, in_ecx, edi, t3, 0u, t3, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10285f20u)(arg2, in_edi, in_esi);
    t6 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) <= 0)
    {
        edx = t6;
        goto L_10287884;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    edx = t6;
    ebp = 0u;
L_10287785: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112)))) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112))));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        (sq_debug_printf(0x103b88b0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t7 = in_ecx;
        t8 = 0x103b7d70u + xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (136)))) * 0x10u;
        *out_ecx = t7;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        (sq_debug_printf(0x103b889cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        ecx = t10;
        edx = t11;
        ebx = 0x103b7d68u;
    }
    edi = ebx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    *out_ecx = ~ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103122d6u)(ebx, 1u, ~ecx, arg2, in_edi, in_esi);
    t12 = in_ecx;
    t13 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t12;
        edx = t13;
    }
    else
    {
        ecx = t12;
        edx = t13;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, ebx, in_edi);
        t15 = machine_edx;
        *out_ebx = ebx;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t16 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        fn_10314d95(XI_CAST(unsigned char *, in_ecx), t16, 0x103b8874u, in_eax, ebx, in_ecx, edi, t15, 0u, t15, &pnx_callee_ecx, &pnx_callee_edx);
        t17 = in_ecx;
        t18 = machine_edx;
        ecx = t17;
        edx = t18;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t19 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, in_edi, in_esi);
    t20 = in_ecx;
    t21 = machine_edx;
    if ((int32_t)(t19 & 0x80000003u) >= 0)
    {
        ecx = t20;
        edx = t21;
        zf = (t19 & 0x80000003u) == 0u;
    }
    else
    {
        eax = t19 & 0x80000003u;
        ecx = t20;
        edx = t21;
        zf = (eax - 1u | 0xfffffffcu) + 1u == 0u;
    }
    if (!zf)
    {
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, in_edi, in_esi);
        t23 = in_ecx;
        t24 = machine_edx;
        if ((int32_t)(t22 & 0x80000003u) >= 0)
        {
            eax = t22 & 0x80000003u;
            ecx = t23;
            edx = t24;
        }
        else
        {
            eax = t22 & 0x80000003u;
            ecx = t23;
            edx = t24;
            eax = (eax - 1u | 0xfffffffcu) + 1u;
        }
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            edi = 4u - eax;
        }
        else
        {
            edi = 4u - eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t25 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, edi, in_edi);
            t26 = in_ecx;
            *out_ebx = ebx;
            *out_ecx = t26;
            t27 = (XI_GLOBAL(uint32_t, 0x109a2788u));
            fn_10314d95(XI_CAST(unsigned char *, in_ecx), t27, 0x103b8850u, in_eax, ebx, in_ecx, edi, t27, 0u, t27, &pnx_callee_ecx, &pnx_callee_edx);
            t28 = in_ecx;
            t29 = machine_edx;
            ecx = t28;
            edx = t29;
        }
        if (edi == 0u) goto L_10287870;
L_1028785f: ;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        fn_10317079(0xadu, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_edx);
        t30 = in_ecx;
        t31 = machine_edx;
        if (edi != 1u)
        {
            ecx = t30;
            edx = t31;
            edi = edi - 1u;
            goto L_1028785f;
        }
        edx = t31;
    }
L_10287870: ;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
        ebp = ebp + 1u;
        goto L_10287785;
    }
L_10287884: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        ebp = 0u;
L_1028789a: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132)))) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
            ebx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132))));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
            (sq_debug_printf(0x103b88b0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t32 = in_ecx;
            t33 = 0x103b7d70u + xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (136)))) * 0x10u;
            *out_ecx = t32;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
            t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
            (sq_debug_printf(0x103b889cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t35 = in_ecx;
            t36 = machine_edx;
            ecx = t35;
            edx = t36;
            ebx = 0x103b7d68u;
        }
        edi = ebx;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        *out_ecx = ~ecx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103122d6u)(ebx, 1u, ~ecx, arg2, in_edi, in_esi);
        t37 = in_ecx;
        t38 = machine_edx;
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            ecx = t37;
            edx = t38;
        }
        else
        {
            ecx = t37;
            edx = t38;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t39 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, ebx, in_edi);
            t40 = machine_edx;
            *out_ebx = ebx;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
            t41 = (XI_GLOBAL(uint32_t, 0x109a2788u));
            fn_10314d95(XI_CAST(unsigned char *, in_ecx), t41, 0x103b8828u, in_eax, ebx, in_ecx, edi, t40, 0u, t40, &pnx_callee_ecx, &pnx_callee_edx);
            t42 = in_ecx;
            t43 = machine_edx;
            ecx = t42;
            edx = t43;
        }
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t44 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, in_edi, in_esi);
        t45 = in_ecx;
        t46 = machine_edx;
        if ((int32_t)(t44 & 0x80000003u) >= 0)
        {
            ecx = t45;
            edx = t46;
            zf = (t44 & 0x80000003u) == 0u;
        }
        else
        {
            eax = t44 & 0x80000003u;
            ecx = t45;
            edx = t46;
            zf = (eax - 1u | 0xfffffffcu) + 1u == 0u;
        }
        if (!zf)
        {
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t47 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, in_edi, in_esi);
            t48 = in_ecx;
            t49 = machine_edx;
            if ((int32_t)(t47 & 0x80000003u) >= 0)
            {
                eax = t47 & 0x80000003u;
                ecx = t48;
                edx = t49;
            }
            else
            {
                eax = t47 & 0x80000003u;
                ecx = t48;
                edx = t49;
                eax = (eax - 1u | 0xfffffffcu) + 1u;
            }
            if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
            {
                edi = 4u - eax;
            }
            else
            {
                edi = 4u - eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
                t50 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, edi, in_edi);
                t51 = in_ecx;
                *out_ebx = ebx;
                *out_ecx = t51;
                t52 = (XI_GLOBAL(uint32_t, 0x109a2788u));
                fn_10314d95(XI_CAST(unsigned char *, in_ecx), t52, 0x103b8850u, in_eax, ebx, in_ecx, edi, t52, 0u, t52, &pnx_callee_ecx, &pnx_callee_edx);
                t53 = in_ecx;
                t54 = machine_edx;
                ecx = t53;
                edx = t54;
            }
            if (edi == 0u) goto L_10287988;
L_10287977: ;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            fn_10317079(0xadu, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_edx);
            t55 = in_ecx;
            t56 = machine_edx;
            if (edi != 1u)
            {
                ecx = t55;
                edx = t56;
                edi = edi - 1u;
                goto L_10287977;
            }
            edx = t56;
        }
L_10287988: ;
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
            ebp = ebp + 1u;
            goto L_10287896;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10287896: ;
    goto L_1028789a;
    return eax;
}
