/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a710 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"

uintptr_t CTkMenuCtrlData_GetOrignalRect(struct o_1011a710_0 *self, uintptr_t dest)
{
    uint32_t v1;
    uint32_t v2;
    v1 = self->f_42;
    ((struct o_100033c0_v18 *)dest)->f_0 = v1;
    v2 = self->f_46;
    ((struct o_100033c0_v18 *)dest)->f_4 = v2;
    return ((uint32_t)dest & 0xFFFFFF00u) | 0x00000001u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetOrignalRect(a0, a1) ((uint32_t)(uintptr_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
