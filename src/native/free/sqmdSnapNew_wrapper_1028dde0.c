/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dde0 */
#define XI_TYPED
#include "sqmdSnapNew_wrapper_1028dde0.h"
#include "sqmdSnapNew_1028dc20.h"

uintptr_t sqmdSnapNew_wrapper(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1028dde0_v9 *eax;
    struct o_1028dde0_v9 *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-4) sqmdSnapNew(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028dde0_v9 *)pnx_callee_eax));
    }
    eax = t1;
    eax->f_1c = param_1;
    eax->f_20 = param_2;
    eax->f_24 = param_3;
    eax->f_28 = param_4;
    eax->f_2c = param_5;
    eax->f_30 = param_6;
    eax->f_34 = param_7;
    eax->f_38 = param_8;
    eax->f_3c = param_9;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdSnapNew_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) sqmdSnapNew_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
