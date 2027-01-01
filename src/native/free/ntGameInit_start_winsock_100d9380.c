/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9380 */
#define XI_TYPED
#include "ntGameInit_start_winsock_100d9380.h"
#include "NT_SYS_BASE_dtor_100d9430.h"
#include "ntGameInit_start_winsock_inner_step_100d9410.h"
#include "ntGameInit_start_winsock_return_false_helper_100d9460.h"

/* not converted yet: call_WSAStartup */
#ifdef XI_JUDGE32
#include "call_WSAStartup_100d93e0.h"
#ifdef XI_STACK
#define call_WSAStartup(sp, a0, a2) ((uintptr_t)(uint32_t)(call_WSAStartup)((a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define call_WSAStartup(sp, a0, a2) ((uintptr_t)(uint32_t)(call_WSAStartup)((a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t call_WSAStartup(uint32_t, uintptr_t *);
#define call_WSAStartup(sp, ...) (call_WSAStartup)(__VA_ARGS__)
#endif
void ntGameInit_start_winsock(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_1048fdfc != 0u)
    {
        goto L_100d93c7;
    }
    eax = g_1048fdfc;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((uint32_t)call_WSAStartup(-64, 0x0u, &pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0u)
    {
        goto L_100d9396;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100d9396:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (ntGameInit_start_winsock_inner_step(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 0u)
    {
        goto L_100d93a3;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100d93a3:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (NT_SYS_BASE_dtor(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (eax == 0u)
    {
        goto L_100d93b0;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100d93b0:;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (ntGameInit_start_winsock_return_false_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t10;
    if (eax == 0u)
    {
        goto L_100d93bd;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100d93bd:;
    g_1048fdfc = 1u;
L_100d93c7:;
    {
        *out_eax = 0u;
        return;
    }
}

#undef call_WSAStartup

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_start_winsock(a0, a1, a2) ntGameInit_start_winsock((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
