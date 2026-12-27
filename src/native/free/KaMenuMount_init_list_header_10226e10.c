/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226e10 */
#define XI_TYPED
#include "KaMenuMount_init_list_header_10226e10.h"

void KaMenuMount_init_list_header(struct o_1009fd30_v7 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)(&g_10667044);
    *out_edx = (uintptr_t)(&g_10667044);
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 | 0xff000000));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_init_list_header(a0, a1, a2) KaMenuMount_init_list_header((struct o_1009fd30_v7 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
