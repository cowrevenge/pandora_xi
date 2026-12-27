/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097d20 */
#define XI_TYPED
#include "TargetActionTk_inner_step_10097d20.h"

uint32_t TargetActionTk_inner_step(uint32_t in_eax)
{
    uint32_t eax;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = in_eax;
        goto L_10097d47;
    }
    if (((uint8_t)g_10485684.f_0) == 0u)
    {
        eax = (uint8_t)g_10485684.f_0;
        goto L_10097d44;
    }
    eax = (uint8_t)g_10485684.f_0;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10097d41;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10097d47;
    }
    eax = eax - 1u;
    return (eax & 0xffffff00u) | 3u;
L_10097d41:;
    return (eax & 0xffffff00u) | 2u;
L_10097d44:;
    return (eax & 0xffffff00u) | 1u;
L_10097d47:;
    return eax & 0xffffff00u;
    return eax;
}
