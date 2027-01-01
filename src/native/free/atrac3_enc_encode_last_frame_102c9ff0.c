/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9ff0 */
#define XI_TYPED
#include "atrac3_enc_encode_last_frame_102c9ff0.h"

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
uint32_t atrac3_enc_encode_last_frame(uint32_t pnx_entry, void *self, struct o_100013c0_t3 *arg4, struct o_102c9ff0_3 *arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ca009;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ca010;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ca017;
        case 4:
            eax = (uint32_t)(*out_eax);
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ca01d;
        case 5:
            eax = (uint32_t)(*out_eax);
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ca031;
        default:
            break;
    }
E_102c9ff0:;
    arg1->f_20 = arg2;
    arg1->f_28 = 0u;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = ((uint32_t)atrac3_enc_encode_frame_impl(-12, (uintptr_t)arg1, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102ca009:;
    if (((int32_t)eax) >= 0)
    {
        zf = eax == 0u;
        goto L_102ca017;
    }
E_102ca010:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80000005u;
L_102ca017:;
E_102ca017:;
    if (!zf)
    {
        goto L_102ca031;
    }
E_102ca01d:;
    arg4->f_0 = 1u;
    arg3->f_0 = 0u;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)arg3;
    return 0u;
L_102ca031:;
E_102ca031:;
    arg4->f_0 = 0u;
    t3 = arg1->f_2c;
    arg3->f_0 = t3;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)arg3;
    return 0u;
    return eax;
}

#undef atrac3_enc_encode_frame_impl
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_encode_last_frame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) atrac3_enc_encode_last_frame(((a0) == 0x102ca009u ? 1u : (a0) == 0x102ca010u ? 2u : (a0) == 0x102ca017u ? 3u : (a0) == 0x102ca01du ? 4u : (a0) == 0x102ca031u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_102c9ff0_3 *)(uintptr_t)(a3), (a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
