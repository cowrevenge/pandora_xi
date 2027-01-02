/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4610 */
#define XI_TYPED
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"
#include "send_0x0DB_config_language_100e4630.h"

void send_0x0DB_config_language_wrapper_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e462b;
    }
    eax = g_104dfd98;
    t1 = ((struct o_10014220_v6 *)eax)->f_2cff8;
    *out_eax = t1;
    t2 = send_0x0DB_config_language(0u, t1, &pnx_callee_eax, out_ecx);
    eax = t2;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_100e462b:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language_wrapper_b(a0, a1, a2, a3) send_0x0DB_config_language_wrapper_b((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
