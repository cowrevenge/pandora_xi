/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098080 */
#define XI_TYPED
#include "send_0x112_battlefield_req_10098080.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void send_0x112_battlefield_req(uintptr_t param_1, uintptr_t param_2, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t cow_eax_base = param_1;
    struct o_1005e2b0_0 *iVar1;
    iVar1 = ((struct o_1005e2b0_0 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 274u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 274u, out_eax, &pnx_callee_ecx, out_edx, 274u, 274u, 0u));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar1->f_4 = (uint8_t)0;
    XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)iVar1, (uintptr_t)6u, (uintptr_t)0u);
    g_10487e9c = param_1;
    g_10487ea0 = param_2;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x112_battlefield_req(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_0x112_battlefield_req((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
