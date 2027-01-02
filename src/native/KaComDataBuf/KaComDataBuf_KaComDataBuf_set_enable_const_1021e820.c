/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e820 */
#define XI_TYPED
#include "KaComDataBuf_KaComDataBuf_set_enable_const_1021e820.h"

uintptr_t KaComDataBuf_KaComDataBuf_set_enable_const(struct o_1021e820_0 *param_1, uintptr_t in_eax)
{
    param_1->f_34_1 = (uint8_t)1u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_KaComDataBuf_set_enable_const(a0, a1) ((uint32_t)(uintptr_t)KaComDataBuf_KaComDataBuf_set_enable_const((struct o_1021e820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
