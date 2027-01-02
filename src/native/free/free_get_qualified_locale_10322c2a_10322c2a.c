/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322c2a */
#define XI_TYPED
#include "free_get_qualified_locale_10322c2a_10322c2a.h"
#include "GetLcidFromCountry_1032319d.h"
#include "GetLcidFromDefault_1032325a.h"
#include "GetLcidFromLangCountry_10322dff.h"
#include "GetLcidFromLanguage_1032308a.h"
#include "IsThisWindowsNT_1032335b.h"
#include "ProcessCodePage_10323274.h"
#include "TranslateName_10322da7.h"
#include "fn_10325b9e_10325b9e.h"

uint32_t free_get_qualified_locale_10322c2a(void *self, struct o_10322c2a_1 *arg1, struct o_100e0800_v40 *arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_109b2a3c != 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        t1 = (XI_AT(-16) IsThisWindowsNT(0u, reg_ebp, &pnx_callee_eax, &pnx_callee_ebp));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            g_109b2a3c = (uintptr_t)c_10323391;
        }
        else
        {
            ecx = t2;
            edx = t3;
            t4 = g_103290f0;
            g_109b2a3c = t4;
            eax = t4;
        }
    }
    if (arg1 == 0)
    {
        goto L_10322ce2;
    }
    g_109b2a2c = (uintptr_t)arg1;
    if (arg1->f_0 != 0u)
    {
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            (XI_AT(-28) TranslateName((void *)ecx, (struct o_101c2700_v48 *)(&g_103d3570), (uint32_t *)(&g_109b2a2c), (*out_eax), reg_edi, reg_esi, 0x40u));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    g_109b2a30 = (struct x_menu_conf1 *)(&arg1->f_40);
    if (((uintptr_t)(&arg1->f_40)) == 0)
    {
        eax = (uintptr_t)(&arg1->f_40);
    }
    else
    {
        if (arg1->f_40 == 0u)
        {
            eax = (uintptr_t)(&arg1->f_40);
        }
        else
        {
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                (XI_AT(-28) TranslateName((void *)ecx, (struct o_101c2700_v48 *)(&g_103d34b8), (uint32_t *)(&g_109b2a30), (*out_eax), reg_edi, reg_esi, 0x16u));
            }
            t7 = (*out_edx);
            eax = (uintptr_t)g_109b2a30;
            edx = t7;
        }
    }
    t8 = g_109b2a2c;
    g_109b2a34.f_0_4 = 0u;
    if (t8 == 0)
    {
        ecx = t8;
        goto L_10322cd3;
    }
    ecx = t8;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_10322cd3;
    }
    if (((uint8_t *)eax) == 0)
    {
        goto L_10322ccc;
    }
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10322ccc;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = ((XI_AT(-16) GetLcidFromLangCountry(0u, (void *)(*out_ecx), (uintptr_t)((uint8_t *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
L_10322ce7:;
    if (g_109b2a34.f_0_4 == 0u)
    {
        goto L_10322da1;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t21 = ((XI_AT(-20) ProcessCodePage((void *)ecx, (uint8_t *)(&arg1->p_80), 0u, eax, reg_ebp, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_edx);
    if (t21 == 0)
    {
        goto L_10322da1;
    }
    edx = t22;
    edi = t21;
    *out_eax = (uint16_t)edi;
    *out_edx = (uint32_t)edx;
    t23 = XI_CALL_AT(-12, (uintptr_t)g_103292f0, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg1->p_80), (uintptr_t)0u, 1u, (uintptr_t)((uint16_t)edi));
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    if (t23 == 0)
    {
        goto L_10322da1;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t26 = XI_CALL_AT(-12, (uintptr_t)g_103292e8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)g_109b2a1c.f_0_4, (uintptr_t)1u);
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    if (t26 == 0)
    {
        goto L_10322da1;
    }
    ecx = t27;
    edx = t28;
    if (arg2 != 0)
    {
        t29 = g_109b2a1c.f_0_2;
        arg2->f_0 = (uint16_t)((uint16_t)t29);
        t30 = g_109b2a38.f_0_2;
        arg2->f_2 = (uint16_t)((uint16_t)t30);
        arg2->f_4 = (uint16_t)((uint16_t)edi);
        ecx = (((uint32_t)ecx | t29) & 0xffff0000u) | t30;
    }
    if (arg3 == 0)
    {
        goto L_10322d9c;
    }
    *out_eax = (uintptr_t)arg2;
    *out_edx = (uint32_t)edx;
    t31 = XI_CALL_AT(-12, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)g_109b2a1c.f_0_4, (uintptr_t)0x1001u, (uintptr_t)arg3, (uintptr_t)0x40u);
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    if (t31 == 0)
    {
        goto L_10322da1;
    }
    ecx = t32;
    edx = t33;
    *out_eax = (uint32_t)arg3 + 0x40u;
    *out_edx = (uint32_t)edx;
    t34 = XI_CALL_AT(-12, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)g_109b2a38.f_0_4, (uintptr_t)0x1002u, (uintptr_t)((uint32_t)arg3 + 0x40u), (uintptr_t)0x40u);
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    if (t34 == 0)
    {
        goto L_10322da1;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    fn_10325b9e(edi, (uint32_t)arg3 + 0x80u, 0xau);
L_10322d9c:;
    eax = 1u;
L_10322da3:;
    return (uint32_t)eax;
L_10322ccc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = ((XI_AT(-16) GetLcidFromLanguage(0u, (uintptr_t)((uint8_t *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_10322ce7;
L_10322cd3:;
    if (((uint8_t *)eax) == 0)
    {
        goto L_10322ce2;
    }
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10322ce2;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = (XI_AT(-16) GetLcidFromCountry(0u, (uintptr_t)((uint8_t *)eax), (*out_edx), (uintptr_t)((uint8_t *)eax), out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_10322ce7;
L_10322ce2:;
    *out_eax = eax;
    t18 = (uint32_t)GetLcidFromDefault();
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    goto L_10322ce7;
L_10322da1:;
    eax = 0u;
    goto L_10322da3;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_get_qualified_locale_10322c2a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_get_qualified_locale_10322c2a((void *)(uintptr_t)(a0), (struct o_10322c2a_1 *)(uintptr_t)(a1), (struct o_100e0800_v40 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
