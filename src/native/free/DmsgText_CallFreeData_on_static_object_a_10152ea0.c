/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ea0 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_a_10152ea0.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t DmsgText_CallFreeData_on_static_object_a(uintptr_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    {
        *out_edx = edx;
        return (XI_AT(0) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_10578498), eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) DmsgText_CallFreeData_on_static_object_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
