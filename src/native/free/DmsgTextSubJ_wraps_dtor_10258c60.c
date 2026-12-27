/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c60 */
#define XI_TYPED
#include "DmsgTextSubJ_wraps_dtor_10258c60.h"

/* not converted yet: XiString_dtor */
#ifdef XI_JUDGE32
#include "XiString_dtor_1018d250.h"
#ifdef XI_STACK
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiString_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_dtor(sp, ...) (XiString_dtor)(__VA_ARGS__)
#endif
void DmsgTextSubJ_wraps_dtor(uintptr_t *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10166330_5 *)(*out_ecx));
    *param_1 = (uintptr_t)c_1033cea4;
    (XiString_dtor(-4, (uintptr_t)((struct o_10166330_5 *)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    *param_1 = (uintptr_t)c_1033ce88;
    return;
}

#undef XiString_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubJ_wraps_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) DmsgTextSubJ_wraps_dtor((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
