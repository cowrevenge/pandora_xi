/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f21af.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Decode565_102f21af.h"

void Decode565(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d3;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;

    t1 = (uint32_t)(uintptr_t)((uint16_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) >> 0xbu);
    t2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 5u & 0x3fu);
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1034617cu)));
    d4 = (double)(XI_GLOBAL(uint32_t, 0x1034617cu));
    xi_stf32(XI_PTR(unsigned char *, in_eax) + (0), (uint32_t)((float)d3));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x10346178u)));
    xi_stf32(XI_PTR(unsigned char *, in_eax) + (4), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, in_eax) + (8), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0x1fu) * d4)));
    xi_stf32(XI_PTR(unsigned char *, in_eax) + (12), (uint32_t)((float)1.0));
    *out_edx = t2;
    return;
}
