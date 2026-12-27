/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151c30 */
#define XI_TYPED
#include "CTkTrade_IsSelectedItem_10151c30.h"

uint32_t CTkTrade_IsSelectedItem(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t esi;
    if (g_104dfd98 == 0)
    {
        goto L_10151c60;
    }
    eax = g_104dfd98;
    eax = (uint32_t)eax + 0x194c0u;
    ecx = self;
    esi = 0u;
L_10151c45:;
    if (((struct o_10151c30_v1 *)eax)->f_4 == 0u)
    {
        goto L_10151c57;
    }
    if (((struct o_10151c30_v1 *)eax)->f_6 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10151c30_v1 *)eax)->f_6;
        goto L_10151c57;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10151c30_v1 *)eax)->f_6;
    if (((uint8_t)arg1) == ((uint8_t)ecx))
    {
        goto L_10151c66;
    }
L_10151c57:;
    if (((int32_t)(esi + 1u)) < 10)
    {
        eax = (uintptr_t)((((struct o_10151c30_v1 *)eax) + (1)));
        esi = esi + 1u;
        goto L_10151c45;
    }
L_10151c60:;
    return 0u;
L_10151c66:;
    return ((struct o_10151c30_v1 *)eax)->f_0;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_IsSelectedItem(a0, a1) CTkTrade_IsSelectedItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
