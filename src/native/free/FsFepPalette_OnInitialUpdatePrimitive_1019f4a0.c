/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f4a0 */
#define XI_TYPED
#include "FsFepPalette_OnInitialUpdatePrimitive_1019f4a0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsFepPalette_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1019f4a0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1019f4a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1014e720_v32 *t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019f4cc;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019f4d1;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019f4d6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019f4da;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019f4f0;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1019f4ff;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1019f535;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = g_10456a28;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (((int8_t)((struct o_10001240_v326 *)t1)->f_18_1) >= 0)
    {
        eax = t1;
        ecx = ((struct o_10001240_v326 *)t1)->f_8_4;
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)t1)->f_18_1;
        goto L_1019f4d6;
    }
    eax = t1;
    ecx = ((struct o_10001240_v326 *)t1)->f_8_4;
    edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)t1)->f_18_1;
E_1019f4cc:;
    if (ecx == 2u)
    {
        goto L_1019f4da;
    }
E_1019f4d1:;
    if (ecx == 3u)
    {
        goto L_1019f4da;
    }
L_1019f4d6:;
E_1019f4d6:;
    if (ecx == 0)
    {
        goto L_1019f4f0;
    }
L_1019f4da:;
E_1019f4da:;
    l_14.f_0 = 1u;
    t2 = (uintptr_t)self->f_8;
    l_18.f_0 = t2;
    *out_edx = edx;
    t3 = (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_1019f4f0:;
E_1019f4f0:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_1062193c, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
    E_1019f4ff:;
        l_14.f_0 = (uintptr_t)(&l_8);
        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)self->f_8, (uintptr_t)(&l_8));
        t7 = (uint32_t)((int16_t)l_6);
        l_14.f_0 = t7;
        t8 = ((((uint32_t)((int16_t)l_8)) + ((uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_44_2))) - ((uint32_t)((int16_t)l_4))) + 3u;
        l_18.f_0 = t8;
        *out_edx = (uint32_t)((int16_t)l_8);
        t9 = l_8;
        t10 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t8, t7, t8, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_1019f535:;
    l_14.f_0 = 0u;
    l_18.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-28) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 1u, 0u, (*out_edx), out_edx));
    t13 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 0x10u;
    *out_edx = t13;
    t14 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    *out_edx = t15;
    t16 = (XI_AT(-28) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 2u, 0u, (*out_edx), out_edx));
    t17 = (*out_edx);
    l_14.f_0 = 2u;
    l_18.f_0 = 0x10u;
    *out_edx = t17;
    t18 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    l_14.f_0 = 3u;
    l_18.f_0 = 0x10u;
    *out_edx = t19;
    (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    t21 = self->f_8;
    t22 = l_10.f_0;
    t21->f_86 = (uint8_t)0u;
    *out_ebx = l_c.f_0;
    *out_esi = t22;
    *out_edx = t20;
    return (uintptr_t)t21;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsFepPalette_OnInitialUpdatePrimitive(((a0) == 0x1019f4ccu ? 1u : (a0) == 0x1019f4d1u ? 2u : (a0) == 0x1019f4d6u ? 3u : (a0) == 0x1019f4dau ? 4u : (a0) == 0x1019f4f0u ? 5u : (a0) == 0x1019f4ffu ? 6u : (a0) == 0x1019f535u ? 7u : 0u), (struct o_1019f4a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_1019f4a0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
