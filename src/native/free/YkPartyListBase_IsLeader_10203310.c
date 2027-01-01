/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203310 */
#define XI_TYPED
#include "YkPartyListBase_IsLeader_10203310.h"

uint32_t YkPartyListBase_IsLeader(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_10203347;
    }
    eax = g_104dfd98;
    if (g_10664390.f_0 != ((struct o_10014220_v6 *)eax)->f_3c390)
    {
        eax = ((struct o_10014220_v6 *)eax)->f_3c390;
        ecx = g_10664390.f_0;
        goto L_1020332e;
    }
    eax = ((struct o_10014220_v6 *)eax)->f_3c390;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1020332e:;
    if ((&g_10664390.a_4[0])[0] != eax)
    {
        goto L_10203347;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10203342;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    if (ecx != 0)
    {
        goto L_10203347;
    }
L_10203342:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10203347:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}
