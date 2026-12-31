/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d830 */
#define XI_TYPED
#include "CTkItemData_ctor_on_static_object_1015d830.h"

/* not converted yet: CTkItemData_ctor */
#ifdef XI_JUDGE32
#include "CTkItemData_ctor_1015d890.h"
#define CTkItemData_ctor(a0, a1, a2, a3, a4, a5) (CTkItemData_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkItemData_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CTkItemData_ctor_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_10621838);
    return (CTkItemData_ctor((uintptr_t)(&g_10621838), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

#undef CTkItemData_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_ctor_on_static_object(a0, a1, a2) ((uint32_t)(uintptr_t)CTkItemData_ctor_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
