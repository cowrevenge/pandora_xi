/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2260 */
#define XI_TYPED
#include "CTsZoneMap_Render_shared_step_101d2260.h"

void CTsZoneMap_Render_shared_step(uint32_t arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((arg1 | arg2) != 0u)
    {
        goto L_101d227d;
    }
    g_10662f78.f_210 = 0u;
    g_10662f78.f_214 = 0u;
    return;
L_101d227d:;
    if (((g_10662f78.f_210 & arg1) | (g_10662f78.f_214 & arg2)) == 0u)
    {
        eax = g_10662f78.f_214;
        ecx = g_10662f78.f_210;
        goto L_101d22b0;
    }
    eax = g_10662f78.f_214;
    ecx = g_10662f78.f_210;
    t1 = ecx & (~arg1);
    g_10662f78.f_210 = t1;
    t2 = eax & (~arg2);
    g_10662f78.f_214 = t2;
    return;
L_101d22b0:;
    g_10662f78.f_210 = (uint32_t)(ecx | arg1);
    g_10662f78.f_214 = (uint32_t)(eax | arg2);
    return;
}
