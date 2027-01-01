/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_10063890.h"

uint32_t CMoSpline_EvalCubicSegment(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    if (arg2 != 0u) goto L_100638a9;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return in_eax;
L_100638a9: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        x0 = (double)arg_0x4;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        x0 = (double)arg_0x4;
        if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            goto L_100638d4;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
L_100638c1: ;
        d1 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        if (d1 < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = d1;
            goto L_100638c1;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
L_100638d4: ;
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            goto L_100638f8;
        }
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
L_100638e3: ;
        d2 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu)));
        if ((xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d2;
            goto L_100638e3;
        }
        eax = xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d2;
    }
L_100638f8: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 1u) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 4u;
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        esi = 0u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 1u;
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
        goto L_10063928;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 4u;
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 1u;
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_10063913: ;
    d3 = xi_fr(pnx_fcw, x1 + (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
    if (x0 <= d3)
    {
        x1 = xi_fr(pnx_fcw, x1 + (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
        goto L_10063928;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d3, (*pnx_top), 2u, in_fswx);
    x1 = xi_fr(pnx_fcw, x1 + (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        edx = edx + 4u;
        esi = esi + 1u;
        goto L_10063913;
    }
    edx = edx + 4u;
    esi = esi + 1u;
L_10063928: ;
    if ((int32_t)esi < (int32_t)edi)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, x1 - (double)xi_ldf32(XI_PTR(unsigned char *, edx)))) / (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
    }
    else
    {
        esi = ebp - 2u;
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x0));
    d4 = xi_fr(pnx_fcw, x0 * x0);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t5 = esi * 0x40u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x920u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    d7 = (double)(float)xi_fr(pnx_fcw, d4 * x0);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t8 + 0x40u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, t6, t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
    t9 = (*out_edx);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u + 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x92cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x928u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x924u))));
    *out_edx = t9;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x920u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u)))));
    return (XI_GLOBAL(uint32_t, 0x1047cf7cu));
}
