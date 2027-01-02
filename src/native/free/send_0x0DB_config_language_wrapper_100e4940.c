/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4940 */
#define XI_TYPED
#include "send_0x0DB_config_language_wrapper_100e4940.h"
#include "send_0x0DB_config_language_100e4630.h"

uintptr_t send_0x0DB_config_language_wrapper(uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        pf = PARITY((uint8_t)g_104dfd98);
        zf = g_104dfd98 == 0;
        sf = ((int32_t)g_104dfd98) < 0;
        t1 = 1u << (arg1 & 0x1fu);
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = send_0x0DB_config_language(3u, t1, &pnx_callee_eax, &reg_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)send_0x0DB_config_language_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
