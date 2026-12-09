/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0035.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_bgr_102f0035.h"

void D3DX_png_do_bgr(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) & 2u) == 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
        {
            eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            if ((uint8_t)eax == 0x10u)
            {
                if ((uint8_t)edx != 2u)
                {
                    if ((uint8_t)edx == 6u)
                    {
                        if (ecx != 0u)
                        {
                            eax = arg2 + 1u;
                            esi = ecx;
L_102f00d5: ;
                            t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                            t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t10));
                            t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t9));
                            t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t11));
                            xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)t12));
                            if (esi != 1u)
                            {
                                eax = eax + 8u;
                                ecx = ((ecx | t9) & 0xffffff00u) | t12;
                                edx = ((edx | t10) & 0xffffff00u) | t11;
                                esi = esi - 1u;
                                goto L_102f00d5;
                            }
                            edx = ((edx | t10) & 0xffffff00u) | t11;
                        }
                    }
                }
                else
                {
                    if (ecx != 0u)
                    {
                        eax = arg2 + 1u;
                        esi = ecx;
L_102f00a8: ;
                        t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                        t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t6));
                        t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t5));
                        t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t7));
                        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)t8));
                        if (esi != 1u)
                        {
                            eax = eax + 6u;
                            ecx = ((ecx | t5) & 0xffffff00u) | t8;
                            edx = ((edx | t6) & 0xffffff00u) | t7;
                            esi = esi - 1u;
                            goto L_102f00a8;
                        }
                        edx = ((edx | t6) & 0xffffff00u) | t7;
                    }
                }
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            if ((uint8_t)edx != 2u)
            {
                if ((uint8_t)edx == 6u)
                {
                    if (ecx != 0u)
                    {
                        eax = arg2;
                        esi = ecx;
L_102f0083: ;
                        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                        t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t3));
                        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t4));
                        if (esi != 1u)
                        {
                            eax = eax + 4u;
                            ecx = (ecx & 0xffffff00u) | t3;
                            edx = (edx & 0xffffff00u) | t4;
                            esi = esi - 1u;
                            goto L_102f0083;
                        }
                        edx = (edx & 0xffffff00u) | t4;
                    }
                }
            }
            else
            {
                if (ecx != 0u)
                {
                    eax = arg2;
                    esi = ecx;
L_102f0063: ;
                    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
                    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t2));
                    if (esi != 1u)
                    {
                        eax = eax + 3u;
                        ecx = (ecx & 0xffffff00u) | t1;
                        edx = (edx & 0xffffff00u) | t2;
                        esi = esi - 1u;
                        goto L_102f0063;
                    }
                    edx = (edx & 0xffffff00u) | t2;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
