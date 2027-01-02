/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021b70 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_set_pos_and_make_matrix_10021b70.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

/* not converted yet: YmCameraManager_MakeMatrix */
#ifdef XI_JUDGE32
#include "YmCameraManager_MakeMatrix_10021c10.h"
#ifdef XI_STACK
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t YmCameraManager_MakeMatrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCameraManager_MakeMatrix(sp, ...) (YmCameraManager_MakeMatrix)(__VA_ARGS__)
#endif
void YmCameraManager_YmCameraManager_set_pos_and_make_matrix(struct o_10021b70_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    YmCameraManager_MakeMatrix(-8, (uintptr_t)param_1, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_ecx = (uintptr_t)(&param_1->p_60);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&param_1->p_60), (struct o_10026eb0_1 *)(&param_1->p_44), &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    ecx = t2;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&param_1->p_6c), (struct o_10026eb0_1 *)(&param_1->p_50), &pnx_callee_eax, out_edx);
    t3 = param_1->f_5c;
    param_1->f_78 = t3;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&param_1->p_4);
        return;
    }
}

#undef YmCameraManager_MakeMatrix

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_set_pos_and_make_matrix(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YmCameraManager_YmCameraManager_set_pos_and_make_matrix((struct o_10021b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
