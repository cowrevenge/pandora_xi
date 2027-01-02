/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258d10 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_c_10258d10.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t DmsgText_CallFreeData_on_static_object_c(uint32_t ecx, uint32_t edx, uint32_t edx_entry, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_edx = edx;
    {
        reg_edx = edx;
        return (XI_AT(0) fs_free_owned_pointer((struct o_10010d20_v859 *)(((struct o_10669444 *)&g_10668c78.a_0[0].p_7cc)), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) DmsgText_CallFreeData_on_static_object_c((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4))))
