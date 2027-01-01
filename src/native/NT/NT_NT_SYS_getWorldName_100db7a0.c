/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7a0 */
#define XI_TYPED
#include "NT_NT_SYS_getWorldName_100db7a0.h"

/* not converted yet: gcLoginGetWorldName */
#ifdef XI_JUDGE32
#include "gcLoginGetWorldName_100efcc0.h"
#define gcLoginGetWorldName(a0, a1) (gcLoginGetWorldName)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetWorldName(uintptr_t, uintptr_t *);
#endif
struct o_10004f10_18 *NT_NT_SYS_getWorldName(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_10004f10_18 *eax;
    struct o_10004f10_18 *t1;
    reg_eax = param_1;
    t1 = (gcLoginGetWorldName(param_1, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    eax = t1;
    return eax;
}

#undef gcLoginGetWorldName

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getWorldName(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NT_NT_SYS_getWorldName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
