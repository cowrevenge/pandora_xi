/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_e_1014b020.h"
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_e(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (arg1 == 1u)
    {
        *out_eax = arg5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = CTkMenuMng_fn_101614c0(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10621900u))), arg5, 0u, 0u, 0u, arg5, &pnx_callee_edx);
        if (t1 != 0u)
        {
            eax = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
    }
    return 1u;
    return eax;
}
