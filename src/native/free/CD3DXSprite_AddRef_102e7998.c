/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7998 */
#define XI_TYPED
#include "CD3DXSprite_AddRef_102e7998.h"

uint32_t CD3DXSprite_AddRef(uint32_t param, uint32_t eax)
{
    uintptr_t addr = param + 4u;
    *((uint32_t *)addr) = (uint32_t)((*((uint32_t *)addr)) + 1u);
    return *((uint32_t *)addr);
    return 0u;
}
