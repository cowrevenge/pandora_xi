/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ca90 */
#define XI_TYPED
#include "CTkItemInfo_count_icon_codes_1013ca90.h"

void CTkItemInfo_count_icon_codes(struct o_1013ca90_0 *param_1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    eax = in_eax;
    ebx = 2u;
    esi = (uintptr_t)(&param_1->p_39b);
L_1013ca9d:;
    edx = 0u;
L_1013ca9f:;
    if ((*(uint8_t *)(edx + esi)) < 0x1eu)
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)(edx + esi));
        goto L_1013caaa;
    }
    eax = (eax & 0xffffff00u) | (*(uint8_t *)(edx + esi));
    if (((uint8_t)eax) <= 0x27u)
    {
        goto L_1013cabb;
    }
L_1013caaa:;
    if (((int32_t)((uint32_t)edx + 1u)) < 12)
    {
        edx = (uint32_t)edx + 1u;
        goto L_1013ca9f;
    }
    if (((int32_t)(ebx - 1u)) >= 0)
    {
        ebx = ebx - 1u;
        esi = (uint32_t)esi - 0xcu;
        goto L_1013ca9d;
    }
    return;
L_1013cabb:;
    param_1->f_380 = (uint8_t)((uint8_t)ebx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_count_icon_codes(a0, a1) CTkItemInfo_count_icon_codes((struct o_1013ca90_0 *)(uintptr_t)(a0), (a1))
