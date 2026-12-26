/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f75c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetMapIdx_101f75c0.h"

uint32_t GetMapIdx(uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x103821f5u + arg_0x4 * 0xeu));
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x103821f5u + arg_0x4 * 0xeu));
    xi_st32(pnx_sp0 + 4u, t1);
    arg_0x4 = (uint32_t)(t1);
    if ((int8_t)t2 >= 0)
    {
        zf = (uint32_t)(int8_t)t2 == 0u;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(-eax);
        xi_st32(pnx_sp0 + 4u, arg_0x4);
        zf = -eax == 0u;
    }
    if (!zf) goto L_101f75ee;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
L_101f75ee: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1033a7dcu)) / (double)(int32_t)arg_0x4));
    return eax;
    return eax;
}
