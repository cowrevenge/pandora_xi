/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e820 */
#define XI_TYPED
#include "KaComDataBuf_KaComDataBuf_set_enable_const_1021e820.h"

void KaComDataBuf_KaComDataBuf_set_enable_const(struct o_1021e820_0 *param_1)
{
    param_1->f_34 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_KaComDataBuf_set_enable_const(a0) KaComDataBuf_KaComDataBuf_set_enable_const((struct o_1021e820_0 *)(uintptr_t)(a0))
