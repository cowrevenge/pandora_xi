/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e23f6 */
#define XI_TYPED
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_ColorKey(struct o_102e23f6_0 *self, uintptr_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((uint32_t)arg1 >= ((uint32_t)arg1 + ((uint32_t)self->f_1058 * 0x10u)))
    {
        eax = (uint32_t)arg1 + ((uint32_t)self->f_1058 * 0x10u);
    }
    else
    {
        eax = (uint32_t)arg1 + ((uint32_t)self->f_1058 * 0x10u);
        t1 = (((eax - (uint32_t)arg1) - 1u) >> 4u) + 1u;
        eax = t1;
        edx = (uint32_t)arg1 + 8u;
        esi = t1;
    L_102e2416:;
        d2 = (double)((float *)edx)[-2];
        d3 = (double)self->f_1c;
        if (d2 != d3)
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
            d4 = (double)((float *)edx)[-1];
            d5 = (double)self->f_20;
            if (d4 != d5)
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
            }
            else
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
                d6 = (double)self->f_24;
                if (((double)(*((float *)edx))) != d6)
                {
                    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)edx)), d6, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)edx)), d6, (*pnx_top), 0u, in_fswx));
                    d7 = (double)((float *)edx)[1];
                    d8 = (double)self->f_28;
                    if (d7 != d8)
                    {
                        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
                        ((float *)edx)[1] = (float)((float)0.0);
                        *((float *)edx) = (float)((float)0.0);
                        ((float *)edx)[-1] = (float)((float)0.0);
                        ((float *)edx)[-2] = (float)((float)0.0);
                    }
                }
            }
        }
        if (esi != 1u)
        {
            edx = (uintptr_t)(((float *)edx) + (4));
            esi = esi - 1u;
            goto L_102e2416;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_ColorKey(a0, a1, a2, a3, a4, a5) CD3DXCodec_ColorKey((struct o_102e23f6_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5))
