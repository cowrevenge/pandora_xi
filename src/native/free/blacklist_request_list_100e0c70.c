/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0c70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "blacklist_request_list_100e0c70.h"
#include "gcCheckBlack_100e0aa0.h"

uint32_t blacklist_request_list(uintptr_t *arg1, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_100e0c80;
    }
    return 2u;
L_100e0c80:;
    if (((struct o_10014220_v6 *)ecx)->f_1a698 == 1u)
    {
        goto L_100e0c94;
    }
    gcCheckBlack(reg_edx, reg_edx, &pnx_callee_eax, &reg_edx);
    return 2u;
L_100e0c94:;
    if (((struct o_10014220_v6 *)ecx)->f_1a6a0 != 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10014220_v6 *)ecx)->f_1a6a0;
        goto L_100e0ca7;
    }
    return 1u;
L_100e0ca7:;
    if ((*(uint16_t *)((unsigned char *)ecx + XI_BY(0x1a6a8, 0x1ad30) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * 28)) != 0xffffu)
    {
        eax = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * 28));
        goto L_100e0ccb;
    }
    return 1u;
L_100e0ccb:;
    ((struct o_10014220_v6 *)ecx)->f_1a698 = (uint8_t)2u;
    *arg1 = eax + 8u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a69c_2 = (uint16_t)((struct o_100e0c70_v14 *)eax)->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define blacklist_request_list(a0, a1, a2) blacklist_request_list((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
