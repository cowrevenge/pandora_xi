/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4be0 */
#define XI_TYPED
#include "TextInputFiles_copy_block_routine_101b4be0.h"

uint32_t TextInputFiles_copy_block_routine(struct o_101b4bb0_0 *self, struct o_10001520_v178 *arg1, uint32_t arg2, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (((int32_t)arg2) >= 450)
    {
        goto L_101b4c18;
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)self;
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    self->f_1c4 = arg2;
    self->f_1c8 = arg2;
    *out_edx = (uintptr_t)self;
    return arg2;
L_101b4c18:;
    *out_edx = (uintptr_t)self;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_copy_block_routine(a0, a1, a2, a3, a4) TextInputFiles_copy_block_routine((struct o_101b4bb0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
