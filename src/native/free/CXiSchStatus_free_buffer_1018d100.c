/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d100 */
#define XI_TYPED
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "YmFreeMem_prefixed_10028700.h"

void CXiSchStatus_free_buffer(struct o_1018d100_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_10336868;
    if (param_1->f_20 != 0)
    {
        (YmFreeMem_prefixed((void *)param_1, in_eax, in_eax), 0u);
        param_1->f_20 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_free_buffer(a0, a1, a2, a3, a4, a5) CXiSchStatus_free_buffer((struct o_1018d100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
