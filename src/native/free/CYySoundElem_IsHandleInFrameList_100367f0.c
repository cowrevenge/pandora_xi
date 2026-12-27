/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100367f0 */
#define XI_TYPED
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

uint32_t CYySoundElem_IsHandleInFrameList(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_10036812;
    }
    if (((int32_t)g_104638fc) <= 0)
    {
        eax = 0u;
        goto L_10036812;
    }
    eax = 0u;
    ecx = g_104638fc;
L_10036804:;
    if (g_10462590[(int32_t)eax] == arg1)
    {
        goto L_10036815;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
    {
        eax = eax + 1u;
        goto L_10036804;
    }
    eax = eax + 1u;
L_10036812:;
    return eax & 0xffffff00u;
L_10036815:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
