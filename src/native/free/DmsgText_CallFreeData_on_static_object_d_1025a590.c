/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a590 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_d_1025a590.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t DmsgText_CallFreeData_on_static_object_d(uint32_t ecx, uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    {
        reg_edx = in_edx;
        return (XI_AT(-64) fs_free_owned_pointer((struct o_10010d20_v859 *)(((struct o_10669454 *)&g_10668c78.a_0[0].p_7dc)), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_d(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_CallFreeData_on_static_object_d((a0), (uintptr_t)(uintptr_t)(a1), (a2)))
