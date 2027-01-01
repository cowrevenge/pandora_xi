/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b9460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_do_Normalize_inner_step_102b9460.h"

uint32_t sqshSuQuadMeshSubdivide_do_Normalize_inner_step(uint32_t arg5, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0xc, float arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t reg_eax = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ecx = arg_0x18;
        edx = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 4u + 0x54u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ecx = arg_0x18;
        edx = 0u;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 4u + 0x18u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0xc);
    arg_0x18 = xi_as_u32((float)((float)d4));
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0x10);
    arg_0x4 = xi_as_u32((float)((float)d5));
    if ((int32_t)t2 > 0)
    {
        eax = edx + t1 * t2 * 4u;
        ecx = t2;
        ebx = edx + t3 * t2 * 4u;
        edi = edx + xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) * t2 * 4u;
        edx = edx + xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) * t2 * 4u;
        edx = edx - eax;
        esi = ebx - eax;
        ebx = arg5 - eax;
        edi = edi - eax;
L_102b94d3: ;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + esi))) * (double)arg_0xc) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x18) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) * (double)arg_0x10)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edi))) * (double)arg_0x10));
        d7 = xi_fr(pnx_fcw, d6 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, eax))) * (double)xi_as_f32(arg_0x18)));
        xi_stf32(XI_PTR(unsigned char *, eax + ebx), (float)((float)d7));
        if (ecx != 1u)
        {
            eax = eax + 4u;
            ecx = ecx - 1u;
            goto L_102b94d3;
        }
    }
    return reg_eax;
}
