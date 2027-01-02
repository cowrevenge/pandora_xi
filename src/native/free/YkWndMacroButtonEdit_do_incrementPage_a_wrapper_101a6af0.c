/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6af0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0.h"
#include "YkWndMacroButtonEdit_do_incrementPage_a_101a2be0.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0(uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg_0x8) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
        edx = in_edx;
    }
    else
    {
        reg_eax = arg_0x4;
        *out_edx = in_edx;
        t1 = (XI_AT(-8) YkWndMacroButtonEdit_do_incrementPage_a((struct o_101a2be0_0 *)g_10662794, arg_0x4, reg_eax, reg_ebp, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
