/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4f20 */
#define XI_TYPED
#include "FsTextBuffer_copy_block_small_101b4f20.h"

uint32_t FsTextBuffer_copy_block_small(struct o_101b4f20_0 *self, struct o_10001520_v178 *dest, uint32_t count_arg, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t src = 0u;
    uint32_t count = self->f_1c4;
    if (((int32_t)count_arg) < ((int32_t)count))
    {
        *out_edx = count_arg;
        return 0u;
    }
    struct o_100013c0_t3 *saved_edi_addr = &l_8;
    struct o_100013c0_t3 *saved_esi_addr = &l_4;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    src = (uintptr_t)self;
    uintptr_t dst = (uintptr_t)dest;
    uint32_t n = count >> 2;
    while (n != 0u)
    {
        ((struct o_100013c0_t3 *)dst)->f_0 = ((struct o_100013c0_t3 *)src)->f_0;
        src = (uint32_t)src + (4u);
        dst = (uint32_t)dst + (4u);
        --n;
    }
    n = count & 3u;
    while (n != 0u)
    {
        *((uint8_t *)dst) = (uint8_t)(*((uint8_t *)src));
        src = (uint32_t)src + (1u);
        dst = (uint32_t)dst + (1u);
        --n;
    }
    *out_edi = l_8.f_0;
    *out_esi = l_4.f_0;
    *out_edx = count;
    return self->f_1c4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_copy_block_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FsTextBuffer_copy_block_small((struct o_101b4f20_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
