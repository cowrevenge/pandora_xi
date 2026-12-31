/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a280 */
#define XI_TYPED
#include "menu_levmeri2_OnCreate_inner_step_1014a280.h"

uint32_t menu_levmeri2_OnCreate_inner_step(void)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_1014a28c;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_1014a28c:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_10014220_v6 *)eax)->f_40db5 & 1u);
    return (uint32_t)eax;
}
