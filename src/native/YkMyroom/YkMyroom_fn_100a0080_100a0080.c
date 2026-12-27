/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0080 */
#define XI_TYPED
#include "YkMyroom_fn_100a0080_100a0080.h"

/* not converted yet: Acter_IndexIfMatchesKinds */
#ifdef XI_JUDGE32
#include "Acter_IndexIfMatchesKinds_100a0010.h"
#define Acter_IndexIfMatchesKinds(a0, a1) ((uintptr_t)(uint32_t)(Acter_IndexIfMatchesKinds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t Acter_IndexIfMatchesKinds(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkMyroom_fn_100fc300 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_100fc300_100fc300.h"
#define YkMyroom_fn_100fc300(a0) (YkMyroom_fn_100fc300)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkMyroom_fn_100fc300(uintptr_t *);
#endif
void YkMyroom_fn_100a0080(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    short sVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    uVar2 = (YkMyroom_fn_100fc300(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if ((((short)uVar2) != 0) && (sVar1 = ((uint32_t)Acter_IndexIfMatchesKinds(uVar2, in_eax)), sVar1 != 0))
    {
        return;
    }
    iVar3 = 0;
    do
    {
        sVar1 = ((uint32_t)Acter_IndexIfMatchesKinds(iVar3, in_eax));
        if (sVar1 != 0)
        {
            return;
        }
        iVar3 = iVar3 + 1;
    }
    while (iVar3 < 0x900);
    return;
}

#undef Acter_IndexIfMatchesKinds
#undef YkMyroom_fn_100fc300

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_100a0080(a0, a1, a2) YkMyroom_fn_100a0080((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
