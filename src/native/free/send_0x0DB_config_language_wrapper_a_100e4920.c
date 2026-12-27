/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4920 */
#define XI_TYPED
#include "send_0x0DB_config_language_wrapper_a_100e4920.h"

/* not converted yet: send_0x0DB_config_language */
#ifdef XI_JUDGE32
#include "send_0x0DB_config_language_100e4630.h"
#define send_0x0DB_config_language(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t send_0x0DB_config_language(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void send_0x0DB_config_language_wrapper_a(uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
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
        t2 = ((uint32_t)send_0x0DB_config_language(2u, t1, out_eax, &pnx_callee_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language_wrapper_a(a0, a1, a2, a3, a4) send_0x0DB_config_language_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
