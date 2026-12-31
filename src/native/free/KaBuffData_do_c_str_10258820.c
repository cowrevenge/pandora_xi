/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258820 */
#define XI_TYPED
#include "KaBuffData_do_c_str_10258820.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"

uintptr_t KaBuffData_do_c_str(struct o_10258820_0 *self, uint32_t eax, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx;
    ecx = (uintptr_t)(&self->f_4);
    *out_ecx = (uintptr_t)((struct o_1007b1c0_v283 *)ecx);
    *out_eax = (XiString_c_str((struct o_1018d470_0 *)((struct o_1007b1c0_v283 *)ecx), out_eax), (*out_eax));
    ecx = arg_0x4;
    *out_ecx = ecx;
    *out_eax = ((XI_AT(-8) XiString_Assign_cstr(ecx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_do_c_str(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KaBuffData_do_c_str((struct o_10258820_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
