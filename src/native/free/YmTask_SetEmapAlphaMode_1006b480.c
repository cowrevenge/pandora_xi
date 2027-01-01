/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b480 */
#define XI_TYPED
#include "YmTask_SetEmapAlphaMode_1006b480.h"

/* not converted yet: CameraCache_CacheViewProjection */
#ifdef XI_JUDGE32
#include "CameraCache_CacheViewProjection_100441c0.h"
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CameraCache_CacheViewProjection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CameraCache_CacheViewProjection(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YmTask_SetEmapAlphaMode_step_IsCursorActive */
#ifdef XI_JUDGE32
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"
#ifdef XI_STACK
#define YmTask_SetEmapAlphaMode_step_IsCursorActive(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmTask_SetEmapAlphaMode_step_IsCursorActive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmTask_SetEmapAlphaMode_step_IsCursorActive(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmTask_SetEmapAlphaMode_step_IsCursorActive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmTask_SetEmapAlphaMode_step_IsCursorActive(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmTask_SetEmapAlphaMode_step_IsCursorActive(sp, ...) (YmTask_SetEmapAlphaMode_step_IsCursorActive)(__VA_ARGS__)
#endif
/* not converted yet: Camera_SetupMatrices */
#ifdef XI_JUDGE32
#include "Camera_SetupMatrices_1006a180.h"
#ifdef XI_STACK
#define Camera_SetupMatrices(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (Camera_SetupMatrices)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define Camera_SetupMatrices(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (Camera_SetupMatrices)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void Camera_SetupMatrices(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetupMatrices(sp, ...) (Camera_SetupMatrices)(__VA_ARGS__)
#endif
void YmTask_SetEmapAlphaMode(uintptr_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (((struct o_1006b480_0 *)param_1)->f_34 == 0u)
    {
        eax = ((struct o_1006b480_0 *)param_1)->f_34;
        goto L_1006b4b7;
    }
    eax = ((struct o_1006b480_0 *)param_1)->f_34;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1006b4ba;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    reg_edx = in_edx;
    t1 = ((uint32_t)YmTask_SetEmapAlphaMode_step_IsCursorActive(-64, g_1047bfa8, reg_edx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    reg_edx = edx;
    t3 = ((uint32_t)CameraCache_CacheViewProjection((uintptr_t)g_1047bbb4, reg_ebx, reg_esi, &reg_edx));
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    reg_edx = edx;
    t5 = (Camera_SetupMatrices(-64, g_1047bfa8, 0u, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    t6 = reg_edx;
    eax = t5;
    edx = t6;
    reg_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1006b4b7:;
    t7 = ((struct o_1006b480_0 *)param_1)->f_34;
    ((struct o_1006b480_0 *)param_1)->f_34 = (uint32_t)(t7 + 1u);
L_1006b4ba:;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
}

#undef CameraCache_CacheViewProjection
#undef YmTask_SetEmapAlphaMode_step_IsCursorActive
#undef Camera_SetupMatrices

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapAlphaMode(a0, a1, a2, a3, a4) YmTask_SetEmapAlphaMode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
