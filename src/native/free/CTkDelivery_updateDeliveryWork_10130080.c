/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_updateDeliveryWork_10130080.h"

void CTkDelivery_updateDeliveryWork(struct o_10130080_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t eax;
    if (((int32_t)param_2) < 0)
    {
        goto L_101300f9;
    }
    if (((int32_t)param_2) >= 8)
    {
        goto L_101300f9;
    }
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)param_2)].f_0 - 1u) > 0xfu)
    {
        goto L_101300f9;
    }
    edx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)param_2)]);
    esi = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)param_2)].f_0 - 1u;
    switch (esi)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            goto L_101300c1;
        case 5:
            ;
        case 6:
            goto L_101300f9;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101300c1:;
    *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x14, 0x28) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = (uint8_t)0u;
    t2 = ((struct o_10130080_v8 *)edx)->f_0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t2;
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = (uint16_t)((struct o_10130080_v8 *)edx)->f_20;
    t3 = ((struct o_10130080_v8 *)edx)->f_28;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x20, 0x40) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t3;
    t4 = ((struct o_10130080_v8 *)edx)->f_1c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x24, 0x48) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t4;
    t5 = ((struct o_10130080_v8 *)edx)->f_4;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t5;
    t6 = ((struct o_10130080_v8 *)edx)->f_8;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x2c, 0x58) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t6;
    t7 = ((struct o_10130080_v8 *)edx)->f_c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t7;
    t8 = ((struct o_10130080_v8 *)edx)->f_10;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)param_2)) * XI_BY(52, 104)) = t8;
L_101300f9:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_updateDeliveryWork(a0, a1, a2) CTkDelivery_updateDeliveryWork((struct o_10130080_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
