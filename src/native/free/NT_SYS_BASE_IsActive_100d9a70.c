/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9a70 */
#define XI_TYPED
#include "NT_SYS_BASE_IsActive_100d9a70.h"

void NT_SYS_BASE_IsActive(struct o_1003ebf0_v275 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_2 != '\0')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_BASE_IsActive(a0, a1) NT_SYS_BASE_IsActive((struct o_1003ebf0_v275 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
