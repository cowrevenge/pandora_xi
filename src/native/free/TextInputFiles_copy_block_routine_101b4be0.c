/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_copy_block_routine_101b4be0.h"

uint32_t TextInputFiles_copy_block_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if ((int32_t)arg2 >= 450) goto L_101b4c18;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(self + (452), (uint32_t)(arg2));
    xi_st32(self + (456), (uint32_t)(arg2));
    *out_edx = (uint32_t)(uintptr_t)(self);
    return arg2;
L_101b4c18: ;
    *out_edx = (uint32_t)(uintptr_t)(self);
    return 0u;
    return 0u;
}
