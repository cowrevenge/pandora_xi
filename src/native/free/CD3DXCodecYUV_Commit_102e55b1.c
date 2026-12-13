/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e55b1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_Commit_102e55b1.h"

uint32_t CD3DXCodecYUV_Commit(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t cf;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t zf;

    if (xi_ld32(self + (4236)) != 0u)
    {
        if (xi_ld32(self + (4240)) != 0u)
        {
            t1 = xi_ld32(self + (24)) + xi_ld32(self + (4208)) * 2u + xi_ld32(self + (4212)) * xi_ld32(self + (4176)) + xi_ld32(self + (4224)) * xi_ld32(self + (4180));
            t2 = xi_ld32(self + (4208));
            if (xi_ld32(self + (4208)) < xi_ld32(self + (4216)))
            {
                eax = xi_ld32(self + (4204));
                loc_10 = t1;
                loc_c = t2;
L_102e5617: ;
                d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) * (double)(XI_GLOBAL(uint32_t, 0x103461f8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (24)) * (double)(XI_GLOBAL(uint32_t, 0x103461f4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)) * (double)(XI_GLOBAL(uint32_t, 0x103461f0u))));
                d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x103461ecu))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x103461e8u)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x103461e4u))));
                d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x103461ecu))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x103461e0u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x103461dcu)))));
                d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x103461f8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x103461f0u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x103461f4u)))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
                d7 = (double)(float)xi_fr(pnx_fcw, d3 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
                d8 = (double)(float)xi_fr(pnx_fcw, d4 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
                d9 = (double)(float)xi_fr(pnx_fcw, d5 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
                if ((int32_t)((uint32_t)xi_fist32(pnx_fcw, d6) + 0x10u) >= 0)
                {
                    edx = (uint32_t)xi_fist32(pnx_fcw, d6) + 0x10u;
                    ebx = (uint32_t)xi_fist32(pnx_fcw, d8) + 0x80u;
                    esi = (uint32_t)xi_fist32(pnx_fcw, d7) + 0x10u;
                    edi = (uint32_t)xi_fist32(pnx_fcw, d9) + 0x80u;
                    if ((int32_t)edx > 255)
                    {
                        edx = 0xffu;
                    }
                }
                else
                {
                    ebx = (uint32_t)xi_fist32(pnx_fcw, d8) + 0x80u;
                    esi = (uint32_t)xi_fist32(pnx_fcw, d7) + 0x10u;
                    edi = (uint32_t)xi_fist32(pnx_fcw, d9) + 0x80u;
                    edx = 0u;
                }
                if ((int32_t)esi >= 0)
                {
                    if ((int32_t)esi > 255)
                    {
                        esi = 0xffu;
                    }
                }
                else
                {
                    esi = 0u;
                }
                if ((int32_t)ebx >= 0)
                {
                    if ((int32_t)ebx > 255)
                    {
                        ebx = 0xffu;
                    }
                }
                else
                {
                    ebx = 0u;
                }
                if ((int32_t)edi >= 0)
                {
                    if ((int32_t)edi <= 255)
                    {
                        cf = edi < 0xffu;
                        pf = PARITY((uint8_t)(edi - 0xffu));
                        zf = edi == 0xffu;
                        sf = (int32_t)(edi - 0xffu) < 0;
                        of = ((edi ^ 0xffu) & (edi ^ edi - 0xffu)) >> 0x1fu;
                    }
                    else
                    {
                        cf = edi < 0xffu;
                        pf = PARITY((uint8_t)(edi - 0xffu));
                        zf = edi == 0xffu;
                        sf = (int32_t)(edi - 0xffu) < 0;
                        of = ((edi ^ 0xffu) & (edi ^ edi - 0xffu)) >> 0x1fu;
                        edi = 0xffu;
                    }
                }
                else
                {
                    edi = 0u;
                    cf = 0u;
                    pf = PARITY(0u);
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                }
                t10 = xi_ld32(self + (4244));
                t11 = xi_ld32(self + (4248));
                xi_st16(XI_PTR(unsigned char *, loc_10) + (0), (uint16_t)((uint16_t)(edx << (t10 & 0x1fu) | ebx << (t11 & 0x1fu))));
                xi_st16(XI_PTR(unsigned char *, loc_10) + (2), (uint16_t)((uint16_t)(esi << (xi_ld32(self + (4244)) & 0x1fu) | edi << (xi_ld32(self + (4248)) & 0x1fu))));
                if (loc_c + 2u < xi_ld32(self + (4216)))
                {
                    eax = eax + 0x20u;
                    loc_10 = loc_10 + 4u;
                    loc_c = loc_c + 2u;
                    goto L_102e5617;
                }
            }
            xi_st32(self + (4236), (uint32_t)(0u));
        }
    }
    return 0u;
    return eax;
}
