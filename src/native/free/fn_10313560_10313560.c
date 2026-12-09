/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313560_10313560.h"

uint32_t fn_10313560(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_10313614;
    }
    if ((arg1 & 3u) == 0u)
    {
        edi = arg1;
        goto L_1031358a;
    }
    eax = in_eax;
    edi = arg1;
L_1031357b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        edx = in_edx;
        edi = edi + 1u;
        goto L_103135bb;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    if ((edi & 3u) != 0u) goto L_1031357b;
L_1031358a: ;
    if (((~xi_ld32(XI_PTR(unsigned char *, edi) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        edi = edi + 4u;
        goto L_1031358a;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + 0x7efefeffu;
    edi = edi + 4u;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (-4)) == 0u) goto L_103135c8;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
    if ((uint8_t)(eax >> 8u) == 0u) goto L_103135c3;
    if ((eax & 0xff0000u) == 0u) goto L_103135be;
    if ((eax & 0xff000000u) != 0u) goto L_1031358a;
L_103135bb: ;
    edi = edi - 1u;
L_103135cb: ;
    if ((arg2 & 3u) != 0u)
    {
        ecx = arg3;
        esi = arg2;
        goto L_103135e0;
    }
    if (arg3 >> 2u != 0u)
    {
        ecx = arg3 >> 2u;
        ebx = arg3;
        esi = arg2;
        goto L_1031362c;
    }
    ebx = arg3;
    esi = arg2;
L_103135fc: ;
    if ((ebx & 3u) == 0u)
    {
        ecx = ebx & 3u;
        goto L_10313610;
    }
    ecx = ebx & 3u;
L_10313603: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 == 0u)
    {
        edx = (edx & 0xffffff00u) | t1;
        goto L_10313612;
    }
    edx = (edx & 0xffffff00u) | t1;
    esi = esi + 1u;
    edi = edi + 1u;
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        goto L_10313603;
    }
    ecx = ecx - 1u;
L_10313610: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)ecx));
L_10313612: ;
L_10313614: ;
    *out_edx = edx;
    return arg1;
L_103135be: ;
    edi = edi - 2u;
    goto L_103135cb;
L_103135c3: ;
    edi = edi - 3u;
    goto L_103135cb;
L_103135c8: ;
    edi = edi - 4u;
    goto L_103135cb;
L_103135e0: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1031361a;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 1u;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        edi = edi + 1u;
        goto L_10313610;
    }
    ecx = ecx - 1u;
    edi = edi + 1u;
    if ((esi & 3u) != 0u) goto L_103135e0;
    if (ecx >> 2u != 0u)
    {
        ebx = ecx;
        ecx = ecx >> 2u;
        goto L_1031362c;
    }
    ebx = ecx;
    goto L_103135fc;
L_1031361a: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
    *out_edx = edx;
    return arg1;
L_10313624: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    if (ecx == 1u)
    {
        edi = edi + 4u;
        goto L_103135fc;
    }
    ecx = ecx - 1u;
    edi = edi + 4u;
L_1031362c: ;
    if (((~xi_ld32(XI_PTR(unsigned char *, esi) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 4u;
        goto L_10313624;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 4u;
    if ((uint8_t)edx == 0u) goto L_1031361a;
    if ((uint8_t)(edx >> 8u) == 0u) goto L_10313678;
    if ((edx & 0xff0000u) == 0u) goto L_10313668;
    if ((edx & 0xff000000u) != 0u) goto L_10313624;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    *out_edx = edx;
    return arg1;
L_10313668: ;
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)edx));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(0u));
    *out_edx = 0u;
    return arg1;
L_10313678: ;
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)edx));
    *out_edx = edx;
    return arg1;
    return eax;
}
