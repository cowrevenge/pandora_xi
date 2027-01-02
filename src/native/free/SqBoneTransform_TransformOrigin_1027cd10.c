/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cd10 */
#define XI_TYPED
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqBoneTransform_TransformPoint_1027cff0.h"

void SqBoneTransform_TransformOrigin(uint32_t pnx_entry, struct o_10278eb0_v331 *arg_0x4, struct o_1024e000_v146 *arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    struct o_1024e000_v146 *t2;
    struct o_10278eb0_v331 *t3;
    switch (pnx_entry)
    {
        case 1:
            goto E_1027cd44;
        default:
            break;
    }
    t1 = arg_0xc;
    l_10.f_0 = t1;
    l_14.f_0 = (uintptr_t)(&l_c);
    t2 = arg_0x8;
    l_18.f_0 = (uintptr_t)t2;
    t3 = arg_0x4;
    l_1c.f_0 = (uintptr_t)t3;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    {
        l_c.f_0 = 0u;
        l_8.f_0 = 0u;
        l_4.f_0 = 0u;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-32) SqBoneTransform_TransformPoint(0u, t1, (struct o_1027cd50_1 *)t3, t2, (uintptr_t)(&l_c), 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebx, (struct o_1024e000_v146 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
E_1027cd44:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_TransformOrigin(a0, a1, a2, a3, a4) (XI_SP(a1) SqBoneTransform_TransformOrigin(((a0) == 0x1027cd44u ? 1u : 0u), (struct o_10278eb0_v331 *)(uintptr_t)(a2), (struct o_1024e000_v146 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
