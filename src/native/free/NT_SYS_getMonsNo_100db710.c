/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db710 */
#define XI_TYPED
#include "NT_SYS_getMonsNo_100db710.h"

/* not converted yet: gcLoginGetMonsNo */
#ifdef XI_JUDGE32
#include "gcLoginGetMonsNo_100efac0.h"
#define gcLoginGetMonsNo(a0, a1) (gcLoginGetMonsNo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetMonsNo(uintptr_t, uintptr_t *);
#endif
void NT_SYS_getMonsNo(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginGetMonsNo(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef gcLoginGetMonsNo

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getMonsNo(a0, a1, a2, a3) NT_SYS_getMonsNo((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
