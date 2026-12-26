/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_e_1014b020.h"
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_e(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (arg1 == 1u)
    {
        *out_eax = arg5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CTkMenuMng_fn_101614c0(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10621900u))), arg5, 0u, 0u, 0u, (pnx_esp - 0x8u), arg5, &pnx_callee_edx);
        if (t1 != 0u)
        {
            eax = t1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
        }
    }
    return 1u;
    return eax;
}
