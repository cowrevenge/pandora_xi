/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101339f0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_is_inspected_actor_valid_101339f0.h"
#include "XiAtelBuff_CheckId_1008b380.h"

/* not converted yet: gcEquipInspectedUniqNo */
#ifdef XI_JUDGE32
#include "gcEquipInspectedUniqNo_100e56e0.h"
#define gcEquipInspectedUniqNo(a0) (gcEquipInspectedUniqNo)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcEquipInspectedUniqNo(uintptr_t *);
#endif
/* not converted yet: TargetMenu_Is1FFDifferentFromActer */
#ifdef XI_JUDGE32
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"
#define TargetMenu_Is1FFDifferentFromActer(a0, a1) ((uintptr_t)(uint32_t)(TargetMenu_Is1FFDifferentFromActer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TargetMenu_Is1FFDifferentFromActer(uintptr_t, uintptr_t);
#endif
void CTkInspect_CTkInspect_is_inspected_actor_valid(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_101339f0_v6 *this;
    uintptr_t uVar1;
    uintptr_t uVar2;
    uintptr_t puVar3;
    uVar1 = (gcEquipInspectedUniqNo(out_eax), (*out_eax));
    uVar2 = uVar1;
    if (uVar1 != 0)
    {
        puVar3 = (uintptr_t)(g_10481af0);
        do
        {
            this = *((struct o_101339f0_v6 **)puVar3);
            if (this != 0)
            {
                uVar2 = (XiAtelBuff_CheckId((struct o_1008b380_0 *)this, uVar1, out_eax), (*out_eax));
                if (uVar2 != 0)
                {
                    uVar2 = ((uint32_t)TargetMenu_Is1FFDifferentFromActer((uintptr_t)((void *)(*out_ecx)), (uintptr_t)this));
                    *out_eax = (uint32_t)uVar2;
                    return;
                }
            }
            puVar3 = (uintptr_t)(((struct o_101339f0_v6 **)puVar3) + (1));
        }
        while (puVar3 < (uintptr_t)(&g_10482ef0));
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)((uint32_t)uVar2 & 0xffffff00)) & 0xffu));
    return;
}

#undef gcEquipInspectedUniqNo
#undef TargetMenu_Is1FFDifferentFromActer

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_is_inspected_actor_valid(a0, a1, a2) CTkInspect_CTkInspect_is_inspected_actor_valid((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
