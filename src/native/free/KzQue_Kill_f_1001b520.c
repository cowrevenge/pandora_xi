/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzQue_Kill_f_1001b520.h"

uint32_t KzQue_Kill_f(unsigned char *self, uint32_t arg1, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d2;
    uint32_t eax = 0u;
    uint32_t t1;
    if (xi_ld8(self + (8)) > 3u)
    {
        eax = xi_ld8(self + (8));
        goto L_1001b56e;
    }
    eax = xi_ld8(self + (8));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1001b574u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1001b531u: goto L_1001b531;
    case 0x1001b53fu: goto L_1001b53f;
    case 0x1001b552u: goto L_1001b552;
    default: XI_TRAP(0x1001b52au, "switch");
    }
    return (uint32_t)(eax);
L_1001b531: ;
    xi_st8(self + (8), (uint8_t)(2u));
    xi_st32(self + (12), (uint32_t)(arg1));
    return (uint32_t)(eax);
L_1001b53f: ;
    xi_st8(self + (8), (uint8_t)(3u));
    xi_st32(self + (20), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(arg1));
    return (uint32_t)(eax);
L_1001b552: ;
    d2 = (double)arg_0x4;
    if (!(d2 <= (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        xi_st32(self + (12), (uint32_t)(0u));
        xi_st8(self + (8), (uint8_t)(2u));
    }
L_1001b56e: ;
    return (uint32_t)(eax);
}
