/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBStringSave_10287740.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "fn_10317079_10317079.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdDMBStringSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b88dcu, ebx, edi, t3, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = sq_debug_printf(0x103b88b0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = 0x103b7d70u + xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (136)))) * 0x10u;
        *out_ecx = t7;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = sq_debug_printf(0x103b889cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = (fn_103122d6(ebx, 1u, ~ecx, arg2, ebx, edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t12;
        edx = t13;
    }
    else
    {
        ecx = t12;
        edx = t13;
        pnx_esp = pnx_sp0_src - 0x8u;
        t14 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t16 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t16, 0x103b8874u, ebx, edi, t15, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t22 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            t25 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t26 = (*out_ecx);
            *out_ebx = ebx;
            *out_ecx = t26;
            t27 = (XI_GLOBAL(uint32_t, 0x109a2788u));
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t27, 0x103b8850u, ebx, edi, t27, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t28 = (*out_ecx);
            t29 = (*out_edx);
            ecx = t28;
            edx = t29;
        }
        if (edi == 0u) goto L_10287870;
L_1028785f: ;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = fn_10317079(0xadu, arg2, (*out_eax), edi, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = sq_debug_printf(0x103b88b0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t32 = (*out_ecx);
            t33 = 0x103b7d70u + xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (136)))) * 0x10u;
            *out_ecx = t32;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
            t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = sq_debug_printf(0x103b889cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t35 = (*out_ecx);
            t36 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = (fn_103122d6(ebx, 1u, ~ecx, arg2, ebx, edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            ecx = t37;
            edx = t38;
        }
        else
        {
            ecx = t37;
            edx = t38;
            pnx_esp = pnx_sp0_src - 0x8u;
            t39 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t40 = (*out_edx);
            *out_ebx = ebx;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
            t41 = (XI_GLOBAL(uint32_t, 0x109a2788u));
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t41, 0x103b8828u, ebx, edi, t40, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            ecx = t42;
            edx = t43;
        }
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t44 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            t47 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t48 = (*out_ecx);
            t49 = (*out_edx);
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
                pnx_esp = pnx_sp0_src - 0x8u;
                t50 = (fn_10313de9(arg2, ebx, edi, in_esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t51 = (*out_ecx);
                *out_ebx = ebx;
                *out_ecx = t51;
                t52 = (XI_GLOBAL(uint32_t, 0x109a2788u));
                *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t52, 0x103b8850u, ebx, edi, t52, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t53 = (*out_ecx);
                t54 = (*out_edx);
                ecx = t53;
                edx = t54;
            }
            if (edi == 0u) goto L_10287988;
L_10287977: ;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = fn_10317079(0xadu, arg2, (*out_eax), edi, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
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
