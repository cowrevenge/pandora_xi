/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021d90 */
#define XI_TYPED
#include "YmCameraManager_do_SetPosition_10021d90.h"
#include "Camera_SetPosition_1001e760.h"
#include "YmDB_SetProjection_10015290.h"

/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#ifdef XI_STACK
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetTargetIfMoved(sp, ...) (Camera_SetTargetIfMoved)(__VA_ARGS__)
#endif
uint32_t YmCameraManager_do_SetPosition(struct o_10021d90_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d6;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t7;
    uint32_t t8;
    *out_eax = (uintptr_t)(&self->p_f8);
    *out_edx = in_edx;
    t1 = (Camera_SetPosition((uintptr_t)self, (uintptr_t)(&self->p_f8), out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (*out_edx);
    t3 = Camera_SetTargetIfMoved(-12, (uintptr_t)self, (uintptr_t)(&self->p_104), 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = self->f_114;
    d6 = (double)self->f_110;
    self->f_5c = (float)((float)d6);
    *out_edx = t5;
    t7 = (YmDB_SetProjection(t5, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

#undef Camera_SetTargetIfMoved

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_do_SetPosition(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmCameraManager_do_SetPosition((struct o_10021d90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
