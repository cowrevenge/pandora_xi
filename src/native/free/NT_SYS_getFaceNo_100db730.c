/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db730 */
#define XI_TYPED
#include "NT_SYS_getFaceNo_100db730.h"

/* not converted yet: gcLoginGetFaceNo */
#ifdef XI_JUDGE32
#include "gcLoginGetFaceNo_100efb20.h"
#define gcLoginGetFaceNo(a0, a1) (gcLoginGetFaceNo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcLoginGetFaceNo(uintptr_t, uintptr_t *);
#endif
uint32_t NT_SYS_getFaceNo(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (gcLoginGetFaceNo(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

#undef gcLoginGetFaceNo

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getFaceNo(a0, a1, a2, a3) NT_SYS_getFaceNo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
