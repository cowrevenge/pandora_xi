/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b0f0 */
#define XI_TYPED
#include "cmdf_COM_CAMP_1007b0f0.h"
#include "cmdf_COM_CAMP_inner_step_10077e90.h"
#include "cmdf_COM_CAMP_step_gcItemMaxSpaceGet_101f01e0.h"
#include "system_message_show_formatted_100a1ab0.h"

uintptr_t cmdf_COM_CAMP(uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_edi;
    if (((struct o_1007b0f0_8 *)arg_0x8)->f_6 == 0u)
    {
        ebp = arg_0x8;
        goto L_1007b112;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1007b0f0_8 *)arg_0x8)->f_6;
    ebp = arg_0x8;
    l_60.f_0 = (uint32_t)((uint32_t)ebp + 8u);
    *out_edx = in_edx;
    t1 = cmdf_COM_CAMP_inner_step((uint32_t)ebp + 8u, in_df, (uint32_t)eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1007b112:;
    t3 = ((struct o_1007b0f0_8 *)ebp)->f_4;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint16_t)t3) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        goto L_1007b1a1;
    }
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_esi;
    ecx = (uintptr_t)(&g_1032c9c8);
    edx = in_edx;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    edi = (uintptr_t)(&g_1032c9c8);
L_1007b135:;
    t4 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1007b0f0_8 *)ebp)->f_4;
    l_68.f_0 = t4;
    l_6c.f_0 = (uint32_t)(*((uint16_t *)ecx));
    *out_edi = (uintptr_t)((struct o_1007b0f0_v33 *)edi);
    *out_eax = *((uint16_t *)ecx);
    *out_ecx = t4;
    *out_edx = edx;
    t5 = *((uint16_t *)ecx);
    t6 = ((struct o_1007b0f0_v33 *)edi)->f_2;
    {
        l_64.f_0 = in_esi;
        l_60.f_0 = in_ebx;
        l_5c.f_0 = in_edi;
        l_58.f_0 = in_ebp;
        t7 = (uintptr_t)cmdf_COM_CAMP_step_gcItemMaxSpaceGet(t5, t4, out_ecx);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t6;
        if (((uint8_t)((uint32_t)ebx)) != 0u)
        {
            *((uint16_t *)&l_54.p_8) = (uint16_t)0x11cu;
            l_68.f_0 = (uintptr_t)(&l_54);
            (&l_54.a_c[0])[0] = (uint32_t)(*((uint16_t *)eax));
            *out_ebx = (uint32_t)ebx;
            *out_eax = (uintptr_t)(&l_54);
            *out_edx = *((uint16_t *)eax);
            t10 = *((uint16_t *)eax);
            {
                pnx_callee_eax = (*out_eax);
                t11 = (XI_AT(-108) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            ebx = ((uint32_t)ebx) & 0xffffff00u;
        }
        *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)esi);
        l_68.f_0 = (uintptr_t)(&l_54);
        *out_ebx = (uint32_t)ebx;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-108) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
        eax = t13;
        edx = t14;
    }
    if (((struct o_1007b0f0_v33 *)edi)[1].f_0 != 0x12u)
    {
        ecx = (uintptr_t)((((struct o_1007b0f0_v33 *)edi) + (1)));
        edi = (uintptr_t)((((struct o_1007b0f0_v33 *)edi) + (1)));
        goto L_1007b135;
    }
    ecx = (uintptr_t)((((struct o_1007b0f0_v33 *)edi) + (1)));
    if (((uint8_t)((uint32_t)arg_0x8)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
        ebx = l_60.f_0;
        esi = l_64.f_0;
        goto L_1007b1b5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
    ebx = l_60.f_0;
    esi = l_64.f_0;
L_1007b1a1:;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x11du;
    l_60.f_0 = (uintptr_t)(&l_54);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1007b1b5:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_5c.f_0;
    *out_ebp = l_58.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_CAMP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) cmdf_COM_CAMP((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
