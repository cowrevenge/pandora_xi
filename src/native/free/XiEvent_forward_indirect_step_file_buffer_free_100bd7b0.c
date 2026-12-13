/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"
#include "file_buffer_free_101c8230.h"

void XiEvent_forward_indirect_step_file_buffer_free(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c0u), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c0u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x858u), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x858u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7f0u), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7f0u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x788u), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x788u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t8 = machine_edx;
    t9 = ((uint32_t (*)(void))(uintptr_t)0x10155320u)();
    t10 = machine_edx;
    t11 = ((uint32_t (*)(void))(uintptr_t)0x10155100u)();
    t12 = machine_edx;
    *out_edx = t12;
    t13 = ((uint32_t (*)(void))(uintptr_t)0x1025a820u)();
    t14 = machine_edx;
    *out_edx = t14;
    t15 = ((uint32_t (*)(void))(uintptr_t)0x10259100u)();
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10259e80u)(t15, (uint32_t)(uintptr_t)(self + 0x708u), t16); return;
    return;
}
