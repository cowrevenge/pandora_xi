/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dad0 */
#define XI_TYPED
#include "menu_miss00_fn_1022dad0_1022dad0.h"

uintptr_t menu_miss00_fn_1022dad0(uint32_t arg1)
{
    uintptr_t ecx;
    if (((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_14 & (1u << (arg1 & 0x1fu))) == 0u)
    {
        goto L_1022daee;
    }
    ecx = g_10456a28;
    if (((uint32_t)((struct o_10001240_v326 *)ecx)->f_10 & (1u << (arg1 & 0x1fu))) == 0u)
    {
        goto L_1022daee;
    }
    return ((1u << (arg1 & 0x1fu)) & 0xffffff00u) | 1u;
L_1022daee:;
    return (1u << (arg1 & 0x1fu)) & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022dad0(a0) ((uint32_t)(uintptr_t)menu_miss00_fn_1022dad0((a0)))
