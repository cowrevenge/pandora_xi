/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b480 */
#define XI_TYPED
#include "YmTask_SetEmapAlphaMode_1006b480.h"

/* not converted yet: CameraCache_CacheViewProjection */
#ifdef XI_JUDGE32
#include "CameraCache_CacheViewProjection_100441c0.h"
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) (CameraCache_CacheViewProjection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CameraCache_CacheViewProjection(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmTask_SetEmapAlphaMode(struct o_1006b480_0 *param_1, uint32_t in_eax, struct o_1006b270_1 *in_ecx, uint32_t in_edx, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    if (((int32_t)param_1->f_34) == 0)
    {
        param_1->f_34 = (uint32_t)((uint32_t)(((int32_t)param_1->f_34) + 1));
        uVar1 = 0;
    }
    else
    {
        uVar1 = (uint32_t)((uint32_t)(((int32_t)param_1->f_34) - 1));
        if (((uint32_t)uVar1) == 0)
        {
            XI_CALL((uintptr_t)c_10069ee0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
            (CameraCache_CacheViewProjection((uintptr_t)in_ecx, 0u, 0u, 0u), 0u);
            uVar1 = XI_CALL((uintptr_t)c_1006a180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
            *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)uVar1) & 0xffffff00);
    return;
}

#undef CameraCache_CacheViewProjection

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapAlphaMode(a0, a1, a2, a3, a4) YmTask_SetEmapAlphaMode((struct o_1006b480_0 *)(uintptr_t)(a0), (a1), (struct o_1006b270_1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
