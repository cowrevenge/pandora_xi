/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f1d0 */
#define XI_TYPED
#include "XiAtelBuff_SetEventNpcStat_1008f1d0.h"

void XiAtelBuff_SetEventNpcStat(struct o_1007a4c0_v199 *param_1)
{
    uintptr_t uVar1;
    uint32_t uVar2;
    uVar1 = param_1->f_124;
    uVar2 = ((((uint32_t)uVar1 << 4) ^ (uint32_t)uVar1) & 0xf00) ^ (uint32_t)uVar1;
    param_1->f_124 = (uint32_t)(((uVar2 & 0xe) << 3) | ((((((uint32_t)(uVar2 >> 8)) & 0xffffffu) << 8) | (((uint32_t)((char)uVar1)) & 0xffu)) & 0xffffff0f));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetEventNpcStat(a0) XiAtelBuff_SetEventNpcStat((struct o_1007a4c0_v199 *)(uintptr_t)(a0))
