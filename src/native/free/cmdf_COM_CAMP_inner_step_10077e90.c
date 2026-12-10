/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CAMP_inner_step_10077e90.h"

uint32_t cmdf_COM_CAMP_inner_step(uint32_t arg1, uint32_t in_df, uint32_t in_eax)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x103579eau)) == 0x11u) goto L_10077e9c;
    return in_eax & 0xffffff00u;
L_10077e9c: ;
    XI_GLOBAL(uint32_t, 0x103579eau) = (uint8_t)(0u);
;
    esi = arg1;
    edi = 0x1047d3a8u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x1047d3e7u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047d4a5u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047d4a4u) = (uint8_t)(1u);
;
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}
