/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f87e0 */
#define XI_TYPED
#include "gcPreferenceSaveSend_100f87e0.h"
#include "gcPreferenceSaveSend_inner_step_a_10103dd0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcPreferenceSaveSend(void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x8du, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), in_edi, edx, edx, 0x8du, &pnx_callee_eax, out_ecx, out_edx, 0x8du, 0x8du, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100f8830;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-4, (uintptr_t)c_10103e10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(esi + 0xcu), (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_ebx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((struct o_100f87e0_v12 *)esi)->f_4 = t4;
    ((struct o_100f87e0_v12 *)esi)->f_8 = arg2;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = gcPreferenceSaveSend_inner_step_a(arg1, arg2, (uint32_t)eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ((struct o_100f87e0_v12 *)esi)->f_3e = (uint8_t)((uint8_t)t7);
    t10 = XI_CALL_AT(-24, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x40u, (uintptr_t)0u);
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_100f8830:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPreferenceSaveSend(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) gcPreferenceSaveSend((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
