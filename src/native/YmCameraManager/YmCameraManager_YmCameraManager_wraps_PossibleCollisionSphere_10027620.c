/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027620 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "KzCloth_PossibleCollisionSphere_100275d0.h"

void YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    XI_ENTER
    double d2;
    uint32_t eax;
    uint32_t t1;
    double x0;
    *out_eax = param_2;
    t1 = (uint32_t)(XI_AT(-12) KzCloth_PossibleCollisionSphere((struct o_10003890_v392 *)param_1, (struct o_10003890_v392 *)param_2, pnx_st, pnx_top, 0x27fu, out_edx));
    d2 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    x0 = d2;
    xi_fpush(pnx_st, pnx_top, x0);
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
