/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7420 */
#define XI_TYPED
#include "md5_init_second_copy_100d7420.h"

void md5_init_second_copy(struct o_100d7420_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    param_1->f_14 = 0u;
    param_1->f_10 = 0u;
    param_1->f_0 = 0x67452301u;
    param_1->f_4 = 0xefcdab89u;
    param_1->f_8 = 0x98badcfeu;
    param_1->f_c = 0x10325476u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define md5_init_second_copy(a0, a1, a2) md5_init_second_copy((struct o_100d7420_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
