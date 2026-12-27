/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db720 */
#define XI_TYPED
#include "NT_SYS_getJob_100db720.h"

/* not converted yet: gcLoginGetJob */
#ifdef XI_JUDGE32
#include "gcLoginGetJob_100efaf0.h"
#define gcLoginGetJob(a0, a1) (gcLoginGetJob)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetJob(uintptr_t, uintptr_t *);
#endif
void NT_SYS_getJob(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginGetJob(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef gcLoginGetJob

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getJob(a0, a1, a2, a3) NT_SYS_getJob((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
