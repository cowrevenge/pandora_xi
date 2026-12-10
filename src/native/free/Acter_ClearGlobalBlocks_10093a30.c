/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ClearGlobalBlocks_10093a30.h"

void Acter_ClearGlobalBlocks(uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    edi = 0x1047fb48u;
    eax = 0u;
    ecx = 0xdbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x1047fb48u;
    ecx = 0x58u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x1047fca8u;
    ecx = 0x58u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x1047fe08u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x1047fe88u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047fe8cu) = (uint16_t)((uint16_t)eax);
;
    XI_GLOBAL(uint32_t, 0x1047fe8eu) = (uint8_t)((uint8_t)eax);
;
    XI_GLOBAL(uint32_t, 0x1047fe8fu) = (uint8_t)((uint8_t)eax);
;
    XI_GLOBAL(uint32_t, 0x1047feb0u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047feacu) = (uint32_t)(eax);
;
    return;
}
