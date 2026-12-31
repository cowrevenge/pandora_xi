/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a030 */
#define XI_TYPED
#include "GNString_set__rec_const_wrapper_inner_step_1010a030.h"

/* not converted yet: text_do__expand */
#ifdef XI_JUDGE32
#include "text_do__expand_10109fe0.h"
#ifdef XI_STACK
#define text_do__expand(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (text_do__expand)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define text_do__expand(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (text_do__expand)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void text_do__expand(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define text_do__expand(sp, ...) (text_do__expand)(__VA_ARGS__)
#endif
void GNString_set__rec_const_wrapper_inner_step(struct o_10109160_4 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    int64_t q1;
    if ((uint32_t)arg1 < 0x64u)
    {
        goto L_1010a070;
    }
    q1 = (uint64_t)cow_mulu(0x51eb851fu, (uint32_t)arg1);
    if ((cow_qhi(q1) >> 5u) < 1u)
    {
        eax = 1u;
        edx = cow_qhi(q1) >> 5u;
        esi = 2u;
        goto L_1010a07a;
    }
    eax = 1u;
    edx = cow_qhi(q1) >> 5u;
    esi = 2u;
L_1010a058:;
    if ((eax * 0xau) <= ((uint32_t)edx))
    {
        eax = eax * 0xau;
        esi = esi + 1u;
        goto L_1010a058;
    }
    eax = eax * 0xau;
    esi = esi + 1u;
    (text_do__expand(-24, (uintptr_t)self, arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u), 0u);
    return;
L_1010a070:;
    if ((uint32_t)arg1 < 0xau)
    {
        eax = in_eax;
        edx = in_edx;
        esi = 1u;
    }
    else
    {
        eax = in_eax;
        edx = in_edx;
        esi = 2u;
    }
L_1010a07a:;
    (text_do__expand(-24, (uintptr_t)self, arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u), 0u);
    return;
}

#undef text_do__expand

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_set__rec_const_wrapper_inner_step(a0, a1, a2, a3, a4) (XI_SP(a4) GNString_set__rec_const_wrapper_inner_step((struct o_10109160_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
