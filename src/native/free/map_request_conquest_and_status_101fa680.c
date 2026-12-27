/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa680 */
#define XI_TYPED
#include "map_request_conquest_and_status_101fa680.h"
#include "ReqCliStatus_100980c0.h"
#include "ReqConquest_10098100.h"
#include "send_0x112_battlefield_req_10098080.h"

void map_request_conquest_and_status(uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 == 0)
    {
        goto L_101fa6c3;
    }
    if (arg3 == 1u)
    {
        goto L_101fa6aa;
    }
    if (arg3 != 2u)
    {
        goto L_101fa6e5;
    }
    t1 = ((XI_AT(-8) ReqConquest((uintptr_t)c_101fa7c0, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t1) == 0u)
    {
        goto L_101fa6e5;
    }
    ((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_1 = (uint8_t)0u;
    return;
L_101fa6aa:;
    t2 = ((XI_AT(-12) ReqCliStatus((uintptr_t)c_101fa6f0, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101fa6e5;
    }
    g_106637a8.f_0_1 = (uint8_t)0u;
    return;
L_101fa6c3:;
    t3 = ((XI_AT(-16) send_0x112_battlefield_req((uintptr_t)c_101fa6f0, (uintptr_t)c_101fa7c0, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t3) != 0u)
    {
        g_106637a8.f_0_1 = (uint8_t)0u;
        ((struct o_106637a9 *)((unsigned char *)&g_106637a8.f_0_4 + 1))->f_0_1 = (uint8_t)0u;
    }
L_101fa6e5:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_request_conquest_and_status(a0, a1) (XI_SP(a1) map_request_conquest_and_status((uintptr_t)(uintptr_t)(a0)))
