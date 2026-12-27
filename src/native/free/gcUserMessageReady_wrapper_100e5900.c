/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5900 */
#define XI_TYPED
#include "gcUserMessageReady_wrapper_100e5900.h"

/* not converted yet: gcUserMessageReady */
#ifdef XI_JUDGE32
#include "gcUserMessageReady_100e57c0.h"
#ifdef XI_STACK
#define gcUserMessageReady(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(gcUserMessageReady)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define gcUserMessageReady(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(gcUserMessageReady)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t gcUserMessageReady(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcUserMessageReady(sp, ...) (gcUserMessageReady)(__VA_ARGS__)
#endif
void gcUserMessageReady_wrapper(uintptr_t param_1, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    uintptr_t cow_eax_base = param_1;
    char cVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    uintptr_t puVar4;
    if (g_104dfd98 != 0)
    {
        cVar1 = gcUserMessageReady(-4, 0u, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx);
        if (cVar1 != '\0')
        {
            puVar3 = g_104dfd98 + 0x19d50;
            puVar4 = param_1;
            for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + (-1))
            {
                *((uint32_t *)puVar4) = *((uint32_t *)puVar3);
                puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
                puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
            }
            ((struct o_100e5900_0 *)param_1)->f_7f = (uint8_t)0;
            *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef gcUserMessageReady

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageReady_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) gcUserMessageReady_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
