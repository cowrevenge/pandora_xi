/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1cc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroContainer_onMacroProc_101a1cc0.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"
#include "TextInputFiles_ParseWaitCommand_101a2480.h"

uintptr_t FsMacroContainer_onMacroProc(uintptr_t self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23210 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n23210 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (((struct o_101a1cc0_0 *)self)->f_21c4 == 0xffffffffu)
    {
        goto L_101a1e00;
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = g_10456a28;
        *out_edx = in_edx;
        FsMacroContainer_stopMacro((struct o_101a1cb0_0 *)self);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10020ba0_v258 *)g_1057876c)->f_59;
        goto L_101a1df5;
    }
    eax = g_1057876c;
    if (((struct o_10020ba0_v258 *)eax)->f_c4 != 0)
    {
        ecx = ((struct o_10020ba0_v258 *)eax)->f_c4;
        goto L_101a1df5;
    }
    t3 = ((struct o_101a1cc0_0 *)self)->f_21c4;
    l_4c.f_0 = t3;
    *out_eax = eax;
    t4 = (uintptr_t)TextInputFiles_GetMcrEntryLine((struct o_101a18a0_0 *)(self + 0x2048u), t3, out_edx);
    t5 = (*out_ecx);
    if (t4 == 0)
    {
        goto L_101a1de3;
    }
    eax = t4;
    ecx = t5;
    edi = t3;
    if (((struct o_1000de20_2 *)eax)->f_0 == 0u)
    {
        goto L_101a1de3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)eax)->f_0;
    if (((uint8_t)((uint32_t)ecx)) != 0x2fu)
    {
        goto L_101a1d44;
    }
    if (((struct o_1000de20_2 *)eax)->f_1 != 0x2fu)
    {
        goto L_101a1d44;
    }
    ((struct o_101a1cc0_0 *)self)->f_21c4 = (uint32_t)((uint32_t)edi + 1u);
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return 1u;
L_101a1d44:;
    edx = (uint32_t)(((uintptr_t)(&l_40) - eax) / XI_BY(1, 5) * XI_BY(1, 1));
L_101a1d4a:;
    t6 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t6;
        goto L_101a1d4a;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t6;
    if (((struct o_101a1cc0_0 *)self)->f_21c8 == 0u)
    {
        eax = ((struct o_101a1cc0_0 *)self)->f_21c8;
        goto L_101a1d8c;
    }
    eax = ((struct o_101a1cc0_0 *)self)->f_21c8;
    *out_eax = (uint32_t)eax;
    t7 = XI_CALL_AT(-72, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if (((uint32_t)t7 - (uint32_t)((struct o_101a1cc0_0 *)self)->f_21cc) < ((struct o_101a1cc0_0 *)self)->f_21c8)
    {
        goto L_101a1e00;
    }
    ((struct o_101a1cc0_0 *)self)->f_21c8 = 0u;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return 1u;
L_101a1d8c:;
    l_4c.f_0 = self + 0x21c8u;
    l_50.f_0 = self + 0x21ccu;
    l_54.f_0 = (uintptr_t)(&l_40);
    *out_ecx = self;
    t8 = (XI_AT(-88) TextInputFiles_ParseWaitCommand(0u, (void *)(*out_ecx), (struct o_10076ff0_v2252 *)(&l_40), self + 0x21ccu, self + 0x21c8u, in_af, in_cf, in_df, eax, reg_ebx, (*out_edi), (uintptr_t)(&l_40), (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_edi), (struct x_menu_conf1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_101a1dbc;
    }
    t11 = (uint32_t)((struct o_101a1cc0_0 *)self)->f_21c4 + 1u;
    t12 = l_48.f_0;
    ((struct o_101a1cc0_0 *)self)->f_21c4 = t11;
    *out_esi = l_44.f_0;
    *out_edi = t12;
    return 1u;
L_101a1dbc:;
    l_4c.f_0 = 2u;
    l_50.f_0 = (uintptr_t)(&l_40);
    t13 = (uint32_t)((struct o_101a1cc0_0 *)self)->f_21c4 + 1u;
    ((struct o_101a1cc0_0 *)self)->f_21c4 = t13;
    XI_CALL_AT(-72, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)2u);
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return 1u;
L_101a1de3:;
    ((struct o_101a1cc0_0 *)self)->f_21c4 = 0xffffffffu;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return 0u;
L_101a1df5:;
    *out_eax = eax;
    t14 = XI_CALL_AT(-72, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    ((struct o_101a1cc0_0 *)self)->f_21cc = t14;
L_101a1e00:;
    return 1u;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_onMacroProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) FsMacroContainer_onMacroProc((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
