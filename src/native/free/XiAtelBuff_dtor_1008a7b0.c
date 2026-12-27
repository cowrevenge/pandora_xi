/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a7b0 */
#define XI_TYPED
#include "XiAtelBuff_dtor_1008a7b0.h"

/* not converted yet: XiAtelBuff_EventDelete */
#ifdef XI_JUDGE32
#include "XiAtelBuff_EventDelete_1008ee30.h"
#define XiAtelBuff_EventDelete(a0, a1, a3, a4, a5) (XiAtelBuff_EventDelete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiAtelBuff_EventDelete(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelBuff_fn_10092900 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092900_10092900.h"
#define XiAtelBuff_fn_10092900(a0, a1, a2, a4) (XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiAtelBuff_fn_10092900(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiAtelBuff_dtor(struct o_1008a7b0_0 *self, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uintptr_t arg_0x4, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_1032d69c;
    arg_0x4 = saved_esi;
    (XiAtelBuff_EventDelete((uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    *out_esi = saved_esi;
    (XiAtelBuff_fn_10092900((uintptr_t)self, 0u, 0u, &pnx_callee_edx), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_dtor(a0, a1, a2, a3, a4, a5, a6) XiAtelBuff_dtor((struct o_1008a7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
