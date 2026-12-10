/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_GetProperties_10263e80.h"

uint32_t CMediaSample_GetProperties(uint32_t sp0, uint32_t *src, uint32_t size, uint32_t dst, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t edx = 0u;
    uint32_t v40 = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
if (size == 0u)
    {
        *out_edx = in_edx; /* unchanged */
        return 0u;
    }

    if (dst == 0u)
    {
        *out_edx = in_edx; /* unchanged */
        return 0x80004003u;
    }

    uint32_t clamped = size;
    if (clamped >= 0x30u)
    {
        clamped = 0x30u;
    }
    const unsigned char *buf = pnx_sp0 - (48);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx & 0xffffffdfu));

    xi_st32(pnx_sp0 + (-48), (uint32_t)(clamped));
    xi_st32(XI_PTRP(unsigned char *, buf) + (4), (uint32_t)((*(uint32_t *)((char *)(src) + 8u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (40), (uint32_t)((*(uint32_t *)((char *)(src) + 12u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (44), (uint32_t)((*(uint32_t *)((char *)(src) + 20u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (12), (uint32_t)((*(uint32_t *)((char *)(src) + 16u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (16), (uint32_t)((*(uint32_t *)((char *)(src) + 32u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (20), (uint32_t)((*(uint32_t *)((char *)(src) + 36u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (24), (uint32_t)((*(uint32_t *)((char *)(src) + 40u))));
    xi_st32(XI_PTRP(unsigned char *, buf) + (28), (uint32_t)((*(uint32_t *)((char *)(src) + 44u))));
    v40 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 64u))));
    if ((edx & 0x8u) != 0u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(v40));
        xi_st32(XI_PTRP(unsigned char *, buf) + (36), (uint32_t)((*(uint32_t *)((char *)(src) + 60u))));
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(v40));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    }

    uint32_t s = (uint32_t)(uintptr_t)(buf);
    uint32_t d = dst;

    uint32_t qwords = clamped >> 2;
    while (qwords != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, d) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, s) + (0))));
        s += 4u;
        d += 4u;
        --qwords;
    }

    uint32_t bytes = clamped & 3u;
    while (bytes != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, d) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, s) + (0))));
        s += 1u;
        d += 1u;
        --bytes;
    }

    *out_edx = clamped;
    return 0u;
    return 0u;
}
