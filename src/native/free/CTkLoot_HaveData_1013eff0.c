/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013eff0 */
#define XI_TYPED
#include "CTkLoot_HaveData_1013eff0.h"

/* not converted yet: gcItemTrophyNum */
#ifdef XI_JUDGE32
#include "gcItemTrophyNum_100ebe60.h"
#define gcItemTrophyNum() ((uintptr_t)(uint32_t)(gcItemTrophyNum)())
#else
extern uintptr_t gcItemTrophyNum(void);
#endif
void CTkLoot_HaveData(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    *out_eax = (uint32_t)gcItemTrophyNum();
    cVar1 = (char)*out_eax;
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)('\0' < cVar1)) & 0xffu));
    return;
}

#undef gcItemTrophyNum

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_HaveData(a0, a1, a2) CTkLoot_HaveData((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
