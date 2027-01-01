/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003f8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "Mem_AllocObject_10028640.h"

uint32_t YmDistVumElem_fn_1003f8a0(struct YmDistVumElem *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_edx = in_edx;
    double d11;
    double d12;
    double d13;
    double d16;
    double d18;
    double d20;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t t1;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t8;
    uint32_t t9;
    double x0;

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    t1 = (uint32_t)(int16_t)eax * 0x24u;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t1));
    t2 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), t1, 4u, in_edx, (pnx_sp0_src - 0x6cu), out_ecx, &reg_edx);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t2));
    if ((int32_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u) <= 0)
    {
        eax = 0u;
        ecx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
        loc_50 = t2;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        goto L_1003f902;
    }
    eax = 0u;
    ecx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
    loc_50 = t2;
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_1003f8e8: ;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        x0 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + arg_0x4)));
        eax = eax + 1u;
        goto L_1003f8e8;
    }
    edx = arg_0x4;
    x0 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + arg_0x4)));
    eax = eax + 1u;
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032ac8cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032ac8cu)), (*pnx_top), 1u, in_fswx);
        goto L_1003f94b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032ac8cu)), (*pnx_top), 1u, in_fswx);
L_1003f902: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    if ((int32_t)ecx <= 1)
    {
        edx = 1u;
        loc_4c = 0u;
    }
    else
    {
        edx = 1u;
        ebx = 0u;
        loc_4c = 0u;
L_1003f915: ;
        d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + ebx));
        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + edx * 4u));
        if (!(d4 < d5))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
            edi = edx * 4u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
            ebx = edi;
            loc_4c = edx;
        }
        if ((int32_t)(edx + 1u) < (int32_t)ecx)
        {
            edx = edx + 1u;
            goto L_1003f915;
        }
        edx = edx + 1u;
    }
    d6 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_st32(XI_PTR(unsigned char *, loc_4c * 4u + arg_0x4), (uint32_t)(0x3f800000u));
    x0 = d6;
L_1003f958: ;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
L_1003f95e: ;
    if ((int32_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u) <= 0)
    {
        edx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
    }
    else
    {
        edx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
        eax = 0u;
        ecx = arg_0x4 - (pnx_sp0_src - 0x3cu);
L_1003f978: ;
        d7 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + pnx_sp0_src - 0x3cu)));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x3cu), (float)((float)d7));
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            goto L_1003f978;
        }
    }
    if ((int32_t)edx <= 0)
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) * 0xcu + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) * 4u;
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    }
    else
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) * 0xcu + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) * 4u;
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        arg_0x4 = (uint32_t)(uintptr_t)(self) + 0x50u;
        eax = 0u;
        ebx = edi * 0xcu + (uint32_t)(uintptr_t)(self) + 0x50u;
        ebp = arg_0x4;
L_1003f9b5: ;
        xi_st32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x28u), (uint32_t)(ebp));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x14u), (uint32_t)(ebx));
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            ebx = ebx + ecx;
            ebp = ebp + ecx;
            goto L_1003f9b5;
        }
    }
    if ((int32_t)edi > 0)
    {
        eax = loc_50 + 8u;
        ebp = 0u;
L_1003f9d9: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
        if ((int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) <= 0)
        {
            edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u);
            goto L_1003fa46;
        }
        ecx = 0u;
L_1003f9ec: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x28u));
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x28u), (uint32_t)(t8 + 0xcu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8))));
        t9 = xi_ld32(XI_PTR(unsigned char *, t8 + 4u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, t8 + 8u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, t8))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x3cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)));
        xi_stf32(XI_PTR(unsigned char *, eax - 8u), (float)((float)d11));
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t9) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x3cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)d12));
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t10) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x3cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d13));
        if ((int32_t)(ecx + 1u) < (int32_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u))
        {
            ecx = ecx + 1u;
            goto L_1003f9ec;
        }
        edx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
L_1003fa46: ;
        if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)))
        {
            eax = eax + 0x24u;
            ebp = ebp + 1u;
            goto L_1003f9d9;
        }
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) > 0)
    {
        eax = loc_50 + 0x10u;
        edi = 0u;
L_1003fa65: ;
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
        if ((int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) <= 0)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u);
            goto L_1003faf2;
        }
        edx = 0u;
L_1003fa78: ;
        t14 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x14u)))) << 0x16u) >> 0x16u);
        t15 = xi_ld32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x14u));
        arg_0x4 = t14;
        xi_st32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x14u), (uint32_t)(t15 + 4u));
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x3cu))) * (double)(XI_GLOBAL(float, 0x1032ac88u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)d16));
        t17 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, t15)) << 0xcu) >> 0x16u);
        arg_0x4 = t17;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x3cu))) * (double)(XI_GLOBAL(float, 0x1032ac88u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d18));
        t19 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, t15)) << 2u) >> 0x16u);
        arg_0x4 = t19;
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x3cu))) * (double)(XI_GLOBAL(float, 0x1032ac88u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d20));
        if ((int32_t)(edx + 1u) < (int32_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u))
        {
            edx = edx + 1u;
            goto L_1003fa78;
        }
        ecx = (uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 2u) >> 1u);
L_1003faf2: ;
        if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)))
        {
            eax = eax + 0x24u;
            edi = edi + 1u;
            goto L_1003fa65;
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return loc_50;
L_1003f94b: ;
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1003f95e;
    goto L_1003f958;
    return 0u;
}
