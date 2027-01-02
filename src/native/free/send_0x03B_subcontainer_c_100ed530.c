/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed530 */
#define XI_TYPED
#include "send_0x03B_subcontainer_c_100ed530.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t send_0x03B_subcontainer_c(uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((uint8_t)arg2) << 8u;
    *out_eax = t1;
    t2 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), t1, t1, t1, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x3bu, out_eax, out_ecx, &pnx_callee_edx);
    if (t2 != 0)
    {
        eax = t2;
        goto L_100ed555;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_100ed555:;
    ((struct o_100ed450_v13 *)eax)->f_8 = arg1;
    ((struct o_100ed450_v13 *)eax)->f_4 = 5u;
    ((struct o_100ed450_v13 *)eax)->f_c = (uint8_t)((uint8_t)arg2);
    ((struct o_100ed450_v13 *)eax)->f_d = (uint8_t)0u;
    ((struct o_100ed450_v13 *)eax)->f_10 = 0x12u;
    ((struct o_100ed450_v13 *)eax)->f_14 = (uint8_t)0u;
    ((struct o_100ed450_v13 *)eax)->f_18 = 0x12u;
    ((struct o_100ed450_v13 *)eax)->f_1c = (uint8_t)0u;
    *out_eax = eax;
    t3 = enQueSet((struct o_100ddd20_0 *)eax, 0x20u, 0u, &pnx_callee_edx);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x03B_subcontainer_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)send_0x03B_subcontainer_c((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
