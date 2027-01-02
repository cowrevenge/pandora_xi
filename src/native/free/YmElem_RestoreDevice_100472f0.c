/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100472f0 */
#define XI_TYPED
#include "YmElem_RestoreDevice_100472f0.h"
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "YmElem_apply_device_states_10046550.h"
#include "fn_103134c6_103134c6.h"

void YmElem_RestoreDevice(struct o_100472f0_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint16_t)arg1) != 0xffffu)
    {
        eax = arg1;
    }
    else
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | self->f_16c_2;
    }
    if (((uint8_t)eax) == 0x62u)
    {
        eax = (uint8_t)eax;
        goto L_10047321;
    }
    eax = (uint8_t)eax;
    if (((uint16_t)((uint32_t)eax)) == 0x42u)
    {
        goto L_10047321;
    }
    if (((uint16_t)((uint32_t)eax)) == 0x43u)
    {
        goto L_10047321;
    }
    if (((uint16_t)((uint32_t)eax)) != 0x41u)
    {
        edx = in_edx;
        goto L_10047328;
    }
L_10047321:;
    l_44.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) YmElem_apply_device_states_10046550((uintptr_t)self, reg_esi, reg_edi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
L_10047328:;
    t2 = g_1047bfa8 + 0xb50u;
    l_44.f_0 = t2;
    *out_eax = t2;
    *out_edx = edx;
    t3 = g_1047bfa8;
    t4 = (CMoDX_SetViewMatrix((struct o_1006a150_1 *)t3, t2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (g_1047bbc4 & 1u)
    {
        eax = (t4 & 0xffffff00u) | 1u;
        edx = t6;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | 1u;
        ecx = ((uint32_t)t5 & 0xffffff00u) | g_1047bbc4;
        edx = t6;
        g_1047bbc4 = (uint8_t)((uint8_t)(ecx | ((uint32_t)eax)));
        *out_eax = (uint32_t)eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(ecx | ((uint32_t)eax)));
        t7 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bc1c));
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        l_44.f_0 = (uintptr_t)c_100473e0;
        *out_edx = t9;
        t10 = (XI_AT(-72) fn_103134c6((uintptr_t)c_100473e0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t11 = (uint32_t)(*out_edx);
        eax = t10;
        edx = t11;
    }
    l_44.f_0 = (uintptr_t)(&g_10353668);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) StateBlockHolder_ApplyRenderStates(0u, (struct o_100013c0_t3 *)(&g_1047bc1c), (struct o_10003640_1 *)(&g_10353668), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10003640_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    if (((struct o_10013ad0_v170 *)g_10631f24)->f_39598 == 0u)
    {
        ecx = ((uint32_t)t12 & 0xffffff00u) | ((struct o_10013ad0_v170 *)g_10631f24)->f_39598;
        goto L_100473bc;
    }
    eax = g_10631f24;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    esi = (uint32_t)eax + 0x39550u;
    edi = (uintptr_t)(&l_40);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = 3u;
    t13 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_54.f_0 = t13;
    XI_CALL_AT(-72, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)3u, (uintptr_t)(&l_40));
    return;
L_100473bc:;
    l_44.f_0 = 0u;
    l_48.f_0 = 0x2fu;
    t14 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_4c.f_0 = t14;
    XI_CALL_AT(-64, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t14)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x2fu, (uintptr_t)0u);
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_RestoreDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YmElem_RestoreDevice((struct o_100472f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
