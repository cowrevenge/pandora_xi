/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

uint32_t MenuPanels_RotateBytesByBitCount(struct o_1021e870_0 *arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = arg1->f_b;
    t2 = arg1->f_2;
    t3 = (((((((((t2 >> 6u) & 1u) - ((t1 >> 6u) & 1u)) - ((t1 >> 5u) & 1u)) - ((t1 >> 4u) & 1u)) - ((t1 >> 3u) & 1u)) - ((t1 >> 2u) & 1u)) - ((t1 >> 1u) & 1u)) + ((t2 >> 5u) & 1u)) + ((t2 >> 4u) & 1u);
    t4 = arg1->f_c;
    t5 = ((((((((t3 + ((t2 >> 1u) & 1u)) + ((t2 >> 2u) & 1u)) + ((t2 >> 3u) & 1u)) - (t1 >> 7u)) + ((t4 >> 6u) & 1u)) + ((t4 >> 5u) & 1u)) + ((t4 >> 4u) & 1u)) + ((t4 >> 3u) & 1u)) + ((t4 >> 2u) & 1u);
    t6 = xi_divs((((((t5 + (t2 >> 7u)) + ((t4 >> 1u) & 1u)) - (t1 & 1u)) + (t4 >> 7u)) + (t2 & 1u)) + (t4 & 1u), 5u);
    t7 = xi_mods((((((t5 + (t2 >> 7u)) + ((t4 >> 1u) & 1u)) - (t1 & 1u)) + (t4 >> 7u)) + (t2 & 1u)) + (t4 & 1u), 5u);
    if (((int32_t)arg2) <= 0)
    {
        eax = t7;
        goto L_1021e9d7;
    }
    eax = t7;
    ecx = 0u;
    edx = (uint32_t)(((int32_t)t7) >> 0x1fu);
    esi = (t7 ^ ((uint32_t)(((int32_t)t7) >> 0x1fu))) - ((uint32_t)(((int32_t)t7) >> 0x1fu));
L_1021e975:;
    if (ecx == 2u)
    {
        goto L_1021e9d2;
    }
    if (ecx == 0xbu)
    {
        goto L_1021e9d2;
    }
    if (ecx == 0xcu)
    {
        goto L_1021e9d2;
    }
    if (esi > 4u)
    {
        goto L_1021e9d2;
    }
    switch (esi)
    {
        case 0:
            goto L_1021e990;
        case 1:
            goto L_1021e99c;
        case 2:
            goto L_1021e9a8;
        case 3:
            goto L_1021e9b5;
        case 4:
            goto L_1021e9c2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1021e990:;
    eax = (eax & 0xffffff00u) | ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) >> 7u);
    edx = (edx & 0xffffff00u) | ((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) * 2u));
L_1021e9cd:;
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(eax | edx));
    eax = (eax & 0xffffff00u) | ((uint8_t)(eax | edx));
L_1021e9d2:;
    if (((int32_t)(ecx + 1u)) < ((int32_t)arg2))
    {
        ecx = ecx + 1u;
        goto L_1021e975;
    }
L_1021e9d7:;
    return eax;
L_1021e99c:;
    eax = (eax & 0xffffff00u) | ((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) << 7u));
    edx = (edx & 0xffffff00u) | ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) >> 1u);
    goto L_1021e9cd;
L_1021e9a8:;
    eax = (eax & 0xffffff00u) | ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) >> 6u);
    edx = (edx & 0xffffff00u) | ((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) << 2u));
    goto L_1021e9cd;
L_1021e9b5:;
    eax = (eax & 0xffffff00u) | ((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) << 6u));
    edx = (edx & 0xffffff00u) | ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) >> 2u);
    goto L_1021e9cd;
L_1021e9c2:;
    eax = (eax & 0xffffff00u) | ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) >> 5u);
    edx = (edx & 0xffffff00u) | ((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)ecx) * XI_BY(1, 5))) << 3u));
    goto L_1021e9cd;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_RotateBytesByBitCount(a0, a1) MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)(uintptr_t)(a0), (a1))
