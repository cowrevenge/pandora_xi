/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7f0 */
#define XI_TYPED
#include "NT_SYS_setChrInfo_100db7f0.h"

/* not converted yet: gcLoginSetChrInfo */
#ifdef XI_JUDGE32
#include "gcLoginSetChrInfo_100ef950.h"
#define gcLoginSetChrInfo(a0, a1, a2) ((uintptr_t)(uint32_t)(gcLoginSetChrInfo)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t gcLoginSetChrInfo(uintptr_t, uintptr_t, uintptr_t);
#endif
void NT_SYS_setChrInfo(uintptr_t param_1, struct o_10001e70_v187 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = param_1;
    *out_eax = ((uint32_t)gcLoginSetChrInfo((*out_ecx), (uintptr_t)((struct o_10001e70_v187 *)(*out_eax)), 0u));
    return;
}

#undef gcLoginSetChrInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setChrInfo(a0, a1, a2, a3, a4) NT_SYS_setChrInfo((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
