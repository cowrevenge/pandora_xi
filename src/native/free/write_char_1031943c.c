/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031943c */
#define XI_TYPED
#include "write_char_1031943c.h"

/* not converted yet: free_flsbuf_10318b86 */
#ifdef XI_JUDGE32
#include "free_flsbuf_10318b86_10318b86.h"
#ifdef XI_STACK
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_flsbuf_10318b86(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_flsbuf_10318b86(sp, ...) (free_flsbuf_10318b86)(__VA_ARGS__)
#endif
void write_char(uintptr_t arg1, struct o_1031943c_1 *arg2, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    arg2->f_4 = (uint32_t)(arg2->f_4 - 1u);
    if (((int32_t)(arg2->f_4 - 1u)) < 0)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = ((uint32_t)free_flsbuf_10318b86(-12, (*out_ecx), arg1, (uintptr_t)arg2, 0u, 0u, edx, 0u, (uintptr_t)arg2, out_ecx, out_edx, arg1, (uintptr_t)arg2));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    else
    {
        t1 = arg2->f_0;
        *((uint8_t *)t1) = (uint8_t)((uint8_t)arg1);
        arg2->f_0 = arg2->f_0 + 1u;
        eax = (uint8_t)arg1;
        edx = t1;
    }
    if (eax != 0xffffffffu)
    {
        goto L_1031946d;
    }
    *arg3 = 0xffffffffu;
    *out_edx = edx;
    return;
L_1031946d:;
    *arg3 = (uint32_t)((*arg3) + 1u);
    *out_edx = edx;
    return;
}

#undef free_flsbuf_10318b86

/* the judge's shim includes this file and calls it with 32-bit words */
#define write_char(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) write_char((uintptr_t)(uintptr_t)(a0), (struct o_1031943c_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
