/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075060 */
#define XI_TYPED
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uintptr_t YmTask_YmTask_wraps_cmdf_COM_TARGNPC(struct o_10075060_0 *self, struct o_10074f80_2 *arg1, uintptr_t in_eax)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    (cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)self, (uintptr_t)arg1, in_eax, (struct o_100751b0_1 *)self, &pnx_callee_edx, &pnx_callee_esi), 0u);
    arg1->f_c = 0;
    t1 = self->f_d54;
    arg1->f_8 = (struct x_YkWndMyroomBankCtrlMove *)t1;
    if (self->f_d54 == self->f_d4c)
    {
        self->f_d5c = (uintptr_t)arg1;
    }
    arg1->f_4 = (uintptr_t)c_10075000;
    arg1->f_20_1 = (uint8_t)1u;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmTask_YmTask_wraps_cmdf_COM_TARGNPC((struct o_10075060_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
