/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df8e0 */
#define XI_TYPED
#include "send_0x04E_auc_100df8e0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x04E_auc(uint32_t arg1, uint32_t in_df, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100df8e0_v8 *t1;
    t1 = ((struct o_100df8e0_v8 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0x4eu, &pnx_callee_eax, out_ecx, &pnx_callee_edx, 0x4eu, 1u, 0u));
    if (t1 == 0)
    {
        edx = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = (uintptr_t)t1;
        ((struct o_100df8e0_v8 *)edx)->f_4 = (uint8_t)((uint8_t)arg1);
        ((struct o_100df8e0_v8 *)edx)->f_5 = (uint8_t)0u;
        ((struct o_100df8e0_v8 *)edx)->f_6 = (uint8_t)0u;
        ((struct o_100df8e0_v8 *)edx)->f_7 = (uint8_t)0u;
        ((struct o_100df8e0_v8 *)edx)->f_8 = 0u;
        ((struct o_100df8e0_v8 *)edx)->f_c = 0u;
        ((struct o_100df8e0_v8 *)edx)->f_10 = 0u;
        edi = (uintptr_t)(&((struct o_100df8e0_v8 *)edx)->p_14);
        eax = 0u;
        ecx = 0xau;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    return (uintptr_t)((struct o_100df8e0_v27 *)edx);
    return (uintptr_t)((struct o_100df8e0_v27 *)eax);
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x04E_auc(a0, a1, a2) ((uint32_t)(uintptr_t)send_0x04E_auc((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
