/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dcf0 */
#define XI_TYPED
#include "SqmdSnap_in_file_sqmdSnap_a_1028dcf0.h"
#include "sqMemFree_10276110.h"

void SqmdSnap_in_file_sqmdSnap_a(struct o_1028dcf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_20 != 0)
    {
        if (param_1->f_2c != 0)
        {
            *out_eax = (XI_AT(-20) sqMemFree(param_1->f_2c, (uintptr_t)(&g_103ba65c), 0x82, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_2c = 0;
        }
        if (param_1->f_30 != 0)
        {
            *out_eax = (XI_AT(-20) sqMemFree(param_1->f_30, (uintptr_t)(&g_103ba65c), 0x83, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_30 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSnap_in_file_sqmdSnap_a(a0, a1, a2, a3, a4) (XI_SP(a1) SqmdSnap_in_file_sqmdSnap_a((struct o_1028dcf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
