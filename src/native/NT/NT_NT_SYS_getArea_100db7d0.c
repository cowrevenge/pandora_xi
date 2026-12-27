/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7d0 */
#define XI_TYPED
#include "NT_NT_SYS_getArea_100db7d0.h"

/* not converted yet: gcLoginGetArea */
#ifdef XI_JUDGE32
#include "gcLoginGetArea_100efc00.h"
#define gcLoginGetArea(a0, a1) (gcLoginGetArea)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetArea(uintptr_t, uintptr_t *);
#endif
void NT_NT_SYS_getArea(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginGetArea(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef gcLoginGetArea

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getArea(a0, a1, a2, a3) NT_NT_SYS_getArea((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
