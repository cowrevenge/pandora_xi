/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b340 */
#define XI_TYPED
#include "XiZone_XiZone_ctor_alt_1018b340.h"

/* not converted yet: XiArea_dtor */
#ifdef XI_JUDGE32
#include "XiArea_dtor_10187470.h"
#define XiArea_dtor(a0, a1, a2, a4, a5) (XiArea_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiArea_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiZone_ResetState */
#ifdef XI_JUDGE32
#include "XiZone_ResetState_1018b620.h"
#define XiZone_ResetState(a0, a1, a2, a4, a5, a6) (XiZone_ResetState)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiZone_ResetState(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void XiZone_XiZone_ctor_alt(struct o_1018b340_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    self->a_0[0].f_0 = (uintptr_t)c_10336838;
    *out_edx = in_edx;
    t1 = (XiZone_ResetState((uintptr_t)self, *out_edx, 0u, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), 0u);
    t2 = *out_edx;
    *out_edx = t2;
    XiArea_dtor((uintptr_t)self, t2, 0u, (uintptr_t)out_edx, &pnx_callee_esi);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_ctor_alt(a0, a1, a2, a3) XiZone_XiZone_ctor_alt((struct o_1018b340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
