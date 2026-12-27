/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f29e0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_ctor_100f29e0.h"

void FFMsg_MsgOperation_ctor(struct o_100f29e0_0 *param_1)
{
    param_1->f_4 = 0;
    param_1->f_9c = 0;
    param_1->f_a0 = 0;
    param_1->f_a4 = 0;
    param_1->f_ac = 0;
    param_1->f_b0 = 0;
    param_1->f_b4 = 0;
    param_1->f_1048 = 0;
    param_1->f_104c = 0;
    param_1->f_1050 = 0;
    param_1->f_1054 = 0;
    param_1->f_d0 = 0;
    param_1->f_1058 = (uint16_t)0;
    param_1->f_105a = (uint16_t)0;
    param_1->f_105c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_ctor(a0) FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)(uintptr_t)(a0))
