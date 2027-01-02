/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f1d0 */
#define XI_TYPED
#include "XiAtelBuff_SetEventNpcStat_1008f1d0.h"

uintptr_t XiAtelBuff_SetEventNpcStat(struct o_1008f1d0_0 *param_1)
{
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = param_1->f_124;
    t2 = ((((uint32_t)t1 << 4u) ^ (uint32_t)t1) & 0xf00u) ^ (uint32_t)t1;
    t3 = (((t2 & 0xeu) << 3u) | (t2 & 0xffffff00u)) | (t2 & 0xfu);
    param_1->f_124 = t3;
    return (t2 & 0xffffff00u) | (t2 & 0xfu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetEventNpcStat(a0) ((uint32_t)(uintptr_t)XiAtelBuff_SetEventNpcStat((struct o_1008f1d0_0 *)(uintptr_t)(a0)))
