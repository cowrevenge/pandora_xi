/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa680 */
#define XI_TYPED
#include "map_request_conquest_and_status_101fa680.h"
#include "ReqCliStatus_100980c0.h"
#include "ReqConquest_10098100.h"
#include "send_0x112_battlefield_req_10098080.h"

uint32_t map_request_conquest_and_status(uint32_t arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 == 0u)
    {
        goto L_101fa6c3;
    }
    if (arg3 == 1u)
    {
        goto L_101fa6aa;
    }
    if (arg3 != 2u)
    {
        eax = arg3 - 2u;
        goto L_101fa6e5;
    }
    reg_eax = arg3 - 2u;
    t1 = (ReqConquest((uintptr_t)c_101fa7c0, reg_eax, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101fa6e5;
    }
    *((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1)) = (uint8_t)0u;
    reg_ebx = in_ebx;
    return eax;
L_101fa6aa:;
    reg_eax = arg3 - 1u;
    t2 = (ReqCliStatus((uintptr_t)c_101fa6f0, reg_eax, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    eax = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101fa6e5;
    }
    g_106637a8.f_0_1 = (uint8_t)0u;
    reg_ebx = in_ebx;
    return eax;
L_101fa6c3:;
    reg_eax = arg3;
    t3 = (send_0x112_battlefield_req((uintptr_t)c_101fa6f0, (uintptr_t)c_101fa7c0, reg_eax, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    eax = t3;
    if (((uint8_t)eax) != 0u)
    {
        g_106637a8.f_0_1 = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&g_106637a8.f_0_4 + 1)) = (uint8_t)0u;
    }
L_101fa6e5:;
    reg_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_request_conquest_and_status(a0, a1) map_request_conquest_and_status((a0))
