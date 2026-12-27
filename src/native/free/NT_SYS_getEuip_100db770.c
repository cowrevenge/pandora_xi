/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db770 */
#define XI_TYPED
#include "NT_SYS_getEuip_100db770.h"

/* not converted yet: gcLoginGetEuip */
#ifdef XI_JUDGE32
#include "gcLoginGetEuip_100efbe0.h"
#define gcLoginGetEuip(a0, a1) (gcLoginGetEuip)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetEuip(uintptr_t, uintptr_t *);
#endif
void NT_SYS_getEuip(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginGetEuip(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef gcLoginGetEuip

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getEuip(a0, a1, a2, a3) NT_SYS_getEuip((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
