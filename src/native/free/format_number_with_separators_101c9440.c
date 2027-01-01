/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_number_with_separators_101c9440.h"
#include "fn_10312031_10312031.h"

uint32_t format_number_with_separators(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;

    if ((uint8_t)arg3 == 0u)
    {
        eax = arg1;
    }
    else
    {
        if ((int32_t)arg1 <= 999999999)
        {
            if ((int32_t)arg1 >= 0)
            {
                eax = arg1;
            }
            else
            {
                eax = 0u;
            }
        }
        else
        {
            eax = 0x3b9ac9ffu;
        }
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)eax >= 0)
    {
        esi = 1u;
    }
    else
    {
        eax = -eax;
        esi = 0xffffffffu;
    }
    ecx = 0u;
L_101c9475: ;
    t1 = xi_divs(eax, 0x3e8u);
    t2 = xi_mods(eax, 0x3e8u);
    xi_st16(XI_PTR(unsigned char *, ecx * 2u + pnx_sp0_src - 8u), (uint16_t)((uint16_t)t2));
    if ((int32_t)t1 <= 0)
    {
        edx = t2;
        goto L_101c948c;
    }
    eax = t1;
    edx = t2;
    if ((int32_t)(ecx + 1u) < 3)
    {
        ecx = ecx + 1u;
        goto L_101c9475;
    }
    ecx = ecx + 1u;
L_101c948c: ;
    if (ecx == 0u)
    {
        t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) * esi;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10662e10u));
        *out_ecx = t15;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(t15)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; t16 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10662e10u, 0x10352ff0u, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
        t17 = (*out_ecx);
        eax = t16;
        ecx = t17;
    }
    else
    {
        if (ecx == 1u)
        {
            t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
            t11 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10662f64u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
            t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) * esi;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1037d4f4u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10662e10u));
            *out_ecx = t10;
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(t12)); xi_st32(pnx_sp0 + (-24), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t10)); pnx_callee_eax = reg_eax; t13 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10662e10u, 0x1037d4f4u, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
            t14 = (*out_ecx);
            eax = t13;
            ecx = t14;
        }
        else
        {
            ecx = ecx - 1u;
            if (ecx == 1u)
            {
                t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
                t5 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10662f64u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
                t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
                t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) * esi;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1037d500u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10662e10u));
                *out_ecx = t4;
                { xi_st32(pnx_sp0 + (-36), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-32), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t6)); pnx_callee_eax = reg_eax; t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10662e10u, 0x1037d500u, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
                t9 = (*out_ecx);
                eax = t8;
                ecx = t9;
            }
            else
            {
                ecx = ecx - 1u;
                eax = 0u;
L_101c9499: ;
                t3 = xi_ld8(XI_PTR(unsigned char *, 0x10353b90u + eax));
                xi_st8(XI_PTR(unsigned char *, 0x10662e10u + eax), (uint8_t)((uint8_t)t3));
                if ((uint8_t)t3 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t3;
                    goto L_101c9499;
                }
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t3;
            }
        }
    }
    if ((uint8_t)arg2 != 0u)
    {
        t18 = (XI_GLOBAL(uint32_t, 0x1037d4f0u));
        edi = 0x10662e10u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(XI_PTR(unsigned char *, edi - 1u), (uint32_t)(t18));
    }
    return 0x10662e10u;
}
