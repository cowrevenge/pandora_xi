/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10102210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_a_10102210.h"

uint32_t NetCellFont_bit_math_routine_a(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
if (xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)arg1 * 2u)) > (uint8_t)arg2) goto L_1010226f;
    if ((arg6 & 0x20u) == 0u) goto L_10102243;
    *out_edx = arg7;
    return (uint8_t)arg1 == 0x15u;
L_10102243: ;
    if ((uint8_t)arg1 != 0x14u) goto L_101022ce;
    if ((arg6 & 8u) == 0u) goto L_1010225d;
    *out_edx = arg7;
    return ((uint8_t)arg8 >> 2u & 0xffffff00u) | (arg8 >> 2u & 1u);
L_1010225d: ;
    if ((arg6 & 4u) == 0u) goto L_101022ce;
    if ((uint8_t)arg5 != 1u) goto L_101022a0;
    if (((uint8_t)arg5 & (uint8_t)arg8) != 0u) goto L_101022a9;
L_1010226f: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)arg3 * 2u)) > (uint8_t)arg4) goto L_101022c0;
    if ((arg6 & 0x20u) != 0u) goto L_101022c0;
    if ((uint8_t)arg3 != 0x14u) goto L_101022ce;
    if ((arg6 & 8u) == 0u) goto L_101022ae;
    *out_edx = arg7;
    return ((uint8_t)arg8 >> 2u & 0xffffff00u) | (arg8 >> 2u & 1u);
L_101022a0: ;
    if ((uint8_t)arg5 != 2u) goto L_1010226f;
    if (((uint8_t)arg5 & (uint8_t)arg8) == 0u) goto L_1010226f;
L_101022a9: ;
    *out_edx = arg7;
    return 1u;
L_101022ae: ;
    if ((arg6 & 4u) == 0u) goto L_101022ce;
    if ((uint8_t)arg5 != 1u) goto L_101022c5;
    if (((uint8_t)arg5 & (uint8_t)arg8) != 0u) goto L_101022ce;
L_101022c0: ;
    *out_edx = arg7;
    return 0u;
L_101022c5: ;
    if ((uint8_t)arg5 != 2u) goto L_101022c0;
    if (((uint8_t)arg5 & (uint8_t)arg8) == 0u) goto L_101022c0;
L_101022ce: ;
    *out_edx = arg7;
    return 1u;
    return 0u;
}
