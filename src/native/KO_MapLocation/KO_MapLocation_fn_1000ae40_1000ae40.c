/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ae40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"

uint32_t KO_MapLocation_fn_1000ae40(struct KO_MapLocation *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    double x0;
    if (arg3 == 0u) goto L_1000ae90;
    if (arg3 != 1u)
    {
        eax = arg3 - 1u;
        goto L_1000ae9a;
    }
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)arg_0x8);
    if (!(d1 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (arg3 - 1u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
    }
    else
    {
        eax = (arg3 - 1u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a18u));
    }
    d2 = xi_fr(pnx_fcw, (double)(self->field_0x174) - x0);
    self->field_0x174 = (float)((float)d2);
;
    if (!(d2 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1000ae9a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    self->field_0x174 = (uint32_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
L_1000ae90: ;
    self->field_0x174 = (uint32_t)(0x43000000u);
;
    eax = arg3;
L_1000ae9a: ;
    return eax & 0xffffff00u;
    return eax;
}
