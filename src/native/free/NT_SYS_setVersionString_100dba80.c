/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba80 */
#define XI_TYPED
#include "NT_SYS_setVersionString_100dba80.h"

/* not converted yet: gcLoginSetVersionString */
#ifdef XI_JUDGE32
#include "gcLoginSetVersionString_100efa60.h"
#define gcLoginSetVersionString(a0, a1) (gcLoginSetVersionString)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginSetVersionString(uintptr_t, uintptr_t *);
#endif
void NT_SYS_setVersionString(uint32_t param_1, struct o_100dba80_1 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginSetVersionString((uintptr_t)in_eax, &pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setVersionString(a0, a1, a2, a3) NT_SYS_setVersionString((a0), (struct o_100dba80_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
