/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014da30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubB_OnInitialUpdatePrimitive_1014da30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_10312090_10312090.h"

void CTkPostSubB_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_ecx);
    t4 = xi_ld16(self + (84));
    t5 = xi_ld16(self + (86));
    xi_st16(self + (28), (uint16_t)((uint16_t)(t4 + 0x14u)));
    xi_st16(self + (30), (uint16_t)((uint16_t)(t5 + 0x1eu)));
    *out_ecx = (t3 & 0xffff0000u) | (uint16_t)(t5 + 0x1eu);
    t6 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), 0x103d3c84u, 0xfu, (t2 & 0xffff0000u) | (uint16_t)(t4 + 0x14u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_ecx);
    t8 = xi_ld16(self + (84));
    t9 = xi_ld16(self + (86));
    xi_st16(self + (20), (uint16_t)((uint16_t)(t8 + 0x12u)));
    xi_st16(self + (22), (uint16_t)((uint16_t)(t9 + 8u)));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090((uint32_t)(uintptr_t)(self + 0x24u), 0x103d3c84u, 0x1fu, (t6 & 0xffff0000u) | (uint16_t)(t8 + 0x12u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = xi_ld32(self + (8));
    xi_st16(self + (92), (uint16_t)(5u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11) + (99), (uint8_t)(0u));
    *out_edx = t10;
    return;
}
