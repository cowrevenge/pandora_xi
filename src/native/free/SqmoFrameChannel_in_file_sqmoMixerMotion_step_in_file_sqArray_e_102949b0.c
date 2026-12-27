/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102949b0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e_102949b0.h"

/* not converted yet: Sqgx_in_file_sqArray_e */
#ifdef XI_JUDGE32
#include "Sqgx_in_file_sqArray_e_102a3890.h"
#define Sqgx_in_file_sqArray_e(a0, a1, a2, a3, a4, a5, a7, a8, a9) (Sqgx_in_file_sqArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void Sqgx_in_file_sqArray_e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e(struct o_102949b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    param_1->f_0 = 0x50007;
    param_1->f_8 = (uintptr_t)c_10294a20;
    param_1->f_c = (uintptr_t)c_10294a30;
    param_1->f_10 = (uintptr_t)c_10294aa0;
    param_1->f_14 = (uintptr_t)c_10294b80;
    param_1->f_18 = (uintptr_t)c_10295670;
    param_1->f_1c = (uintptr_t)c_10295630;
    param_1->f_20 = 0;
    param_1->f_24 = 0x3f800000;
    param_1->f_28 = 0;
    uVar1 = (Sqgx_in_file_sqArray_e(4, 4, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    param_1->f_2c = uVar1;
    param_1->f_30 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e(a0, a1, a2, a3, a4) SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e((struct o_102949b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
