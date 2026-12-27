/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023df00 */
#define XI_TYPED
#include "IwClearCharInfo_1023df00.h"

/* not converted yet: NT_SYS_setChrName */
#ifdef XI_JUDGE32
#include "NT_SYS_setChrName_100db810.h"
#define NT_SYS_setChrName(a0, a1, a2, a3, a4) (NT_SYS_setChrName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void NT_SYS_setChrName(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void IwClearCharInfo(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_ecx = g_103601bc;
    (NT_SYS_setChrName((*out_eax), (uintptr_t)(&g_1034f2b8), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = 0;
    return;
}

#undef NT_SYS_setChrName

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwClearCharInfo(a0, a1, a2, a3) IwClearCharInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
