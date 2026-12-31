/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c365f */
#define XI_TYPED
#include "png_calculate_crc_102c365f.h"

/* not converted yet: crc32 */
#ifdef XI_JUDGE32
#include "crc32_102c6fe0.h"
#ifdef XI_STACK
#define crc32(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(crc32)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define crc32(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(crc32)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t crc32(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define crc32(sp, ...) (crc32)(__VA_ARGS__)
#endif
void png_calculate_crc(void *self, struct o_102c365f_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((arg1->f_11c & 0x20u) == 0u)
    {
        goto L_102c367b;
    }
    if (((uint32_t)arg1->f_6c_4 & 0x300u) != 0x300u)
    {
        ecx = 0x300u;
        edx = (uint32_t)arg1->f_6c_4 & 0x300u;
        goto L_102c3681;
    }
    edx = (uint32_t)arg1->f_6c_4 & 0x300u;
    *out_edx = (uint32_t)edx;
    return;
L_102c367b:;
    if ((arg1->f_6d_1 & 8u) != 0u)
    {
        edx = in_edx;
        goto L_102c369d;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_102c3681:;
    t1 = arg1->f_110;
    *out_edx = edx;
    t2 = crc32(-20, t1, arg2, arg3, in_esi, arg3, out_edx, 0u, 0u, arg3);
    t3 = (*out_edx);
    arg1->f_110 = t2;
    edx = t3;
L_102c369d:;
    *out_edx = edx;
    return;
}

#undef crc32

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_calculate_crc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) png_calculate_crc((void *)(uintptr_t)(a0), (struct o_102c365f_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
