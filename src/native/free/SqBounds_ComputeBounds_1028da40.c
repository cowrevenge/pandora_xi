/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028da40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_ComputeBounds_1028da40.h"

void SqBounds_ComputeBounds(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d3;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    double x0;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    if ((int32_t)arg3 > 0)
    {
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
        if ((int32_t)arg3 <= 1)
        {
            loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            loc_14 = t1;
            loc_8 = t1;
            loc_10 = t2;
            loc_4 = t2;
        }
        else
        {
            loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            loc_14 = t1;
            loc_8 = t1;
            loc_10 = t2;
            loc_4 = t2;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
            eax = arg2;
            edx = 1u;
            esi = arg2 + 0x14u;
L_1028da98: ;
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8));
            if ((xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8));
                if (!(cow_bits2f(loc_18) < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_18), x0, (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_18), x0, (*pnx_top), 1u, in_fswx);
                    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)x0));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f(loc_c), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8));
                xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
            }
            d4 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4));
            if ((xi_fsw(cow_bits2f(loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f(loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4));
                if (!(cow_bits2f(loc_14) < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_14), x0, (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_14), x0, (*pnx_top), 1u, in_fswx);
                    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f(loc_8), d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4));
                xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x0));
            }
            if ((xi_fsw(cow_bits2f(loc_4), (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(cow_bits2f(loc_4), (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
                if (!(cow_bits2f(loc_10) < x0))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_10), x0, (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_10), x0, (*pnx_top), 1u, in_fswx);
                    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
                }
            }
            else
            {
                eax = xi_fsw(cow_bits2f(loc_4), (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
                xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x0));
            }
            if ((int32_t)(edx + (uint32_t)((int32_t)arg3 >> 6u) + 1u) < (int32_t)arg3)
            {
                edx = edx + (uint32_t)((int32_t)arg3 >> 6u) + 1u;
                esi = esi + (uint32_t)((int32_t)arg3 >> 6u) * 0xcu + 0xcu;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                goto L_1028da98;
            }
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_8));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)cow_bits2f(loc_c)));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(loc_4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(loc_18));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(loc_14));
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(loc_10));
    }
    return;
}
