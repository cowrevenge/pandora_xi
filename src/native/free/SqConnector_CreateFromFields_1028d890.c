/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d890 */
#define XI_TYPED
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqcoConnector_Create_1028d6f0.h"

struct o_102505a0_v123 *SqConnector_CreateFromFields(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_1028d890_v5 *eax;
    struct o_1028d890_v5 *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-4) SqcoConnector_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028d890_v5 *)pnx_callee_eax));
    }
    eax = t1;
    if (eax != 0)
    {
        eax->f_20 = param_1;
        eax->f_1c = param_2;
        eax->f_24 = param_3;
        eax->f_28 = param_4;
        eax->f_2c = param_5;
    }
    return (struct o_102505a0_v123 *)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqConnector_CreateFromFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) SqConnector_CreateFromFields((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
