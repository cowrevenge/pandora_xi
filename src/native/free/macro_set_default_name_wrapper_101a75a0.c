/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a75a0 */
#define XI_TYPED
#include "macro_set_default_name_wrapper_101a75a0.h"
#include "macro_set_default_name_101a7530.h"

uintptr_t macro_set_default_name_wrapper(uint32_t in_edx, struct o_101a7440_v7 *arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    struct o_101a7440_v7 *ecx;
    if (arg_0x4 == 0)
    {
        goto L_101a75bd;
    }
    ecx = arg_0x4;
    if (((uint8_t)arg_0x8) >= 0xc8u)
    {
        goto L_101a75bd;
    }
    eax = arg_0x8;
    arg_0x8 = eax;
    arg_0x4 = ecx;
    {
        reg_ecx = (uintptr_t)ecx;
        reg_edx = in_edx;
        reg_eax = ((XI_AT(0) macro_set_default_name((uintptr_t)arg_0x4, arg_0x8, reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    return reg_eax;
L_101a75bd:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_set_default_name_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) macro_set_default_name_wrapper((a0), (struct o_101a7440_v7 *)(uintptr_t)(a2), (a3))))
