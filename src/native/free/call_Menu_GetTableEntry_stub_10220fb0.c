/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220fb0 */
#define XI_TYPED
#include "call_Menu_GetTableEntry_stub_10220fb0.h"

/* not converted yet: Menu_GetTableEntry */
#ifdef XI_JUDGE32
#include "Menu_GetTableEntry_10220cf0.h"
#define Menu_GetTableEntry(a0, a1) ((uintptr_t)(uint32_t)(Menu_GetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t Menu_GetTableEntry(uintptr_t, uintptr_t);
#endif
void call_Menu_GetTableEntry_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = Menu_GetTableEntry(6u, 63u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_Menu_GetTableEntry_stub(a0, a1, a2) call_Menu_GetTableEntry_stub((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
