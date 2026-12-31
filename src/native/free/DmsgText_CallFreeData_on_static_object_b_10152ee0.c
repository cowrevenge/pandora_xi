/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ee0 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_b_10152ee0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t DmsgText_CallFreeData_on_static_object_b(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10578608 *target_ecx = ((struct o_10578608 *)&g_105785c8.a_8[0].f_38);
    uint32_t ret_eax = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)target_ecx, 0u, out_edx)), 0u);
    return ret_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_b(a0, a1, a2, a3, a4, a5) (XI_SP(a4) DmsgText_CallFreeData_on_static_object_b((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
