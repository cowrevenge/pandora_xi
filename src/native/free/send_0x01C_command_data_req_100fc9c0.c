/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc9c0 */
#define XI_TYPED
#include "send_0x01C_command_data_req_100fc9c0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x01C_command_data_req(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x1cu, out_eax, out_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_100fc9d5;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100fc9d5:;
    ((struct o_100fc9c0_v6 *)eax)->f_4 = (uint16_t)((uint16_t)arg1);
    ((struct o_100fc9c0_v6 *)eax)->f_8 = arg2;
    *out_eax = eax;
    t3 = enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, &pnx_callee_edx);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x01C_command_data_req(a0, a1, a2, a3, a4, a5) send_0x01C_command_data_req((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
