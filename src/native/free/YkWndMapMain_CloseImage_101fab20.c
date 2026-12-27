/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fab20 */
#define XI_TYPED
#include "YkWndMapMain_CloseImage_101fab20.h"

/* not converted yet: YkWindows_CanShowMapTitle */
#ifdef XI_JUDGE32
#include "YkWindows_CanShowMapTitle_101faab0.h"
#define YkWindows_CanShowMapTitle(a0, a1) (YkWindows_CanShowMapTitle)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkWindows_CanShowMapTitle(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndMapMain_draw_marks */
#ifdef XI_JUDGE32
#include "YkWndMapMain_draw_marks_101fab40.h"
#define YkWndMapMain_draw_marks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, ...) (YkWndMapMain_draw_marks)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void YkWndMapMain_draw_marks(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void YkWndMapMain_CloseImage(struct o_101fab20_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (YkWindows_CanShowMapTitle((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = 0u;
    L_101fab2f:;
        *out_edx = edx;
        t3 = (YkWndMapMain_draw_marks((uintptr_t)self, esi, eax, 0u, 0u, 0u, (uint32_t)(*out_edx), esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, esi), (uint32_t)pnx_callee_eax);
        t4 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 10)
        {
            eax = t3;
            edx = t4;
            esi = (uint32_t)esi + 1u;
            goto L_101fab2f;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_CloseImage(a0, a1, a2, a3) YkWndMapMain_CloseImage((struct o_101fab20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
