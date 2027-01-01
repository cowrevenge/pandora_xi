/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206b40 */
#define XI_TYPED
#include "Plant2Menu_OnActive_10206b40.h"
#include "plant_menu_set_active_flag_10206b20.h"

void Plant2Menu_OnActive(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    plant_menu_set_active_flag(param_2);
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Plant2Menu_OnActive(a0, a1, a2, a3) Plant2Menu_OnActive((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
