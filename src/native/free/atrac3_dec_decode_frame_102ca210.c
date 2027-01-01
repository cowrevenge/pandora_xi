/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca210 */
#define XI_TYPED
#include "atrac3_dec_decode_frame_102ca210.h"

/* not converted yet: atrac3_dec_decode_frame_impl */
#ifdef XI_JUDGE32
#include "atrac3_dec_decode_frame_impl_102ca260.h"
#ifdef XI_STACK
#define atrac3_dec_decode_frame_impl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(atrac3_dec_decode_frame_impl)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define atrac3_dec_decode_frame_impl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(atrac3_dec_decode_frame_impl)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t atrac3_dec_decode_frame_impl(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define atrac3_dec_decode_frame_impl(sp, ...) (atrac3_dec_decode_frame_impl)(__VA_ARGS__)
#endif
uint32_t atrac3_dec_decode_frame(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_102ca210_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    arg1->f_1c = arg2;
    arg1->f_20 = arg3;
    t1 = arg4->f_0;
    arg1->f_28 = t1;
    *out_eax = t1;
    t2 = ((uint32_t)atrac3_dec_decode_frame_impl(-12, 0x0u, (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        goto L_102ca240;
    }
    return 0x80000005u;
L_102ca240:;
    if (eax != 1u)
    {
        goto L_102ca253;
    }
    arg5->f_0 = 0u;
    return 0u;
L_102ca253:;
    t3 = arg1->f_2c;
    arg5->f_0 = t3;
    return 0u;
    return eax;
}

#undef atrac3_dec_decode_frame_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_decode_frame(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) atrac3_dec_decode_frame((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_102ca210_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
