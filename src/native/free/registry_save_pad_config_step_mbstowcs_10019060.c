/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019060 */
#define XI_TYPED
#include "registry_save_pad_config_step_mbstowcs_10019060.h"
#include "fn_103136b7_103136b7.h"

uint32_t registry_save_pad_config_step_mbstowcs(uint32_t pnx_entry, struct o_10018f80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uint32_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    uint32_t l_c8;
    uint32_t l_c4;
    struct x_YmKeyFrame l_c0;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_1001909d;
        case 2:
            eax = (*out_eax);
            goto E_100190cf;
        default:
            break;
    }
    l_cc.f_0 = (uintptr_t)(&l_c4);
    l_d0.f_0 = (uintptr_t)(&l_c0);
    l_d4.f_0 = (uintptr_t)(&l_c8);
    l_d8.f_0 = 0u;
    l_dc.f_0 = arg2;
    t1 = self->f_4;
    l_e0.f_0 = t1;
    l_c4 = 0x40u;
    l_c8 = 0u;
    *out_eax = t1;
    t2 = XI_CALL_AT(-200, (uintptr_t)g_1032900c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)(&l_c8), (uintptr_t)(&l_c0), (uintptr_t)(&l_c4));
    if (t2 != 0)
    {
        eax = t2;
        goto L_100190cf;
    }
    eax = t2;
E_1001909d:;
    l_cc.f_0 = 0x40u;
    l_d0.f_0 = (uintptr_t)(&l_c0);
    l_d4.f_0 = (uintptr_t)(&l_80);
    (XI_AT(-216) fn_103136b7((void *)(&l_c0), (uintptr_t)(&l_80), (uintptr_t)(&l_c0), reg_ebp, reg_edi, (uintptr_t)(&l_80), reg_esi, 0x40u, &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (*out_edx);
    l_cc.f_0 = arg1;
    l_d0.f_0 = (uintptr_t)(&l_80);
    *out_eax = arg1;
    t4 = XI_CALL_AT(-200, (uintptr_t)g_103294bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)arg1);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100190cf:;
E_100190cf:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_80
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_step_mbstowcs(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) registry_save_pad_config_step_mbstowcs(((a0) == 0x1001909du ? 1u : (a0) == 0x100190cfu ? 2u : 0u), (struct o_10018f80_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
