/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WarnAutoOffline_1019c400.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"

uint32_t WarnAutoOffline(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xau));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-132)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x2bu);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-120)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), t1, 0x3cu, xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)));
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    t6 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t7 = machine_edx;
    *out_edx = t7;
    return t6;
    return 0u;
}
