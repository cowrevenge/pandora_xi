/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e778a */
#define XI_TYPED
#include "CD3DXFont_AddRef_102e778a.h"

uint32_t CD3DXFont_AddRef(uint32_t param)
{
    uintptr_t addr = param + 4u;
    uint32_t old = ((struct o_100013c0_t3 *)addr)->f_0;
    uint32_t next = old + 1u;
    ((struct o_100013c0_t3 *)addr)->f_0 = next;
    return ((struct o_100013c0_t3 *)addr)->f_0;
    return 0u;
}
