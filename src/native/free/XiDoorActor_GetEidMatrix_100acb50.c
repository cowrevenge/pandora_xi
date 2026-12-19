/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_GetEidMatrix_100acb50.h"
#include "XiDoorActor_GetDoorMatrix_100ad300.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

uint32_t XiDoorActor_GetEidMatrix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    if ((int32_t)arg1 <= (int32_t)t1)
    {
        eax = t1;
        ecx = arg1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        ecx = 0u;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(XiDoorActor_GetDoorMatrix((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    (YmCameraManager_fn_100274b0(arg2, t3, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t8 = (YmCameraManager_fn_100274b0(arg2 + 0x10u, arg2 + 0x10u, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t11 = (YmCameraManager_fn_100274b0(arg2 + 0x20u, t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
    return eax;
}
