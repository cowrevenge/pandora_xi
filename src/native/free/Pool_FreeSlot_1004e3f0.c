/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3f0 */
#define XI_TYPED
#include "Pool_FreeSlot_1004e3f0.h"

void Pool_FreeSlot(uint32_t *param_1)
{
    uint32_t uVar1;
    struct o_1004e3f0_iVar2 *iVar2;
    uint32_t iVar3;
    iVar2 = g_1047cf7c;
    uVar1 = *param_1;
    iVar3 = ((int32_t)g_1047cf7c->a_a10[32]) + (-1);
    g_1047cf7c->a_a10[32] = iVar3;
    iVar2->a_a10[(int32_t)iVar3] = uVar1;
    return;
}
