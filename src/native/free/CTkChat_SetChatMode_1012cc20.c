/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012cc20 */
#define XI_TYPED
#include "CTkChat_SetChatMode_1012cc20.h"

uint32_t CTkChat_SetChatMode(uint32_t arg1)
{
    uint32_t t1;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 7u)
    {
        goto L_1012cc98;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            ;
        case 7:
            goto L_1012cc32;
        case 2:
            goto L_1012cc43;
        case 6:
            goto L_1012cc54;
        case 3:
            goto L_1012cc65;
        case 4:
            goto L_1012cc76;
        case 5:
            goto L_1012cc87;
        case 0:
            goto L_1012cc98;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012cc32:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 4u;
    return 4u;
L_1012cc43:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 5u;
    return 5u;
L_1012cc54:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 2u;
    return 2u;
L_1012cc65:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 6u;
    return 6u;
L_1012cc76:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 7u;
    return 7u;
L_1012cc87:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 8u;
    return 8u;
L_1012cc98:;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_1c = 1u;
    return 1u;
}
