/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f93d0 */
#define XI_TYPED
#include "YkWndMapMain_request_map_markers_101f93d0.h"
#include "send_0x114_map_markers_wrapper_10099680.h"

void YkWndMapMain_request_map_markers(struct o_101f93d0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    uint32_t iVar1;
    uintptr_t puVar2;
    if ((param_1->f_6b4 != 0) && (param_1->f_6bc != 0))
    {
        puVar2 = (uintptr_t)param_1->f_6b4;
        for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = 0;
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
        puVar2 = (uintptr_t)param_1->f_6bc;
        for (iVar1 = 0xc80; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = 0;
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
        send_0x114_map_markers_wrapper();
        if (((int16_t)param_1->f_104) == 6)
        {
            param_1->a_0[46].f_0 = 0xffffffff;
            param_1->a_0[45].f_0 = 0xffffffff;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_request_map_markers(a0, a1, a2, a3) YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
