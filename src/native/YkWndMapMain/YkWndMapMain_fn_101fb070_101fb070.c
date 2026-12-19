/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101fb070_101fb070.h"
#include "call_YkWndImage_SetAlphaAuto_stub_101efb00.h"

void YkWndMapMain_fn_101fb070(struct YkWndMapMain *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_fswx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    d1 = (double)arg_0x10;
    d2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    self->field_0xc8 = (uint32_t)(arg1);
;
    self->field_0xd0 = (uint32_t)(arg3);
;
    self->field_0xcc = (uint32_t)(arg2);
;
    self->field_0x14 = (uint16_t)(0x400u);
;
    self->field_0xd4 = (uint32_t)(arg4);
;
    if (!(d1 < d2))
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
        self->field_0xd4 = (uint32_t)(0u);
;
    }
    self->field_0xe8 = (uint32_t)(0u);
;
    d3 = (double)(self->field_0xd4);
    d4 = (double)(XI_GLOBAL(float, 0x103295d8u));
    self->field_0xd8 = (uint8_t)(arg5 & 0x7fu);
;
    t5 = (self->field_0xbc);
    self->field_0xdc = (uint32_t)(t5);
;
    t6 = (self->field_0xc0);
    self->field_0xe0 = (uint32_t)(t6);
;
    t7 = (self->field_0xc4);
    self->field_0xe4 = (uint32_t)(t7);
;
    if (!(d3 <= d4))
    {
        eax = (t7 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        self->field_0xe8 = (uint32_t)(0x3f800000u);
;
        self->field_0xbc = (uint32_t)(arg1);
;
        self->field_0xc0 = (uint32_t)(arg2);
;
        self->field_0xc4 = (uint32_t)(arg3);
;
        eax = arg3;
    }
    if ((int8_t)arg5 < 0)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (call_YkWndImage_SetAlphaAuto_stub(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
