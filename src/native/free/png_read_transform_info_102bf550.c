/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bf550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_transform_info_102bf550.h"

void png_read_transform_info(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (113)) & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) != 3u)
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
            goto L_102bf57d;
        }
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (282));
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)(((edx & 0xffffff00u) | t1 != 0u) * 4u + 2u)));
        edx = ((edx & 0xffffff00u) | t1 != 0u) * 4u + 2u;
L_102bf593: ;
        xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
L_102bf597: ;
        xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)(0u));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (112)) & 0x80u) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) & 0xfbu));
        xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)(0u));
        esi = arg1 + 0x138u;
        edi = arg2 + 0x5au;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (113)) & 0x20u) != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (348));
        xi_st32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (564));
        xi_st32(XI_PTR(unsigned char *, arg2) + (252), (uint32_t)(t3));
        edx = t3;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (113)) & 4u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) == 0x10u)
        {
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (112)) & 0x40u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) == 2u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
            goto L_102bf5fa;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        if ((uint8_t)edx != 6u) goto L_102bf60d;
L_102bf5fa: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (492)) != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) == 8u)
            {
                xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(3u));
            }
        }
    }
L_102bf60d: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (112)) & 4u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) < 8u)
        {
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)(8u));
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (113)) & 0x40u) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) | 2u));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (114)) & 0x60u) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) & 0xfdu));
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) == 3u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        goto L_102bf644;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
    if ((edx & 2u) == 0u) goto L_102bf644;
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(3u));
L_102bf648: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (114)) & 4u) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)(edx & 0xfbu));
        edx = (edx & 0xffffff00u) | (edx & 0xfbu);
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) & 4u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
        xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u)));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (113)) & 0x80u) != 0u)
    {
        if ((uint8_t)edx == 2u) goto L_102bf66e;
        if ((uint8_t)edx != 0u) goto L_102bf671;
L_102bf66e: ;
        xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u)));
    }
L_102bf671: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (114)) & 0x10u) == 0u)
    {
        eax = arg1;
        cf = 0u;
        of = 0u;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) < xi_ld8(XI_PTR(unsigned char *, arg1) + (100)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (100));
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)((uint8_t)edx));
        }
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) >= xi_ld8(XI_PTR(unsigned char *, arg1) + (101)))
        {
            eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (101));
            cf = xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) < xi_ld8(XI_PTR(unsigned char *, arg1) + (101));
            of = ((xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) ^ xi_ld8(XI_PTR(unsigned char *, arg1) + (101))) & (xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) ^ (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) - xi_ld8(XI_PTR(unsigned char *, arg1) + (101))))) >> 7u;
        }
        else
        {
            eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (101));
            cf = xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) < xi_ld8(XI_PTR(unsigned char *, arg1) + (101));
            of = ((xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) ^ xi_ld8(XI_PTR(unsigned char *, arg1) + (101))) & (xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) ^ (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) - xi_ld8(XI_PTR(unsigned char *, arg1) + (101))))) >> 7u;
            xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)eax));
        }
    }
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (24));
    eax = (eax & 0xffffff00u) | t4;
    ecx = arg2;
    { /* imul byte ptr [ecx + 0x1d] */ uint32_t A = (uint32_t)(ecx + 0x1Du); { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, A) + (0)); eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(XI_PTR(unsigned char *, ecx) + (30), (uint8_t)((uint8_t)eax));
    t5 = ((uint8_t)eax * xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t5));
    return;
L_102bf57d: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (282)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)(edx | 4u)));
        edx = (edx & 0xffffff00u) | (uint8_t)(edx | 4u);
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (24)) >= 8u) goto L_102bf597;
    goto L_102bf593;
L_102bf644: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(1u));
    goto L_102bf648;
}
