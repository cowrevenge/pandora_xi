/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f75c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetMapIdx_101f75c0.h"

uint32_t GetMapIdx(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x103821f5u + arg_0x4 * 0xeu));
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x103821f5u + arg_0x4 * 0xeu));
    arg_0x4 = (uint32_t)(t1);
    if ((int8_t)t2 >= 0)
    {
        zf = (uint32_t)(int8_t)t2 == 0u;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(-eax);
        zf = -eax == 0u;
    }
    if (!zf) goto L_101f75ee;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_101f75ee: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1033a7dcu)) / (double)(int32_t)arg_0x4));
    return eax;
    return eax;
}
