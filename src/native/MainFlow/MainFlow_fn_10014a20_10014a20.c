/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014a20 */
#define XI_TYPED
#include "MainFlow_fn_10014a20_10014a20.h"

/* not converted yet: WinMain_ShutdownActorsAndTables */
#ifdef XI_JUDGE32
#include "WinMain_ShutdownActorsAndTables_10014c90.h"
#define WinMain_ShutdownActorsAndTables(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (WinMain_ShutdownActorsAndTables)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void WinMain_ShutdownActorsAndTables(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void MainFlow_fn_10014a20(uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    cVar1 = (WinMain_ShutdownActorsAndTables((*out_ecx), 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_fn_10014a20(a0, a1, a2, a3) MainFlow_fn_10014a20((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10003710_v50 *)(uintptr_t)(a3))
