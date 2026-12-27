/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0c80 */
#define XI_TYPED
#include "send_0x0FA_myroom_layout_100f0c80.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void send_0x0FA_myroom_layout(uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ebx = 0u;
    struct o_100f0c80_v7 *iVar1;
    iVar1 = ((struct o_100f0c80_v7 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xfa, 0, 0, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 0xfa, out_eax, &pnx_callee_ecx, out_edx, 0xfa, 0xfa, 0));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1->f_7 = (uint8_t)0;
    iVar1->f_6 = (uint8_t)0;
    iVar1->f_4 = (uint16_t)0;
    iVar1->f_9 = (uint8_t)0;
    iVar1->f_a = (uint8_t)0;
    iVar1->f_b = (uint8_t)0;
    iVar1->f_c = (uint8_t)0;
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)iVar1, (uintptr_t)0x10u, (uintptr_t)0u);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0FA_myroom_layout(a0, a1, a2, a3, a4) (XI_SP(a0) send_0x0FA_myroom_layout((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
