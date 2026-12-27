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
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_1048fdfc;
    uint32_t iVar1;
    if (g_1048fdfc == 0)
    {
        iVar1 = ((uint32_t)call_WSAStartup(-64, 0x0u, out_eax));
        if (iVar1 != 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
        iVar1 = (ntGameInit_start_winsock_inner_step(out_eax), (uint32_t)(*out_eax));
        if (iVar1 != 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
        iVar1 = (NT_SYS_BASE_dtor(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        if (iVar1 != 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
        iVar1 = (ntGameInit_start_winsock_return_false_helper(out_eax), (uint32_t)(*out_eax));
        if (iVar1 != 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
        g_1048fdfc = 1;
    }
    *out_eax = 0;
    return;
}

#undef call_WSAStartup

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_start_winsock(a0, a1, a2) ntGameInit_start_winsock((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
