/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7820 */
#define XI_TYPED
#include "auction_sort_write_101d7820.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

/* not converted yet: YkWndMapMain_fn_101c8c50 */
#ifdef XI_JUDGE32
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#define YkWndMapMain_fn_101c8c50(a0, a1, a2, a3) (YkWndMapMain_fn_101c8c50)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndMapMain_fn_101c8c50(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void auction_sort_write(struct o_101d7820_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (uint32_t)(YkWndMapMain_fn_101c8c50((uintptr_t)(&self->f_8), 0x528u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t2 = (*out_edx);
    self->f_0 = t1;
    *out_edx = t2;
    t3 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&self->f_530), 0x42u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    self->f_4 = t3;
    ((XI_AT(-64) TextInputFiles_FileMngSubmitPathKind3(g_10662dcc, (uintptr_t)(&g_1037ee1c), (uintptr_t)self, 0x574u, out_ecx, out_edx)), 0u);
    return;
}

#undef YkWndMapMain_fn_101c8c50

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_write(a0, a1, a2, a3, a4) (XI_SP(a2) auction_sort_write((struct o_101d7820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
