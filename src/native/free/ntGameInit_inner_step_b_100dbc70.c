/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbc70 */
#define XI_TYPED
#include "ntGameInit_inner_step_b_100dbc70.h"

uint32_t ntGameInit_inner_step_b(uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    g_10492db4 = (uintptr_t)(&g_1048fed0);
    edi = (uintptr_t)(&g_1048fed0);
    eax = 0u;
    ecx = 0xbb9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = g_10492db4;
    ((struct o_100dbc70_v6 *)t1)->f_2ee1 = (uint8_t)2u;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
}
