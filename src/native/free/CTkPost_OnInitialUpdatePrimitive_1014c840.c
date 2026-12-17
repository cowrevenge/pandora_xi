/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnInitialUpdatePrimitive_1014c840.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t CTkPost_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    xi_st32(self + (20), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = in_edx;
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 9u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
