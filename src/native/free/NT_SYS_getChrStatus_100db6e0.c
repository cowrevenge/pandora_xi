/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db6e0 */
#define XI_TYPED
#include "NT_SYS_getChrStatus_100db6e0.h"

/* not converted yet: gcLoginGetChrStatus */
#ifdef XI_JUDGE32
#include "gcLoginGetChrStatus_100ef7e0.h"
#define gcLoginGetChrStatus(a0, a1) (gcLoginGetChrStatus)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetChrStatus(uintptr_t, uintptr_t *);
#endif
uintptr_t NT_SYS_getChrStatus(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (gcLoginGetChrStatus(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

#undef gcLoginGetChrStatus

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getChrStatus(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NT_SYS_getChrStatus((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
