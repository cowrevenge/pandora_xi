/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e847e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_IsEqualGUID_102e847e.h"

uint32_t D3DX_IsEqualGUID(uint32_t src, uint32_t dst, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t esi = src;
    uint32_t edi = dst;
    uint32_t ecx = 4u;
    uint32_t zf = 1u; /* from xor eax, eax; overwritten by the first cmpsd */

    while (ecx != 0u)
    {
        uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        uint32_t b = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        uint32_t r = (uint32_t)(a - b);

        zf = (r == 0u) ? 1u : 0u;

        esi += 4u;
        edi += 4u;
        ecx--;

        if (zf == 0u)
        {
            break;
        }
    }

    /* Original never writes edx; leave it as it was on entry. */
    *out_edx = in_edx;

    /* Original leaves ecx as the repe cmpsd loop left it. */
    *out_ecx = ecx;

    /* xor eax, eax followed by sete al: upper bits are zero. */
    return zf ? 1u : 0u;
    return 0u;
}
