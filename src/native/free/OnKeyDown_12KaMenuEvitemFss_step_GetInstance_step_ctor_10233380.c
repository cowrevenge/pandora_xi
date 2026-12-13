/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "OnKeyDown_wraps_do_WrapLine_101172a0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    (KaBuffData_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), in_edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = arg2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1025c190u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), arg4);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t3 = 0x12du - arg3 * 6u - arg2;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_edx = t2;
    t4 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_edx = t6;
    t7 = (OnKeyDown_wraps_do_WrapLine(t4, xi_ld32(pnx_sp0 + (-24)), 0u, 0u, 0u, 0u), 0u);
    t8 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t3));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t7));
    (XiString_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u), 0u);
    return;
}
