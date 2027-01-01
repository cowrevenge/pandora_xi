/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093db0 */
#define XI_TYPED
#include "send_0x00C_gameok_10093db0.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x00C_gameok(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (g_104859e4 == 0)
    {
        eax = g_104859e4;
        edx = in_edx;
        goto L_10093e1f;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xcu, &pnx_callee_eax, out_ecx, out_edx, 0xcu, 0u, 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_10093dce;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10093dce:;
    t4 = ((struct o_10093db0_v13 *)eax)->f_8;
    ((struct o_10093db0_v13 *)eax)->f_0 = (uint16_t)0x60cu;
    ((struct o_10093db0_v13 *)eax)->f_2 = (uint16_t)0u;
    ((struct o_10093db0_v13 *)eax)->f_4 = 0u;
    ((struct o_10093db0_v13 *)eax)->f_8 = (uint32_t)(t4 & 0xfffffffeu);
    t5 = g_104dfd98;
    g_104859e4 = 0u;
    if (((struct o_10014220_v6 *)t5)->f_40d90_2 != 0u)
    {
        edx = t4 & 0xfffffffeu;
    }
    else
    {
        edx = t4 & 0xfffffffeu;
        *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)1u;
    }
    g_1047d3f0 = 1u;
    *out_edx = (uint32_t)edx;
    t6 = gcZoneSendQue_SetIfNotQueued(((void *)(*out_ecx)), 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10093e1f:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x00C_gameok(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)send_0x00C_gameok((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
