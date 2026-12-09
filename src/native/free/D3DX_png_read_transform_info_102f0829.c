/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0829.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_transform_info_102f0829.h"

void D3DX_png_read_transform_info(uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t in_edx, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t edx;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) != 3u)
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
            goto L_102f0858;
        }
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (266));
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)(((edx & 0xffffff00u) | t1 != 0u) * 4u + 2u)));
        edx = ((edx & 0xffffff00u) | t1 != 0u) * 4u + 2u;
L_102f086d: ;
        xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
L_102f0871: ;
        xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)(0u));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) & 0x20u) != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (304));
        xi_st32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)(t2));
        edx = t2;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) & 4u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) == 0x10u)
        {
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (96)) & 0x40u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) == 2u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
            goto L_102f08a7;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        if ((uint8_t)edx != 6u) goto L_102f08b9;
L_102f08a7: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (372)) != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) == 8u)
            {
                xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(3u));
            }
        }
    }
L_102f08b9: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (96)) & 4u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) < 8u)
        {
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) == 3u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        goto L_102f08dc;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
    if ((edx & 2u) == 0u) goto L_102f08dc;
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(3u));
L_102f08e0: ;
    if ((edx & 4u) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u)));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) & 0x80u) == 0u)
    {
        cf = 0u;
        of = 0u;
    }
    else
    {
        if ((uint8_t)edx == 2u)
        {
            cf = (uint8_t)edx < 2u;
            goto L_102f08f7;
        }
        if ((uint8_t)edx != 0u)
        {
            cf = 0u;
            of = 0u;
            goto L_102f08fa;
        }
        cf = 0u;
L_102f08f7: ;
        xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u)));
        of = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u) == 0x80u;
    }
L_102f08fa: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (24));
    eax = (arg1 & 0xffffff00u) | t3;
    { /* imul byte ptr [ecx + 0x1d] */ uint32_t A = arg2 + 0x1du; { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, A) + (0)); eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(XI_PTR(unsigned char *, arg2) + (30), (uint8_t)((uint8_t)eax));
    t4 = ((uint8_t)eax * xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t4));
    *out_edx = edx;
    return;
L_102f0858: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (266)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)(edx | 4u)));
        edx = (edx & 0xffffff00u) | (uint8_t)(edx | 4u);
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) >= 8u) goto L_102f0871;
    goto L_102f086d;
L_102f08dc: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(1u));
    goto L_102f08e0;
}
