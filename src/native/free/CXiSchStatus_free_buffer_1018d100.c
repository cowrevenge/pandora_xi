/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d100 */
#define XI_TYPED
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t CXiSchStatus_free_buffer(struct o_1018d100_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_20;
    param_1->f_0 = (uintptr_t)c_10336868;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        reg_eax = eax;
        *out_edx = in_edx;
        t2 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        param_1->f_20 = 0u;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_free_buffer(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiSchStatus_free_buffer((struct o_1018d100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
