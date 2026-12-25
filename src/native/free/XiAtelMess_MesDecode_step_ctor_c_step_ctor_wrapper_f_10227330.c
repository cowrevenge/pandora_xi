/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f_10227330.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

void XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((XI_GLOBAL(uint8_t, 0x10667190u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10667190u)));
        XI_GLOBAL(uint8_t, 0x10667190u) = (uint8_t)((uint8_t)(ecx | 1u));
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (KaBuffData_ctor_wrapper_f(0x106671a4u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_edx = t2;
        fn_103134c6(0x10227380u, 0u, edx, 0u, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((KaMenuBuff_do_GetCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106671a4u, arg1, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    (forward_to_XiString_c_str_stub_c(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
