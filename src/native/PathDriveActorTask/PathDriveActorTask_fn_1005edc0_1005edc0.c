/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "fn_10026e90_10026e90.h"

void PathDriveActorTask_fn_1005edc0(struct PathDriveActorTask *self, uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t1;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), arg1, &pnx_callee_edx), 0u);
    d2 = (double)(self->field_0x44);
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d3 = xi_fr(pnx_fcw, (double)(self->field_0x44) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d3);
;
    }
    d4 = (double)(self->field_0x44);
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d5 = xi_fr(pnx_fcw, (double)(self->field_0x44) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d5);
;
    }
    d6 = (double)(self->field_0x48);
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d7 = xi_fr(pnx_fcw, (double)(self->field_0x48) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d7);
;
    }
    d8 = (double)(self->field_0x48);
    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d9 = xi_fr(pnx_fcw, (double)(self->field_0x48) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d9);
;
    }
    d10 = (double)(self->field_0x4c);
    if ((xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d11 = xi_fr(pnx_fcw, (double)(self->field_0x4c) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d11);
;
    }
    d12 = (double)(self->field_0x4c);
    if (d12 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
    {
        d13 = xi_fr(pnx_fcw, (double)(self->field_0x4c) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d13);
;
    }
    return;
}
