/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e23f6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_ColorKey(unsigned char *self, uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (arg1 >= arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 0x10u)
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 0x10u;
    }
    else
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 0x10u;
        t1 = ((eax - arg1 - 1u) >> 4u) + 1u;
        eax = t1;
        edx = arg1 + 8u;
        esi = t1;
L_102e2416: ;
        d2 = (double)xi_ldf32(XI_PTR(unsigned char *, edx - 8u));
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        if (d2 != d3)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
            d4 = (double)xi_ldf32(XI_PTR(unsigned char *, edx - 4u));
            d5 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            if (d4 != d5)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
                d6 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                if ((double)xi_ldf32(XI_PTR(unsigned char *, edx)) != d6)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx)), d6, (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx)), d6, (*pnx_top), 0u, in_fswx);
                    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u));
                    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
                    if (d7 != d8)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
                        xi_stf32(XI_PTR(unsigned char *, edx + 4u), (float)((float)0.0));
                        xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)0.0));
                        xi_stf32(XI_PTR(unsigned char *, edx - 4u), (float)((float)0.0));
                        xi_stf32(XI_PTR(unsigned char *, edx - 8u), (float)((float)0.0));
                    }
                }
            }
        }
        if (esi != 1u)
        {
            edx = edx + 0x10u;
            esi = esi - 1u;
            goto L_102e2416;
        }
    }
    return eax;
}
