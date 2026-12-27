/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159f00 */
#define XI_TYPED
#include "TargetMenu_FindRange_wrapper_10159f00.h"

/* not converted yet: TargetMenu_FindRange */
#ifdef XI_JUDGE32
#include "TargetMenu_FindRange_10159eb0.h"
#define TargetMenu_FindRange(a0, a1, a2) ((uintptr_t)(uint32_t)(TargetMenu_FindRange)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t TargetMenu_FindRange(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t TargetMenu_FindRange_wrapper(uintptr_t param, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = TargetMenu_FindRange(param, 0u, out_edx);
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)((eax != 0u) ? 1u : 0u));
    *out_edx = edx;
    return eax;
    return eax;
}

#undef TargetMenu_FindRange

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FindRange_wrapper(a0, a1, a2, a3, a4) TargetMenu_FindRange_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
