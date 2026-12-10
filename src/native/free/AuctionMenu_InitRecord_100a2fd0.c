/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_InitRecord_100a2fd0.h"

void AuctionMenu_InitRecord(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    if (arg1 == 0u) goto L_100a3038;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (2), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, arg1) + (3), (uint8_t)((uint8_t)arg4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    edi = arg1 + 0x1cu;
    eax = 0u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    if (arg5 == 0u) goto L_100a3032;
    if ((int32_t)arg6 <= 0) goto L_100a3032;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(arg6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(arg5));
    edi = arg5;
    ecx = arg6 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg6 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    return;
L_100a3032: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
L_100a3038: ;
    return;
}
