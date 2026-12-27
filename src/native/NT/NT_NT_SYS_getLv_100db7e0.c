/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7e0 */
#define XI_TYPED
#include "NT_NT_SYS_getLv_100db7e0.h"

/* not converted yet: gcLoginGetLv */
#ifdef XI_JUDGE32
#include "gcLoginGetLv_100efc40.h"
#define gcLoginGetLv(a0, a1) (gcLoginGetLv)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetLv(uintptr_t, uintptr_t *);
#endif
void NT_NT_SYS_getLv(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginGetLv(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef gcLoginGetLv

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getLv(a0, a1, a2, a3) NT_NT_SYS_getLv((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
