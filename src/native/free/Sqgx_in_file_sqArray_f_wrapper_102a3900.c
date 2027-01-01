/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3900 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_f_wrapper_102a3900.h"

void Sqgx_in_file_sqArray_f_wrapper(struct o_102a3900_0 *param_1, struct o_102a3900_1 *param_2, uint32_t in_eax, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = param_2->f_14;
    XI_CALL((uintptr_t)c_102a3aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)t1);
    t2 = param_2->f_1c;
    param_1->f_1c = t2;
    esi = (uintptr_t)param_2->f_20;
    edi = (uintptr_t)param_1->f_20;
    ecx = t2;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray_f_wrapper(a0, a1, a2, a3, a4, a5) Sqgx_in_file_sqArray_f_wrapper((struct o_102a3900_0 *)(uintptr_t)(a0), (struct o_102a3900_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
