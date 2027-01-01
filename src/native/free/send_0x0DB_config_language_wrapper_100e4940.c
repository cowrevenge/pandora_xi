/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4940 */
#define XI_TYPED
#include "send_0x0DB_config_language_wrapper_100e4940.h"

/* not converted yet: send_0x0DB_config_language */
#ifdef XI_JUDGE32
#include "send_0x0DB_config_language_100e4630.h"
#ifdef XI_STACK
#define send_0x0DB_config_language(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define send_0x0DB_config_language(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t send_0x0DB_config_language(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_0x0DB_config_language(sp, ...) (send_0x0DB_config_language)(__VA_ARGS__)
#endif
uintptr_t send_0x0DB_config_language_wrapper(uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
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
        t2 = ((uint32_t)send_0x0DB_config_language(-12, 3u, t1, &pnx_callee_eax, &reg_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

#undef send_0x0DB_config_language

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) send_0x0DB_config_language_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
