/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000bdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t KO_MapLocation_fn_1000bdb0(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg1 == 2u) goto L_1000bdf1;
    if (arg1 == 3u) goto L_1000bddb;
    if (arg1 - 3u != 0xfdu)
    {
        eax = arg1 - 0x100u;
        goto L_1000be02;
    }
    esi = (uint32_t)(uintptr_t)(self) + 0x93cu;
    edi = arg2;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)(eax);
L_1000bddb: ;
    esi = (uint32_t)(uintptr_t)(self) + 0x9bcu;
    edi = arg2;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)(eax);
L_1000bdf1: ;
    esi = (uint32_t)(uintptr_t)(self) + 0x97cu;
    edi = arg2;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = arg1 - 2u;
L_1000be02: ;
    return (uint32_t)(eax);
}
