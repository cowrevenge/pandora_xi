/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ca9b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ClearMotResId_100ca9b0.h"
#include "SelectMotionResId_15XiSkeletonActorFfRUiRf_native_100c8bb0.h"

uintptr_t XiSkeletonActor_ClearMotResId(uint32_t pnx_entry, struct o_100ca9b0_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100ca9b0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    float l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    uintptr_t l_34;
    struct o_1002a3b0_v477 l_30;
    struct o_1006bba0_0 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_38.f_0;
            *out_esi = l_38.f_0;
            goto E_100caa3c;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_38.f_0;
            *out_esi = l_38.f_0;
            goto E_100caa40;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_38.f_0;
            *out_esi = l_38.f_0;
            goto E_100caa4a;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_38.f_0;
            *out_esi = l_38.f_0;
            goto E_100caa54;
        default:
            break;
    }
    l_38.f_0 = in_esi;
    l_3c.f_0 = (uintptr_t)(&l_30);
    l_40.f_0 = (uintptr_t)(&l_34);
    *(uint32_t *)&l_44 = (uint32_t)(uintptr_t)(&l_34);
    d1 = (double)((float)((double)self->f_824));
    l_44 = (float)((float)d1);
    l_2c.f_0 = 0x6c6469u;
    ((struct o_100013c0_t3 *)&l_2c.p_4)->f_0 = 0x6c6431u;
    l_24.f_0 = 0x6c6432u;
    l_20.f_0 = 0x6c6433u;
    l_1c.f_0 = 0x6c7462u;
    l_18.f_0 = 0x6c7431u;
    l_14.f_0 = 0x6c7432u;
    l_10.f_0 = 0x6c7433u;
    l_c.f_0 = 0x726f63u;
    l_8.f_0 = 0x317872u;
    l_4.f_0 = 0u;
    ((XI_AT(-72) SelectMotionResId_15XiSkeletonActorFfRUiRf_native(0u, (struct o_100c8bb0_1 *)self, cow_f2bits(d1), &l_34, (struct o_100c8bb0_4 *)(&l_30), reg_ebx, reg_edi, (*out_esi), in_fswx, (struct o_100c8bb0_1 *)(*out_esi), xi_as_f32(cow_f2bits(d1)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = 0x6c6469u;
    ecx = (uintptr_t)(&l_2c);
    edx = (uint32_t)l_34 & 0xffffffu;
L_100caa3c:;
E_100caa3c:;
    if (edx == eax)
    {
        goto L_100caa54;
    }
E_100caa40:;
    if (((struct o_100c41f0_v25 *)ecx)[1].f_0 != 0u)
    {
        eax = ((struct o_100c41f0_v25 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_100c41f0_v25 *)ecx) + (1)));
        goto L_100caa3c;
    }
E_100caa4a:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
L_100caa54:;
E_100caa54:;
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ClearMotResId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) XiSkeletonActor_ClearMotResId(((a0) == 0x100caa3cu ? 1u : (a0) == 0x100caa40u ? 2u : (a0) == 0x100caa4au ? 3u : (a0) == 0x100caa54u ? 4u : 0u), (struct o_100ca9b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100ca9b0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
