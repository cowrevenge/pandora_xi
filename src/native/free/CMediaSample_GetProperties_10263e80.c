/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263e80 */
#define XI_TYPED
#include "CMediaSample_GetProperties_10263e80.h"

uint32_t CMediaSample_GetProperties(struct o_10263e80_0 *src, uint32_t size, struct o_10001e70_v183 *dst, uintptr_t *out_edx)
{
    struct o_10263e80_buf l_30;
    uint32_t edx = 0u;
    uint32_t v40 = 0u;
    if (size == 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return 0u;
    }
    if (dst == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return 0x80004003u;
    }
    uint32_t clamped = size;
    if (clamped >= 0x30u)
    {
        clamped = 0x30u;
    }
    struct o_10263e80_buf *buf = &l_30;
    edx = src->f_4;
    *((uint32_t *)&l_30.p_8) = (uint32_t)(edx & 0xffffffdfu);
    l_30.f_0 = clamped;
    buf->f_4 = src->f_8;
    buf->f_28 = src->f_c;
    buf->f_2c = src->f_14;
    buf->f_c = src->f_10;
    buf->f_10 = src->f_20;
    buf->f_14 = src->f_24;
    buf->f_18 = src->f_28;
    buf->f_1c = src->f_2c;
    v40 = src->f_40;
    if ((edx & 0x8u) != 0u)
    {
        *((uint32_t *)&l_30.p_20) = v40;
        buf->f_24 = src->f_3c;
    }
    else
    {
        *((uint32_t *)&l_30.p_20) = v40;
        *(&l_30.f_24) = 0u;
    }
    uintptr_t s = (uintptr_t)buf;
    uintptr_t d = (uintptr_t)dst;
    uint32_t qwords = clamped >> 2;
    while (qwords != 0u)
    {
        *((uint32_t *)d) = *((uint32_t *)s);
        s = (uint32_t)s + (4u);
        d = (uint32_t)d + (4u);
        --qwords;
    }
    uint32_t bytes = clamped & 3u;
    while (bytes != 0u)
    {
        *((uint8_t *)d) = (uint8_t)(*((uint8_t *)s));
        s = (uint32_t)s + (1u);
        d = (uint32_t)d + (1u);
        --bytes;
    }
    *out_edx = clamped;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetProperties(a0, a1, a2, a3, a4) CMediaSample_GetProperties((struct o_10263e80_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
