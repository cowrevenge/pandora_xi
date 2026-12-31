/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2260 */
#define XI_TYPED
#include "CTsZoneMap_Render_shared_step_101d2260.h"

void CTsZoneMap_Render_shared_step(uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if ((arg1 | arg2) != 0u)
    {
        goto L_101d227d;
    }
    ((struct o_10663188 *)&g_10662e98.f_2f0)->f_0 = 0u;
    *(&g_10662e98.f_2f4) = 0u;
    return;
L_101d227d:;
    if ((((uint32_t)((struct o_10663188 *)&g_10662e98.f_2f0)->f_0 & arg1) | ((uint32_t)(*(&g_10662e98.f_2f4)) & arg2)) == 0u)
    {
        eax = *(&g_10662e98.f_2f4);
        ecx = ((struct o_10663188 *)&g_10662e98.f_2f0)->f_0;
        goto L_101d22b0;
    }
    eax = *(&g_10662e98.f_2f4);
    ecx = ((struct o_10663188 *)&g_10662e98.f_2f0)->f_0;
    t1 = (uint32_t)ecx & (~arg1);
    ((struct o_10663188 *)&g_10662e98.f_2f0)->f_0 = t1;
    t2 = (uint32_t)eax & (~arg2);
    *(&g_10662e98.f_2f4) = t2;
    return;
L_101d22b0:;
    ((struct o_10663188 *)&g_10662e98.f_2f0)->f_0 = (uint32_t)((uint32_t)ecx | arg1);
    *(&g_10662e98.f_2f4) = (uint32_t)((uint32_t)eax | arg2);
    return;
}
