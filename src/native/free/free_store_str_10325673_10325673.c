/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325673.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_store_str_10325673_10325673.h"

void free_store_str_10325673(uint32_t src, uint32_t dstpp, uint32_t *countp)
{
    uint32_t cnt = 0u;
if ((*(uint32_t *)((char *)(countp) + 0u)) == 0u)
    {
        return;
    }

    uint32_t dstp = dstpp;
    uint32_t s = src;

    for (;;)
    {
        uint8_t c = xi_ld8(XI_PTR(unsigned char *, s) + (0));
        if (c == 0u)
        {
            break;
        }

        uint32_t dst = xi_ld32(XI_PTR(unsigned char *, dstp) + (0));
        xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(c));

        uint32_t new_dst = xi_ld32(XI_PTR(unsigned char *, dstp) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, dstp) + (0), (uint32_t)(new_dst));

        s += 1u;

    cnt = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(countp) + 0u)) - 1u));
        *(uint32_t *)((char *)(countp) + 0u) = (uint32_t)(cnt);
;

        if (cnt == 0u)
        {
            break;
        }
    }
}
