/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f171f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_dither_102f171f.h"

void D3DX_png_do_dither(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) != 2u)
    {
        eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
        edi = arg_0x4;
        loc_c = t1;
        goto L_102f17aa;
    }
    eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
    edi = arg_0x4;
    loc_c = t1;
    if (arg3 == 0u) goto L_102f17aa;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 8u) goto L_102f17aa;
    arg_0x4 = (uint32_t)(arg2);
    if (eax == 0u)
    {
        edx = arg2;
        goto L_102f178b;
    }
    edx = arg2;
    loc_8 = eax;
L_102f1755: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    t3 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3 + (((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0xf8u) << 5u | (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) & 0xf8u)) << 2u | ((uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (2)) >> 3u) & 0x1fu))));
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)(t5 + 1u);
    xi_st8(XI_PTR(unsigned char *, t5) + (0), (uint8_t)((uint8_t)t4));
    if (loc_8 != 1u)
    {
        edx = edx + 3u;
        loc_8 = loc_8 - 1u;
        goto L_102f1755;
    }
    edx = edx + 3u;
L_102f1788: ;
    eax = loc_c;
    ecx = 0xf8u;
L_102f178b: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, edi) + (9));
    xi_st8(XI_PTR(unsigned char *, edi) + (11), (uint8_t)((uint8_t)t10));
    xi_st8(XI_PTR(unsigned char *, edi) + (8), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, edi) + (10), (uint8_t)(1u));
    t11 = ((uint8_t)t10 * eax + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t11));
L_102f1828: ;
    *out_edx = edx;
    return;
L_102f17aa: ;
    if ((uint8_t)ecx != 6u) goto L_102f1803;
    if (arg3 == 0u) goto L_102f1803;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 8u) goto L_102f1803;
    arg_0x4 = (uint32_t)(arg2);
    if (eax == 0u)
    {
        edx = arg2;
        goto L_102f178b;
    }
    edx = arg2;
    loc_8 = eax;
L_102f17cd: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg3 + (((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0xf8u) << 5u | (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) & 0xf8u)) << 2u | ((uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (2)) >> 3u) & 0x1fu))));
    t9 = arg_0x4;
    arg_0x4 = (uint32_t)(t9 + 1u);
    xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)((uint8_t)t8));
    if (loc_8 != 1u)
    {
        edx = edx + 4u;
        loc_8 = loc_8 - 1u;
        goto L_102f17cd;
    }
    edx = edx + 4u;
    goto L_102f1788;
L_102f1803: ;
    if ((uint8_t)ecx != 3u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg4 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 8u)
            {
                edx = in_edx;
            }
            else
            {
                if (eax == 0u)
                {
                    edx = in_edx;
                    goto L_102f1828;
                }
                ecx = arg2;
L_102f181c: ;
                t12 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                t13 = xi_ld8(XI_PTR(unsigned char *, arg4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t13));
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    ecx = ecx + 1u;
                    goto L_102f181c;
                }
                edx = (t12 & 0xffffff00u) | t13;
            }
        }
    }
    goto L_102f1828;
}
