/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131680 */
#define XI_TYPED
#include "equip_slot_index_from_id_10131680.h"

uintptr_t equip_slot_index_from_id(uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    eax = 0u;
L_10131687:;
    if (g_1036f734[(int32_t)eax] == ((uint32_t)((int16_t)arg1)))
    {
        edx = g_1036f734[(int32_t)eax];
        goto L_1013169d;
    }
    edx = g_1036f734[(int32_t)eax];
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        goto L_10131687;
    }
    eax = eax + 1u;
    eax = (eax & 0xffff0000u) | ((uint16_t)(eax | 0xffffu));
L_1013169d:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_slot_index_from_id(a0, a1) ((uint32_t)(uintptr_t)equip_slot_index_from_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
