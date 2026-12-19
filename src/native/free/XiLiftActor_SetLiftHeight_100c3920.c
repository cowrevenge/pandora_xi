/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_SetLiftHeight_100c3920.h"
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"

void XiLiftActor_SetLiftHeight(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-72)));
    t1 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        edx = t2;
        goto L_100c3960;
    }
    edx = t2;
    esi = 0u;
L_100c3932: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t3 = (uint32_t)(uintptr_t)(XiLiftActor_GetLiftMatrix((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    t4 = (uint32_t)(uintptr_t)((XiLiftActor_SetLiftMatrix((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t7 = (*out_edx);
    if ((int32_t)(esi + 1u) < (int32_t)t6)
    {
        edx = t7;
        esi = esi + 1u;
        goto L_100c3932;
    }
    edx = t7;
L_100c3960: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    t8 = xi_ld32(self + (1520));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (VCalibrate2_fn_1017ad10(t8, arg1), 0u);
    xi_st32(self + (1516), (uint32_t)(arg1));
    return;
}
