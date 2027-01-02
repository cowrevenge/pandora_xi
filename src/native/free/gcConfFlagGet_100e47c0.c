/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e47c0 */
#define XI_TYPED
#include "gcConfFlagGet_100e47c0.h"

uintptr_t gcConfFlagGet(uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t t1;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e485b;
    }
    eax = g_104dfd98;
    if ((uint32_t)arg1 > 0xbu)
    {
        goto L_100e485b;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_100e47e1;
        case 1:
            goto L_100e47ed;
        case 2:
            goto L_100e47f8;
        case 3:
            goto L_100e4801;
        case 5:
            goto L_100e480d;
        case 6:
            goto L_100e4819;
        case 7:
            goto L_100e4823;
        case 8:
            goto L_100e482c;
        case 9:
            goto L_100e4837;
        case 10:
            goto L_100e4843;
        case 11:
            goto L_100e484f;
        case 4:
            goto L_100e485b;
        default:
            XI_TRAP(0x0e47dau, "switch");
    }
    return 0;
L_100e47e1:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfd8_1 >> 2u) & 1u);
L_100e47ed:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfd8_1 >> 1u) & 1u);
L_100e47f8:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_10014220_v6 *)eax)->f_2cfd8_1 & 1u);
L_100e4801:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfd8_1 >> 3u) & 3u);
L_100e480d:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfd9_1 >> 6u) & 1u);
L_100e4819:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_10014220_v6 *)eax)->f_2cfd9_1 >> 7u);
L_100e4823:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_10014220_v6 *)eax)->f_2cfdb_1 & 1u);
L_100e482c:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfdb_1 >> 1u) & 1u);
L_100e4837:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfdb_1 >> 2u) & 1u);
L_100e4843:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfdb_1 >> 3u) & 1u);
L_100e484f:;
    return ((uint32_t)eax & 0xffffff00u) | ((((struct o_10014220_v6 *)eax)->f_2cfdb_1 >> 5u) & 1u);
L_100e485b:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfFlagGet(a0) ((uint32_t)(uintptr_t)gcConfFlagGet((uintptr_t)(uintptr_t)(a0)))
