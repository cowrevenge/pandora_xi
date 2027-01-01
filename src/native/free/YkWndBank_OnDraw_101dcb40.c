/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcb40 */
#define XI_TYPED
#include "YkWndBank_OnDraw_101dcb40.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
/* not converted yet: item_window_draw_gil_and_counts */
#ifdef XI_JUDGE32
#include "item_window_draw_gil_and_counts_101cb590.h"
#ifdef XI_STACK
#define item_window_draw_gil_and_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(item_window_draw_gil_and_counts)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define item_window_draw_gil_and_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(item_window_draw_gil_and_counts)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t item_window_draw_gil_and_counts(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define item_window_draw_gil_and_counts(sp, ...) (item_window_draw_gil_and_counts)(__VA_ARGS__)
#endif
uintptr_t YkWndBank_OnDraw(struct o_101dcb40_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    struct o_10077ed0_15 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        t1 = self->f_5c->a_18[(int32_t)(self->f_5c->f_c)];
        if (((int32_t)(t1 - 1u)) >= 0)
        {
            eax = (uintptr_t)self->f_5c;
            ecx = self->f_5c->f_c;
            edx = t1;
            esi = t1 - 1u;
        }
        else
        {
            eax = (uintptr_t)self->f_5c;
            ecx = self->f_5c->f_c;
            edx = t1;
            esi = 0u;
        }
        *out_eax = (uintptr_t)(*((struct o_10077ed0_15 **)eax));
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t2 = *((struct o_10077ed0_15 **)eax);
        t3 = ((uint32_t)gcItemMaxSpaceGet(-12, (uintptr_t)t2, out_ecx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)(((uint8_t)t3) - 1u)) >= 0)
        {
            eax = ((uint8_t)t3) - 1u;
            ecx = t4;
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            eax = 0u;
        }
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t6 = item_window_draw_gil_and_counts(-16, esi, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

#undef gcItemMaxSpaceGet
#undef item_window_draw_gil_and_counts

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBank_OnDraw((struct o_101dcb40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
