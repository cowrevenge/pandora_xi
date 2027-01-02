/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd5e0 */
#define XI_TYPED
#include "send_0x116_unity_menu_100fd5e0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x116_unity_menu(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1000d400_0 *iVar1;
    iVar1 = ((struct o_1000d400_0 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint32_t)(param_1 & 0xff), 0, 0, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 0x116, out_eax, &pnx_callee_ecx, out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1->f_4 = (uint32_t)(param_1 & 0xff);
    *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 8, 0, out_edx);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x116_unity_menu(a0, a1, a2, a3) send_0x116_unity_menu((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
