/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ace0 */
#define XI_TYPED
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"
#include "send_0x115_currencies_2_wrapper_10099630.h"

uint32_t send_0x115_currencies_2_wrapper_wrapper(struct o_1022a260_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t t1;
    if (param_1->f_8a != 0u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_8a;
        goto L_1022ad17;
    }
    eax = (in_eax & 0xffffff00u) | param_1->f_8a;
    if (param_1->f_8c != 0u)
    {
        eax = (eax & 0xffffff00u) | param_1->f_8c;
        goto L_1022ad0f;
    }
    eax = (eax & 0xffffff00u) | param_1->f_8c;
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t1 = (send_0x115_currencies_2_wrapper((uintptr_t)c_1022a090, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    param_1->f_8c = (uint8_t)0x1eu;
    *out_esi = in_esi;
    return eax;
L_1022ad0f:;
    param_1->f_8c = (uint8_t)((uint8_t)(((uint8_t)eax) - 1u));
    eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 1u));
L_1022ad17:;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x115_currencies_2_wrapper_wrapper(a0, a1, a2, a3, a4) send_0x115_currencies_2_wrapper_wrapper((struct o_1022a260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
