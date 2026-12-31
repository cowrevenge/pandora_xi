/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0914.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_unpack_102f0914.h"

uint32_t D3DX_png_do_unpack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) >= 8u)
    {
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9)));
        if ((uint8_t)ecx == 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            goto L_102f09c8;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        ecx = (uint8_t)ecx - 1u;
        if (ecx == 1u) goto L_102f0987;
        ecx = ecx - 1u;
        if (ecx != 2u)
        {
            ecx = ecx - 2u;
            edx = in_edx;
            goto L_102f0a07;
        }
        if (eax == 0u)
        {
            ecx = (eax - 1u & 1u) << 2u;
            edx = 4u - ((eax - 1u & 1u) << 2u);
            goto L_102f0a07;
        }
        ecx = (eax - 1u & 1u) << 2u;
        edx = 4u - ((eax - 1u & 1u) << 2u);
        esi = arg2 + ((eax - 1u) >> 1u);
        edi = arg2 + eax - 1u;
        pf = PARITY((uint8_t)eax);
        zf = eax == 0u;
        sf = (int32_t)eax < 0;
        ebx = arg1;
        cf = 0u;
        of = 0u;
        loc_8 = eax;
L_102f0967: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(((edx & 0x1fu) != 0u ? t1 >> (edx & 0x1fu) : t1) & 0xfu));
        if (edx != 4u)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
            ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t1 >> (edx & 0x1fu) : t1) & 0xfu);
            cf = edx < 4u;
            edx = 4u;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
            ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t1 >> (edx & 0x1fu) : t1) & 0xfu);
            edx = 0u;
            esi = esi - 1u;
            cf = 0u;
        }
        if (loc_8 != 1u)
        {
            edi = edi - 1u;
            pf = PARITY((uint8_t)(loc_8 - 1u));
            zf = loc_8 == 1u;
            sf = (int32_t)(loc_8 - 1u) < 0;
            of = loc_8 == 0x80000000u;
            loc_8 = loc_8 - 1u;
            goto L_102f0967;
        }
L_102f0a04: ;
L_102f0a07: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
        xi_st8(XI_PTR(unsigned char *, arg1) + (9), (uint8_t)(8u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)((uint8_t)(t4 << 3u)));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4 * eax));
        edx = (edx & 0xffffff00u) | (uint8_t)(t4 << 3u);
    }
    *out_edx = edx;
    return (uint32_t)(eax);
L_102f0987: ;
    if (eax == 0u)
    {
        ecx = (eax - 1u & 3u) << 1u;
        edx = 6u - ((eax - 1u & 3u) << 1u);
        goto L_102f0a07;
    }
    ecx = (eax - 1u & 3u) << 1u;
    edx = 6u - ((eax - 1u & 3u) << 1u);
    esi = arg2 + ((eax - 1u) >> 2u);
    edi = arg2 + eax - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
    ebx = arg1;
    cf = 0u;
    of = 0u;
    loc_8 = eax;
L_102f09a9: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(((edx & 0x1fu) != 0u ? t2 >> (edx & 0x1fu) : t2) & 3u));
    if (edx != 6u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
        ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t2 >> (edx & 0x1fu) : t2) & 3u);
        cf = edx < 6u;
        edx = edx + 2u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
        ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t2 >> (edx & 0x1fu) : t2) & 3u);
        edx = 0u;
        esi = esi - 1u;
        cf = 0u;
    }
    if (loc_8 != 1u)
    {
        edi = edi - 1u;
        pf = PARITY((uint8_t)(loc_8 - 1u));
        zf = loc_8 == 1u;
        sf = (int32_t)(loc_8 - 1u) < 0;
        of = loc_8 == 0x80000000u;
        loc_8 = loc_8 - 1u;
        goto L_102f09a9;
    }
    goto L_102f0a04;
L_102f09c8: ;
    if (eax == 0u)
    {
        ecx = eax - 1u & 7u;
        edx = 7u - (eax - 1u & 7u);
        goto L_102f0a07;
    }
    ecx = eax - 1u & 7u;
    edx = 7u - (eax - 1u & 7u);
    esi = arg2 + ((eax - 1u) >> 3u);
    edi = arg2 + eax - 1u;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
    ebx = arg1;
    cf = 0u;
    of = 0u;
    loc_8 = eax;
L_102f09e8: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(((edx & 0x1fu) != 0u ? t3 >> (edx & 0x1fu) : t3) & 1u));
    if (edx != 7u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
        ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t3 >> (edx & 0x1fu) : t3) & 1u);
        cf = edx < 7u;
        edx = edx + 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
        ebx = (ebx & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t3 >> (edx & 0x1fu) : t3) & 1u);
        edx = 0u;
        esi = esi - 1u;
        cf = 0u;
    }
    if (loc_8 != 1u)
    {
        edi = edi - 1u;
        pf = PARITY((uint8_t)(loc_8 - 1u));
        zf = loc_8 == 1u;
        sf = (int32_t)(loc_8 - 1u) < 0;
        of = loc_8 == 0x80000000u;
        loc_8 = loc_8 - 1u;
        goto L_102f09e8;
    }
    goto L_102f0a04;
}
