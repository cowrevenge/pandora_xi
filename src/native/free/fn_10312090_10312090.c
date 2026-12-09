/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312090_10312090.h"

uint32_t fn_10312090(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_10312113;
    }
    if ((arg2 & 3u) != 0u)
    {
        eax = in_eax;
        ecx = arg3;
        esi = arg2;
        edi = arg1;
        goto L_103120b4;
    }
    if (arg3 >> 2u != 0u)
    {
        ecx = arg3 >> 2u;
        ebx = arg3;
        esi = arg2;
        edi = arg1;
        goto L_10312121;
    }
    eax = in_eax;
    edx = in_edx;
    ebx = arg3;
    esi = arg2;
    edi = arg1;
L_103120d5: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 == 0u)
    {
        eax = (eax & 0xffffff00u) | t2;
        edi = edi + 1u;
        goto L_1031210e;
    }
    eax = (eax & 0xffffff00u) | t2;
    esi = esi + 1u;
    edi = edi + 1u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        goto L_103120d5;
    }
L_103120e2: ;
    *out_edx = edx;
    return arg1;
L_103120b4: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t1));
    if (ecx == 1u)
    {
        edx = in_edx;
        goto L_103120e2;
    }
    eax = (eax & 0xffffff00u) | t1;
    ecx = ecx - 1u;
    esi = esi + 1u;
    edi = edi + 1u;
    if ((uint8_t)eax == 0u) goto L_103120ea;
    if ((esi & 3u) != 0u) goto L_103120b4;
    if (ecx >> 2u != 0u)
    {
        ebx = ecx;
        ecx = ecx >> 2u;
        goto L_10312121;
    }
    edx = in_edx;
    ebx = ecx;
L_103120d0: ;
    if ((ebx & 3u) == 0u) goto L_103120e2;
    ebx = ebx & 3u;
    goto L_103120d5;
L_103120ea: ;
    if ((edi & 3u) == 0u) goto L_10312104;
L_103120f2: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    if (ecx == 1u)
    {
        edx = in_edx;
        goto L_10312186;
    }
    ecx = ecx - 1u;
    edi = edi + 1u;
    if ((edi & 3u) != 0u) goto L_103120f2;
L_10312104: ;
    if (ecx >> 2u != 0u)
    {
        edx = in_edx;
        ebx = ecx;
        ecx = ecx >> 2u;
        goto L_10312177;
    }
    edx = in_edx;
    ebx = ecx;
L_1031210b: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    edi = edi + 1u;
L_1031210e: ;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        goto L_1031210b;
    }
L_10312113: ;
    *out_edx = edx;
    return arg1;
L_10312119: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    if (ecx == 1u)
    {
        edi = edi + 4u;
        goto L_103120d0;
    }
    ecx = ecx - 1u;
    edi = edi + 4u;
L_10312121: ;
    if (((~xi_ld32(XI_PTR(unsigned char *, esi) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        eax = ~xi_ld32(XI_PTR(unsigned char *, esi) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x7efefeffu;
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 4u;
        goto L_10312119;
    }
    eax = ~xi_ld32(XI_PTR(unsigned char *, esi) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x7efefeffu;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 4u;
    if ((uint8_t)edx == 0u) goto L_1031216b;
    if ((uint8_t)(edx >> 8u) == 0u) goto L_10312161;
    if ((edx & 0xff0000u) == 0u) goto L_10312157;
    if ((edx & 0xff000000u) != 0u) goto L_10312119;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
L_1031216f: ;
    if (ecx == 1u)
    {
        edi = edi + 4u;
        goto L_10312181;
    }
    ecx = ecx - 1u;
    edi = edi + 4u;
L_10312177: ;
L_10312179: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        edi = edi + 4u;
        goto L_10312179;
    }
    edi = edi + 4u;
L_10312181: ;
    if ((ebx & 3u) != 0u)
    {
        eax = 0u;
        ebx = ebx & 3u;
        goto L_1031210b;
    }
L_10312186: ;
    *out_edx = edx;
    return arg1;
L_10312157: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint16_t)edx));
    edx = (uint16_t)edx;
    goto L_1031216f;
L_10312161: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint8_t)edx));
    edx = (uint8_t)edx;
    goto L_1031216f;
L_1031216b: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    edx = 0u;
    goto L_1031216f;
    return eax;
}
