/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9e30 */
#define XI_TYPED
#include "atrac3_enc_encode_frame_102c9e30.h"

/* not converted yet: atrac3_enc_encode_frame_impl */
#ifdef XI_JUDGE32
#include "atrac3_enc_encode_frame_impl_102c9e90.h"
#ifdef XI_STACK
#define atrac3_enc_encode_frame_impl(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(atrac3_enc_encode_frame_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define atrac3_enc_encode_frame_impl(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(atrac3_enc_encode_frame_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t atrac3_enc_encode_frame_impl(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define atrac3_enc_encode_frame_impl(sp, ...) (atrac3_enc_encode_frame_impl)(__VA_ARGS__)
#endif
uint32_t atrac3_enc_encode_frame(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_102c9e30_2 *arg1, struct o_10001e70_v187 *arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    arg1->f_1c = arg2;
    arg1->f_20 = arg3;
    arg1->f_28 = arg4->f_0;
    *out_edx = (uintptr_t)arg4;
    t1 = arg4->f_0;
    t2 = ((uint32_t)atrac3_enc_encode_frame_impl(-12, (uintptr_t)arg1, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        edx = t3;
        goto L_102c9e7e;
    }
    eax = t2;
    edx = t3;
    if (eax != 1u)
    {
        goto L_102c9e6c;
    }
    arg5->f_0 = 0u;
    *out_edx = edx;
    return 0u;
L_102c9e6c:;
    if (eax != 2u)
    {
        goto L_102c9e7e;
    }
    t4 = arg1->f_2c;
    arg5->f_0 = t4;
    *out_edx = t4;
    return 0u;
L_102c9e7e:;
    *out_edx = edx;
    return 0x80000005u;
    return eax;
}

#undef atrac3_enc_encode_frame_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_encode_frame(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) atrac3_enc_encode_frame((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_102c9e30_2 *)(uintptr_t)(a2), (struct o_10001e70_v187 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
