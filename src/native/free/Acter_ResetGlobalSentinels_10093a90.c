/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093a90 */
#define XI_TYPED
#include "Acter_ResetGlobalSentinels_10093a90.h"

void Acter_ResetGlobalSentinels(void)
{
    uint32_t iVar1;
    uint32_t *puVar2;
    puVar2 = &g_104804d0;
    for (iVar1 = 200; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *puVar2 = 0;
        puVar2 = puVar2 + (1);
    }
    g_104804d8.f_0_4 = 0xffffffff;
    g_104804dc = 0xffffffff;
    if ((g_103601bc != 0) && (((int32_t)((struct o_100d9a40_v9 *)g_103601bc)->f_10) != 0))
    {
        g_10487eec.f_0_4 = 0;
    }
    return;
}
