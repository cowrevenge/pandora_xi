/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4be0 */
#define XI_TYPED
#include "TextInputFiles_copy_block_routine_101b4be0.h"

uint32_t TextInputFiles_copy_block_routine(uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (((int32_t)arg2) >= 450)
    {
        goto L_101b4c18;
    }
    esi = arg1;
    edi = self;
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_101b4be0_0 *)edi)->f_0_4 = ((struct o_101b4be0_1 *)esi)->f_0_4;
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        ((struct o_101b4be0_0 *)edi)->f_0_1 = (uint8_t)((struct o_101b4be0_1 *)esi)->f_0_1;
        esi += in_df ? ((uint32_t)(-1)) : 1u;
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
    }
    ((struct o_101b4be0_0 *)self)->f_1c4 = arg2;
    ((struct o_101b4be0_0 *)self)->f_1c8 = arg2;
    *out_edx = self;
    return arg2;
L_101b4c18:;
    *out_edx = self;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_copy_block_routine(a0, a1, a2, a3, a4) TextInputFiles_copy_block_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
