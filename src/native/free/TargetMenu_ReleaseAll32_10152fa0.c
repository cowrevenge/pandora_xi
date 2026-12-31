/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152fa0 */
#define XI_TYPED
#include "TargetMenu_ReleaseAll32_10152fa0.h"
#include "TargetMenu_ReleaseOne_10152fc0.h"

void TargetMenu_ReleaseAll32(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    char cVar1;
    uint8_t uVar2;
    uint32_t iVar3;
    uVar2 = 1;
    iVar3 = 0;
    do
    {
        cVar1 = ((XI_AT(-16) TargetMenu_ReleaseOne(iVar3, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            uVar2 = 0;
        }
        iVar3 = iVar3 + 1;
    }
    while (iVar3 < 0x20);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)uVar2) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ReleaseAll32(a0, a1, a2, a3, a4) (XI_SP(a0) TargetMenu_ReleaseAll32((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
