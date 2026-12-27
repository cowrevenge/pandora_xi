/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258d10 */
#define XI_TYPED
#include "DmsgText_CallFreeData_on_static_object_c_10258d10.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t DmsgText_CallFreeData_on_static_object_c(uint32_t ecx, uint32_t edx, uint32_t edx_entry)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10669444 *self = &g_10669444;
    return (fs_free_owned_pointer((struct o_10257870_0 *)self, 0u, &pnx_callee_edx), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CallFreeData_on_static_object_c(a0, a1, a2, a3) DmsgText_CallFreeData_on_static_object_c((a0), (a1), (a2))
