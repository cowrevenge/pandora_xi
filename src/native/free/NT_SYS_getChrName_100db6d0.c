/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db6d0 */
#define XI_TYPED
#include "NT_SYS_getChrName_100db6d0.h"

/* not converted yet: gcLoginGetChrName */
#ifdef XI_JUDGE32
#include "gcLoginGetChrName_100ef7c0.h"
#define gcLoginGetChrName(a0, a1) (gcLoginGetChrName)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetChrName(uintptr_t, uintptr_t *);
#endif
struct o_10002760_0 *NT_SYS_getChrName(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_10002760_0 *eax;
    struct o_10002760_0 *t1;
    reg_eax = param_1;
    t1 = (gcLoginGetChrName(param_1, &pnx_callee_eax), ((struct o_10002760_0 *)pnx_callee_eax));
    eax = t1;
    return eax;
}

#undef gcLoginGetChrName

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getChrName(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NT_SYS_getChrName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
