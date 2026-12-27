/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027620 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"

/* not converted yet: KzCloth_PossibleCollisionSphere */
#ifdef XI_JUDGE32
#include "KzCloth_PossibleCollisionSphere_100275d0.h"
#define KzCloth_PossibleCollisionSphere(a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(KzCloth_PossibleCollisionSphere)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t KzCloth_PossibleCollisionSphere(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    ((uint32_t)KzCloth_PossibleCollisionSphere((*out_ecx), (*out_eax), &pnx_callee_st, &pnx_callee_top, 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(a0, a1, a2, a3, a4, a5) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
