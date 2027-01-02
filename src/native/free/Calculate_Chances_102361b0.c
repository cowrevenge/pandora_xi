/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102361b0 */
#define XI_TYPED
#include "Calculate_Chances_102361b0.h"

void Calculate_Chances(void)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    edi = (uintptr_t)(((struct o_10668f18 *)&g_10668c78.a_0[0].p_2a0));
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *((uint32_t *)&g_10668c78.a_0[0].p_320) = (uint32_t)eax;
    *((uint32_t *)&g_10668c78.a_0[0].p_324) = (uint32_t)eax;
    *((uint32_t *)&g_10668c78.a_0[0].p_328) = (uint32_t)eax;
    *((uint32_t *)&g_10668c78.a_0[0].p_32c) = (uint32_t)eax;
    *((uint32_t *)&g_10668c78.a_0[0].p_330) = (uint32_t)eax;
    edx = (uintptr_t)(&g_10387718);
    ebx = 0u;
    edi = (uintptr_t)(((struct o_10668f18 *)&g_10668c78.a_0[0].p_2a0));
L_102361e7:;
    eax = (uintptr_t)(((uint32_t *)&g_10668c78.a_0[0].p_320));
    esi = *((uint32_t *)edi);
L_102361ee:;
    t1 = (*((uint32_t *)eax)) + (*((uint32_t *)edx));
    t2 = *((uint32_t *)edx);
    *((uint32_t *)eax) = t1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_334)))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        ebx = ebx + t2;
        esi = esi + t2;
        goto L_102361ee;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    ebx = ebx + t2;
    esi = esi + t2;
    *((uint32_t *)edi) = esi;
    if ((uintptr_t)(((uint32_t *)edi) + (1)) < (uintptr_t)(((uint32_t *)&g_10668c78.a_0[0].p_320)))
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_102361e7;
    }
    *((uint32_t *)&g_10668c78.a_0[0].p_284) = ebx;
    return;
}
