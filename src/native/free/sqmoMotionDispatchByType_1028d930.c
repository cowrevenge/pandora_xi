/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d930 */
#define XI_TYPED
#include "sqmoMotionDispatchByType_1028d930.h"
#include "sqmoChannelMotion_Dispatch_10296040.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: sqmoMixerMotion_Sample */
#ifdef XI_JUDGE32
#include "sqmoMixerMotion_Sample_10295140.h"
#define sqmoMixerMotion_Sample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(sqmoMixerMotion_Sample)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
extern uintptr_t sqmoMixerMotion_Sample(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmoMotionDispatchByType(struct o_1028d930_0 *param_1, uintptr_t param_2, struct o_1028d930_2 *in_ebp, struct o_1028d930_3 *in_ebx, uint32_t in_edi, struct o_1019c3c0_3 *in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t uVar1;
    if (param_1->f_0 == 0x50004)
    {
        uVar1 = (sqmoChannelMotion_Dispatch((struct o_10296040_0 *)param_1, param_2, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        *out_eax = uVar1;
        return;
    }
    if (param_1->f_0 == 0x50007)
    {
        uVar1 = ((uint32_t)sqmoMixerMotion_Sample(0x0u, 0u, (uintptr_t)param_1, param_2, in_edi, (*out_edx), (uintptr_t)in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (uintptr_t)in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)param_1, param_2, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = uVar1;
        return;
    }
    *out_eax = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
    *out_eax = sq_debug_printf((uintptr_t)(&g_103ba60c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103ba60c));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMotionDispatchByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) sqmoMotionDispatchByType((struct o_1028d930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1028d930_2 *)(uintptr_t)(a2), (struct o_1028d930_3 *)(uintptr_t)(a3), (a4), (struct o_1019c3c0_3 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
