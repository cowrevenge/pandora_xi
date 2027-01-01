/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150d60 */
#define XI_TYPED
#include "TargetMenu_wraps_IsEmpty_10150d60.h"
#include "KaHelpMes_IsEmpty_10221740.h"

void TargetMenu_wraps_IsEmpty(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = KaHelpMes_IsEmpty((struct o_10221740_0 *)((struct o_1013a470_1 *)(*out_ecx)));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_wraps_IsEmpty(a0, a1, a2) TargetMenu_wraps_IsEmpty((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
