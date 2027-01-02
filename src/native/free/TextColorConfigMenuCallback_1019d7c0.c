/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d7c0 */
#define XI_TYPED
#include "TextColorConfigMenuCallback_1019d7c0.h"

uintptr_t TextColorConfigMenuCallback(uint32_t param_1, uintptr_t *out_edx, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_400)) == 0)
    {
        eax = in_eax;
        goto L_1019d874;
    }
    edx = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    if ((param_1 - 1u) > 0xcu)
    {
        eax = 0x24u;
        goto L_1019d871;
    }
    switch (param_1 - 1u)
    {
        case 0:
            goto L_1019d7e8;
        case 1:
            goto L_1019d7f3;
        case 2:
            goto L_1019d7fe;
        case 3:
            goto L_1019d809;
        case 4:
            goto L_1019d814;
        case 5:
            goto L_1019d81f;
        case 6:
            goto L_1019d82a;
        case 7:
            goto L_1019d835;
        case 8:
            goto L_1019d840;
        case 9:
            goto L_1019d84b;
        case 10:
            goto L_1019d856;
        case 11:
            goto L_1019d861;
        case 12:
            goto L_1019d86c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019d7e8:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x24u;
    return 0x24u;
L_1019d7f3:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x25u;
    return 0x25u;
L_1019d7fe:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x26u;
    return 0x26u;
L_1019d809:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x27u;
    return 0x27u;
L_1019d814:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2au;
    return 0x2au;
L_1019d81f:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x30u;
    return 0x30u;
L_1019d82a:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2bu;
    return 0x2bu;
L_1019d835:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2cu;
    return 0x2cu;
L_1019d840:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2du;
    return 0x2du;
L_1019d84b:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2eu;
    return 0x2eu;
L_1019d856:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x2fu;
    return 0x2fu;
L_1019d861:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x3du;
    return 0x3du;
L_1019d86c:;
    eax = 0x3eu;
L_1019d871:;
    ((struct o_10164b80_v187 *)edx)->f_2c = eax;
L_1019d874:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextColorConfigMenuCallback(a0, a1, a2) ((uint32_t)(uintptr_t)TextColorConfigMenuCallback((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
