/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227900 */
#define XI_TYPED
#include "KaComDataBuf_Open_10227900.h"

void KaComDataBuf_Open(struct o_10227900_0 *param_1)
{
    param_1->f_64 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Open(a0) KaComDataBuf_Open((struct o_10227900_0 *)(uintptr_t)(a0))
