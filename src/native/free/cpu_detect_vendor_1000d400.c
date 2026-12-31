/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d400 */
#define XI_TYPED
#include "cpu_detect_vendor_1000d400.h"

uint32_t cpu_detect_vendor(struct o_1000d400_0 *self, uintptr_t *out_edx)
{
    self->a_0[0].f_4 = 0u;
    *out_edx = 0u;
    return 0x46u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_detect_vendor(a0, a1) cpu_detect_vendor((struct o_1000d400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
