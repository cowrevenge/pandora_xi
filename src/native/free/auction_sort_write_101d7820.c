/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7820 */
#define XI_TYPED
#include "auction_sort_write_101d7820.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

/* not converted yet: TextInputFiles_FileMngSubmitPathKind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void TextInputFiles_FileMngSubmitPathKind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPathKind3(sp, ...) (TextInputFiles_FileMngSubmitPathKind3)(__VA_ARGS__)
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
    (TextInputFiles_FileMngSubmitPathKind3(-64, g_10662dcc, (uintptr_t)(&g_1037ee1c), (uintptr_t)self, 0x574u, out_ecx, out_edx), 0u);
    return;
}

#undef TextInputFiles_FileMngSubmitPathKind3

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_write(a0, a1, a2, a3, a4) (XI_SP(a2) auction_sort_write((struct o_101d7820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
