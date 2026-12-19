/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"
#include "md5_init_second_copy_100d7420.h"

void NetCellFont_do_md5_init_second_copy(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_edi));
    esi = arg2;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    ecx = arg4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg4 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, arg4 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-109))), (uint8_t)((uint8_t)(uint32_t)((int32_t)arg1 >> 0x18u)));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st8(XI_PTR(unsigned char *, arg4 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-111))), (uint8_t)((uint8_t)(uint32_t)((int32_t)arg1 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, arg4 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-110))), (uint8_t)((uint8_t)(uint32_t)((int32_t)arg1 >> 0x10u)));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-124)));
    t1 = (md5_init_second_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))), 0u);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg4 + 4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    pnx_gcall(0x100d7450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(arg4 + 4u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    pnx_gcall(0x100d7560u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-112))));
    return;
}
