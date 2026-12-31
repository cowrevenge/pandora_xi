/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b0f0 */
#define XI_TYPED
#include "cmdf_COM_CAMP_1007b0f0.h"
#include "cmdf_COM_CAMP_inner_step_10077e90.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: cmdf_COM_CAMP_step_gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "cmdf_COM_CAMP_step_gcItemMaxSpaceGet_101f01e0.h"
#ifdef XI_STACK
#define cmdf_COM_CAMP_step_gcItemMaxSpaceGet(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(cmdf_COM_CAMP_step_gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define cmdf_COM_CAMP_step_gcItemMaxSpaceGet(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(cmdf_COM_CAMP_step_gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t cmdf_COM_CAMP_step_gcItemMaxSpaceGet(uintptr_t, uintptr_t, uintptr_t *);
#define cmdf_COM_CAMP_step_gcItemMaxSpaceGet(sp, ...) (cmdf_COM_CAMP_step_gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uintptr_t cmdf_COM_CAMP(uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v111 *)(uintptr_t)(xi_my + (-84)))
#else
    uint32_t l_6c;
    uintptr_t l_68;
    uint32_t l_64;
    uintptr_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_10077ed0_v111 l_54;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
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
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58 = in_ebp;
    l_5c = in_edi;
    if (((struct o_1007b0f0_8 *)arg_0x8)->f_6 == 0u)
    {
        ebp = (uintptr_t)((struct o_1007b0f0_8 *)arg_0x8);
        goto L_1007b112;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1007b0f0_8 *)arg_0x8)->f_6;
    ebp = (uintptr_t)((struct o_1007b0f0_8 *)arg_0x8);
    l_60 = (uint32_t)((uint32_t)ebp + 8u);
    *out_edx = in_edx;
    t1 = cmdf_COM_CAMP_inner_step((uint32_t)ebp + 8u, in_df, (uint32_t)eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1007b112:;
    t3 = ((struct o_1007b0f0_8 *)ebp)->f_4;
    arg_0x8 = 0u;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint16_t)t3) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        goto L_1007b1a1;
    }
    l_60 = in_ebx;
    l_64 = in_esi;
    ecx = (uintptr_t)(&g_1032c9c8);
    edx = in_edx;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    edi = (uintptr_t)(&g_1032c9c8);
L_1007b135:;
    t4 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1007b0f0_8 *)ebp)->f_4;
    l_68 = t4;
    l_6c = (uint32_t)(*((uint16_t *)ecx));
    *out_edi = (uintptr_t)((struct o_1007b0f0_v33 *)edi);
    *out_eax = *((uint16_t *)ecx);
    *out_ecx = t4;
    *out_edx = edx;
    t5 = *((uint16_t *)ecx);
    t6 = ((struct o_1007b0f0_v33 *)edi)->f_2;
    t7 = cmdf_COM_CAMP_step_gcItemMaxSpaceGet(-92, t5, t4, &pnx_callee_ecx);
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
            l_68 = (uintptr_t)(&l_54);
            (&l_54.a_c[0])[0] = (uint32_t)(*((uint16_t *)eax));
            *out_ebx = (uint32_t)ebx;
            *out_eax = (uintptr_t)(&l_54);
            *out_edx = *((uint16_t *)eax);
            t10 = *((uint16_t *)eax);
            t11 = system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, (uintptr_t)((struct o_1007b0f0_8 *)ebp), (uintptr_t)((struct o_1007b0f0_v33 *)edi), edx, esi, (uintptr_t)((struct o_1007b0f0_v33 *)edi), esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            ebx = ((uint32_t)ebx) & 0xffffff00u;
        }
        *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)esi);
        l_68 = (uintptr_t)(&l_54);
        *out_ebx = (uint32_t)ebx;
        *out_eax = eax;
        *out_edx = edx;
        t13 = system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, (uintptr_t)((struct o_1007b0f0_8 *)ebp), (uintptr_t)((struct o_1007b0f0_v33 *)edi), edx, esi, (uintptr_t)((struct o_1007b0f0_v33 *)edi), esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t14 = (*out_edx);
        arg_0x8 = 1u;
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
    if (((uint32_t)arg_0x8) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)arg_0x8);
        ebx = l_60;
        esi = l_64;
        goto L_1007b1b5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)arg_0x8);
    ebx = l_60;
    esi = l_64;
L_1007b1a1:;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x11du;
    l_60 = (uintptr_t)(&l_54);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_54);
    t15 = system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, (uintptr_t)((struct o_1007b0f0_8 *)ebp), edi, edx, esi, edi, esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1007b1b5:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_5c;
    *out_ebp = l_58;
    *out_edx = edx;
    return eax;
}

#undef system_message_show_formatted
#undef cmdf_COM_CAMP_step_gcItemMaxSpaceGet
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_CAMP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) cmdf_COM_CAMP((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
