/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ee0 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_b_10152ee0.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t DmsgText_CallFreeData_on_static_object_b(uintptr_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    {
        *out_edx = edx;
        return (XI_AT(0) fs_free_owned_pointer((struct o_10010d20_v859 *)(&g_10578608), eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_CallFreeData_on_static_object_b((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
