/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba90 */
#define XI_TYPED
#include "NT_SYS_setGMWorldNo_100dba90.h"

/* not converted yet: gcLoginSetGMWorldNo */
#ifdef XI_JUDGE32
#include "gcLoginSetGMWorldNo_100efaa0.h"
#define gcLoginSetGMWorldNo(a0, a1, a2, a3) (gcLoginSetGMWorldNo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void gcLoginSetGMWorldNo(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void NT_SYS_setGMWorldNo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    (gcLoginSetGMWorldNo((uint32_t)(*out_eax), &pnx_callee_eax, &pnx_callee_ecx, out_edx), 0u);
    return;
}

#undef gcLoginSetGMWorldNo

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setGMWorldNo(a0, a1, a2, a3) NT_SYS_setGMWorldNo((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
