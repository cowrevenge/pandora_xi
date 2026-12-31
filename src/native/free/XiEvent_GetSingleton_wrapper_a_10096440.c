/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_a_10096440.h"
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"

uint32_t XiEvent_GetSingleton_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiEvent_GetSingleton((pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiEvent_GetSingleton_wrapper_a_inner_step(XI_CAST(unsigned char *, t1), arg1, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), arg1), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
