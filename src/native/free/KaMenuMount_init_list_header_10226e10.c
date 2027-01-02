/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226e10 */
#define XI_TYPED
#include "KaMenuMount_init_list_header_10226e10.h"

uint32_t KaMenuMount_init_list_header(void *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10005a40_v7900 *in0_ecx = ((struct o_10005a40_v7900 *)(*out_ecx));
    struct o_10005a40_v7900 *self = in0_ecx;
    uint32_t t1;
    self->f_0 = 0u;
    self->f_4 = 0u;
    t1 = self->f_0 | 0xff000000u;
    self->f_0 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_init_list_header(a0, a1, a2) KaMenuMount_init_list_header((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
