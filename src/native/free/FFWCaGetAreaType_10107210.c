/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107210 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFWCaGetAreaType_10107210.h"

void FFWCaGetAreaType(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_10107210_3 *param_4, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if ((*(struct x_menu_conf1 **)((unsigned char *)param_4 + ((uint16_t)(param_1 & param_2)) * XI_BY(12, 20))) == 0)
    {
        goto L_10107250;
    }
    eax = (uintptr_t)(*(struct x_menu_conf1 **)((unsigned char *)param_4 + ((uint16_t)(param_1 & param_2)) * XI_BY(12, 20)));
    if (eax == 0)
    {
        goto L_10107250;
    }
    if (param_3 == 0u)
    {
        goto L_10107246;
    }
    if (param_3 == 1u)
    {
        goto L_10107252;
    }
    if (param_3 != 2u)
    {
        goto L_10107250;
    }
    {
        *out_eax = *(uint32_t *)((unsigned char *)param_4 + XI_BY(0x4, 0x8) + ((uint16_t)(param_1 & param_2)) * XI_BY(12, 20));
        return;
    }
L_10107246:;
    if ((*(struct x_menu_conf1 **)((unsigned char *)param_4 + XI_BY(0x8, 0xc) + ((uint16_t)(param_1 & param_2)) * XI_BY(12, 20))) == 0)
    {
        goto L_10107252;
    }
    ecx = (uintptr_t)(*(struct x_menu_conf1 **)((unsigned char *)param_4 + XI_BY(0x8, 0xc) + ((uint16_t)(param_1 & param_2)) * XI_BY(12, 20)));
    {
        *out_eax = ecx;
        return;
    }
L_10107250:;
    eax = 0u;
L_10107252:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaGetAreaType(a0, a1, a2, a3, a4) FFWCaGetAreaType((a0), (a1), (a2), (struct o_10107210_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
