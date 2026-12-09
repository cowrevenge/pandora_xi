/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100769f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_CopyCharOrPair_100769f0.h"

uint32_t Arg_CopyCharOrPair(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx)
{
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg3 <= 0)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if (ebx != 0xfffffffdu) goto L_10076a31;
    if ((int32_t)arg3 < 6)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    ecx = arg2;
    ebx = arg1;
    esi = arg3;
    edi = 0u;
L_10076a1a: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10076a5d;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)edx));
    if ((int32_t)(edi + 1u) < 6)
    {
        ecx = ecx + 1u;
        ebx = ebx + 1u;
        esi = esi - 1u;
        edi = edi + 1u;
        goto L_10076a1a;
    }
    esi = esi - 1u;
    return arg3 - esi;
L_10076a31: ;
    if ((int8_t)ebx >= 0) goto L_10076a56;
    if ((int32_t)arg3 < 2)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) == 0u)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (1))));
    return 2u;
L_10076a56: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)edx));
    esi = arg3 - 1u;
L_10076a5d: ;
    return arg3 - esi;
    return 0u;
}
