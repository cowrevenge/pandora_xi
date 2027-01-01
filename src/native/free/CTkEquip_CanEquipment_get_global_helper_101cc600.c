/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc600 */
#define XI_TYPED
#include "CTkEquip_CanEquipment_get_global_helper_101cc600.h"

uintptr_t CTkEquip_CanEquipment_get_global_helper(void)
{
    return *((uint8_t *)((unsigned char *)&g_10485684.f_0_4 + 2));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CanEquipment_get_global_helper() ((uint32_t)(uintptr_t)CTkEquip_CanEquipment_get_global_helper())
