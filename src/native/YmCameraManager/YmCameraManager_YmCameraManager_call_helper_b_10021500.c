/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021500 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_call_helper_b_10021500.h"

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
/* not converted yet: YmCameraManager_CloseUp */
#ifdef XI_JUDGE32
#include "YmCameraManager_CloseUp_1001ecb0.h"
#ifdef XI_STACK
#define YmCameraManager_CloseUp(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(YmCameraManager_CloseUp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define YmCameraManager_CloseUp(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(YmCameraManager_CloseUp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t YmCameraManager_CloseUp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmCameraManager_CloseUp(sp, ...) (YmCameraManager_CloseUp)(__VA_ARGS__)
#endif
uintptr_t YmCameraManager_YmCameraManager_call_helper_b(struct x_YmCameraManager *self, uintptr_t arg0, uint32_t arg1, uint32_t entry_esi, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = arg0;
    reg_edx = in_edx;
    t1 = Camera_SetTargetIfMoved(-12, (uintptr_t)self, arg0, reg_edi, (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_eax = eax;
    reg_edx = edx;
    t3 = YmCameraManager_CloseUp(-12, (uintptr_t)self, reg_ebx, reg_edi, reg_edx, (*out_esi), xi_as_f32(arg1), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx);
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    *out_esi = entry_esi;
    reg_edx = edx;
    return eax;
}

#undef Camera_SetTargetIfMoved
#undef YmCameraManager_CloseUp

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_call_helper_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YmCameraManager_YmCameraManager_call_helper_b((struct x_YmCameraManager *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
