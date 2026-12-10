/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f79c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_copy_block_small_100f79c0.h"

uint32_t NT_copy_block_small(uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_100f79f5;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (52)) != 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104df90cu));
        goto L_100f79e0;
    }
    edi = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (48))) + (1), (uint8_t)(0u));
    return 1u;
L_100f79e0: ;
    esi = edi + 0x18u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (52), (uint8_t)(0u));
    edx = t1;
L_100f79f5: ;
    *out_edx = edx;
    return 1u;
    return 0u;
}
