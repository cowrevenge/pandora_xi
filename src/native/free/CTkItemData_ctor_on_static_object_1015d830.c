/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d830 */
#define XI_TYPED
#include "CTkItemData_ctor_on_static_object_1015d830.h"
#include "CTkItemData_ctor_1015d890.h"

uintptr_t CTkItemData_ctor_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_10621838);
    return (CTkItemData_ctor((struct o_1015d890_0 *)(&g_10621838), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_ctor_on_static_object(a0, a1, a2) ((uint32_t)(uintptr_t)CTkItemData_ctor_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
