/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_SetColorFujito_10129d40.h"
#include "fn_10313683_10313683.h"

uint32_t CTkMsgWinData_SetColorFujito(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const unsigned char *param_addr = pnx_sp0 + (4);
    const uint32_t param_val = arg_0x4;

    const uint32_t edx = arg_0x4;
    (fn_10313683(XI_CAST(unsigned char *, param_val), 0x1036f1a0u, (uint32_t)(uintptr_t)(param_addr), 0u, edx, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    uint32_t eax = 0u;
    uint8_t dl = (XI_GLOBAL(uint8_t, 0x1036e6e8u));
    const uint8_t cl = 0x8fu;

    if (dl != cl)
    {
        for (;;)
        {
            dl = xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + eax * 8u));
            ++eax;
            if (dl == cl)
                break;
        }
    }


    XI_GLOBAL(uint8_t, 0x1036e88au) = (uint8_t)(cl);
;
    xi_st32(XI_PTR(unsigned char *, 0x1036e6ecu + eax * 8u), (uint32_t)(edx));

    *out_edx = edx;
    return eax;
    return eax;
}
