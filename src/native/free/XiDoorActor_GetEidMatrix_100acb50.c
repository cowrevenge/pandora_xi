/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acb50 */
#define XI_TYPED
#include "XiDoorActor_GetEidMatrix_100acb50.h"
#include "XiDoorActor_GetDoorMatrix_100ad300.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

uint32_t XiDoorActor_GetEidMatrix(struct o_100acb50_0 *self, uintptr_t arg1, struct o_100acb50_2 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)arg1) <= ((int32_t)t1))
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
    t3 = XiDoorActor_GetDoorMatrix((struct o_100ad300_0 *)self, (*out_eax), out_ecx, out_edx, ecx, (struct o_100aca30_v26 *)arg2);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)arg2, t3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&arg2->p_10), (uintptr_t)(&arg2->p_10), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&arg2->p_20), t8, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetEidMatrix(a0, a1, a2, a3, a4, a5, a6, a7) XiDoorActor_GetEidMatrix((struct o_100acb50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100acb50_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
