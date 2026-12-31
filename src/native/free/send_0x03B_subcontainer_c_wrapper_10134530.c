/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134530 */
#define XI_TYPED
#include "send_0x03B_subcontainer_c_wrapper_10134530.h"
#include "send_0x03B_subcontainer_c_100ed530.h"

uintptr_t send_0x03B_subcontainer_c_wrapper(uintptr_t self, uint32_t in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (arg_0x8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x8;
        goto L_1013455a;
    }
    if (g_105781b8 == 0)
    {
        eax = g_105781b8;
        goto L_1013455a;
    }
    eax = g_105781b8;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10130e40_v74 *)eax)->f_14f));
    t2 = ((struct o_10130e40_v74 *)eax)->f_150;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    return (XI_AT(0) send_0x03B_subcontainer_c(t1, t2, &pnx_callee_eax, &pnx_callee_ecx));
L_1013455a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x03B_subcontainer_c_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) send_0x03B_subcontainer_c_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
