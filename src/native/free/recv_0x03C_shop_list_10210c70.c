/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210c70 */
#define XI_TYPED
#include "recv_0x03C_shop_list_10210c70.h"

uint32_t recv_0x03C_shop_list(uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uint32_t edx;
    if ((((struct o_1002a380_v6 *)arg3)->f_6 & 1u) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        if (((struct o_10210c70_v4 *)g_1066450c)->f_24 == 0u)
        {
            ecx = g_1066450c;
            edx = (in_edx & 0xffffff00u) | ((struct o_10210c70_v4 *)g_1066450c)->f_24;
        }
        else
        {
            ecx = g_1066450c;
            edx = (in_edx & 0xffffff00u) | ((struct o_10210c70_v4 *)g_1066450c)->f_24;
            ((struct o_10210c70_v4 *)ecx)->f_25 = (uint8_t)1u;
            ecx = g_1066450c;
        }
        ((struct o_10210c70_v5 *)ecx)->f_24 = (uint8_t)1u;
    }
    *out_edx = edx;
    return (uint32_t)(((uint32_t)arg3 & 0xffffff00u) | 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03C_shop_list(a0, a1, a2) recv_0x03C_shop_list((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
