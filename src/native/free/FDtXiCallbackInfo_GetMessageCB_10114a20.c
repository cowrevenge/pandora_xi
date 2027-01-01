/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114a20 */
#define XI_TYPED
#include "FDtXiCallbackInfo_GetMessageCB_10114a20.h"

uint32_t FDtXiCallbackInfo_GetMessageCB(uint32_t arg1)
{
    uintptr_t ecx;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        goto L_10114a5c;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    if (((int16_t)arg1) < 0)
    {
        goto L_10114a55;
    }
    if (((uint16_t)arg1) == ((struct o_10114a20_v2 *)ecx)->f_230)
    {
        goto L_10114a55;
    }
    if (((uint16_t)arg1) == (((((uint32_t)ecx & 0xffff0000u) | ((struct o_10114a20_v2 *)ecx)->f_232) + 1u) & 7u))
    {
        goto L_10114a55;
    }
    return (uint32_t)((int16_t)((((uint8_t)arg1) - 1u) & 7u));
L_10114a55:;
    return 0xffffffffu;
L_10114a5c:;
    return 0xffffffffu;
    return 0u;
}
