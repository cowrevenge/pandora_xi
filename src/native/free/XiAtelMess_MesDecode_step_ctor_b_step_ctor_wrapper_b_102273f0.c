/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102273f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b_102273f0.h"
#include "KaBuffData_ctor_wrapper_b_10258970.h"
#include "XiAtelMess_do_GetCell_10227680.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_XiString_c_str_stub_b_102589a0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint8_t, 0x10667175u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10667175u)));
        XI_GLOBAL(uint8_t, 0x10667175u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (KaBuffData_ctor_wrapper_b(0x10667194u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        fn_103134c6(0x10227440u, 0u, edx, 0u, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((XiAtelMess_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10667194u, arg1, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    (forward_to_XiString_c_str_stub_b(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
