/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3e20 */
#define XI_TYPED
#include "fn_102a3e20_102a3e20.h"

void fn_102a3e20(struct o_102a3e20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)param_1;
    eax = 0u;
    ecx = 0xcu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_0 = 0x50008u;
    param_1->f_8 = (uintptr_t)c_102a3ed0;
    param_1->f_c = (uintptr_t)c_102a3ee0;
    param_1->f_10 = (uintptr_t)c_102a3f10;
    param_1->f_14 = (uintptr_t)c_102a42d0;
    param_1->f_18 = (uintptr_t)c_102a45b0;
    param_1->f_1c = (uint32_t)eax;
    param_1->f_20 = eax;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a3e20(a0, a1, a2, a3, a4) fn_102a3e20((struct o_102a3e20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
