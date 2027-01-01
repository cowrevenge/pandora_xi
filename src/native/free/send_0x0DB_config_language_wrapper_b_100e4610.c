/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4610 */
#define XI_TYPED
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"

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
void send_0x0DB_config_language_wrapper_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    t1 = ((struct o_10014220_v6 *)eax)->a_2cfe4[5];
    *out_eax = t1;
    t2 = ((uint32_t)send_0x0DB_config_language(-12, 0u, t1, &pnx_callee_eax, out_ecx));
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

#undef send_0x0DB_config_language

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language_wrapper_b(a0, a1, a2, a3) (XI_SP(a0) send_0x0DB_config_language_wrapper_b((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
