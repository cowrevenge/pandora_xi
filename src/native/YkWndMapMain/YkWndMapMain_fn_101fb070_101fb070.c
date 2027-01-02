/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb070 */
#define XI_TYPED
#include "YkWndMapMain_fn_101fb070_101fb070.h"
#include "call_YkWndImage_SetAlphaAuto_stub_101efb00.h"

void YkWndMapMain_fn_101fb070(struct o_101fb070_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_fswx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    double d1;
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    d1 = (double)xi_as_f32((uint32_t)arg4);
    d2 = (double)g_103295d8;
    self->f_c8 = arg1;
    self->f_d0 = arg3;
    self->f_cc = arg2;
    self->a_0[0].f_14_2 = (uint16_t)0x400u;
    *(uint32_t *)&self->f_d4 = (uint32_t)arg4;
    if (!(d1 < d2))
    {
        eax = ((uint32_t)arg3 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = ((uint32_t)arg3 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
        *(uint32_t *)&self->f_d4 = 0u;
    }
    self->f_e8 = 0u;
    d3 = (double)self->f_d4;
    d4 = (double)g_103295d8;
    self->f_d8_1 = (uint8_t)((uint32_t)arg5 & 0x7fu);
    t5 = self->f_bc;
    self->f_dc = t5;
    t6 = self->f_c0;
    self->f_e0 = t6;
    t7 = self->f_c4;
    self->f_e4 = t7;
    if (!(d3 <= d4))
    {
        eax = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        self->f_e8 = 0x3f800000u;
        self->f_bc = arg1;
        self->f_c0 = arg2;
        self->f_c4 = arg3;
        eax = arg3;
    }
    if (((int8_t)arg5) < 0)
    {
        {
            reg_ecx = (uintptr_t)self;
            call_YkWndImage_SetAlphaAuto_stub(eax, &reg_ecx, out_edx);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101fb070(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) YkWndMapMain_fn_101fb070((struct o_101fb070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))
