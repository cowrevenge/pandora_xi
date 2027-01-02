/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcbc0 */
#define XI_TYPED
#include "YkWndMapMain_init_fields_101fcbc0.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndMapMain_init_fields(struct o_101fcbc0_0 *param_1, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    reg_edi = 0u;
    t1 = Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, &reg_ecx, out_edx);
    eax = t1;
    param_1->f_60 = 0u;
    param_1->f_50 = 0xffffffffu;
    param_1->f_64 = 0u;
    param_1->f_58 = (uint16_t)0u;
    param_1->f_5c = (uint16_t)0xffffu;
    param_1->f_5e = (uint16_t)0u;
    param_1->f_6c = 0u;
    param_1->f_0 = (struct o_1005e4e0_0 *)c_1033a9d0;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_init_fields(a0, a1, a2, a3, a4) YkWndMapMain_init_fields((struct o_101fcbc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
