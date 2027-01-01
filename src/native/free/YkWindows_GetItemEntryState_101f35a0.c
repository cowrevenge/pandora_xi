/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f35a0 */
#define XI_TYPED
#include "YkWindows_GetItemEntryState_101f35a0.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_ComputeEntryFlags */
#ifdef XI_JUDGE32
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#ifdef XI_STACK
#define MenuPanels_ComputeEntryFlags(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_ComputeEntryFlags)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define MenuPanels_ComputeEntryFlags(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_ComputeEntryFlags)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t MenuPanels_ComputeEntryFlags(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_ComputeEntryFlags(sp, ...) (MenuPanels_ComputeEntryFlags)(__VA_ARGS__)
#endif
uintptr_t YkWindows_GetItemEntryState(uint8_t *arg4, uint16_t *arg5, struct o_100013c0_t3 *arg6, uint8_t *arg7, uint8_t *arg8, uintptr_t arg1, uint8_t *arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_101f35a0_v77 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_101f35a0_v77 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_101f35a0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uint32_t t9;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    arg6->f_0 = 0u;
    *arg2 = (uint8_t)0u;
    *((uint8_t *)arg3) = (uint8_t)0u;
    *arg4 = (uint8_t)0u;
    *arg5 = (uint16_t)0u;
    *arg7 = (uint8_t)0u;
    *arg8 = (uint8_t)0u;
    *out_eax = (uintptr_t)arg7;
    *out_edx = (uintptr_t)arg5;
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        l_38.f_0 = arg1;
        *out_eax = eax;
        *out_edx = arg1;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((struct o_101f35a0_t3 *)CTkItemData_LoadItemDataNow_NOICON(-60, 0x0u, (uintptr_t)g_10621808, arg1, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            t5 = ((struct o_101f35a0_t3 *)eax)->f_1b0;
            l_28.f_0 = t5;
            t6 = ((struct o_101f35a0_t3 *)eax)->f_1b1;
            ((struct o_10002780_0 *)&l_28.a_4[0])->f_0 = t6;
            l_38.f_0 = (uintptr_t)(&l_28);
            ((struct o_10002780_0 *)&l_28.a_4[1])->f_0 = 1u;
            ((struct o_10002780_0 *)&l_28.a_4[2])->f_0 = 0x80u;
            t7 = (void *)((void *)(((struct o_101f35a0_t3 *)eax)->f_1b2));
            ((struct o_10002780_0 *)&l_28.a_4[3])->f_0 = (uintptr_t)t7;
            ((struct o_100013c0_t3 *)&l_28.p_14)->f_0 = 0u;
            ((struct o_10002780_0 *)&l_28.f_18)->f_0 = 0u;
            *((uint8_t *)&l_28.p_1c) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1d) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1e) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1f) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_20) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_21) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_22) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_23) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_24) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_25) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_26) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_27) = (uint8_t)0u;
            *out_ebx = 0u;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = t5;
                MenuPanels_ComputeEntryFlags(-60, 0x0u, (uintptr_t)t7, (*out_eax), (*out_ebx), reg_edi, (uintptr_t)(&l_28), reg_esi, reg_edi, reg_esi, (uintptr_t)(&l_28), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t8 = (uint32_t)(*out_ecx);
            t9 = (uint32_t)(*out_edx);
            l_3c.f_0 = (uintptr_t)(&l_28);
            {
                l_38.f_0 = (uintptr_t)(&l_28);
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                *out_ecx = t8;
                *out_edx = t9;
                (XI_AT(-64) MenuPanels_ComputeEntryMode((struct o_1022d510_0 *)(&l_28), (uintptr_t)(&l_28), reg_edi, (uint32_t)reg_esi, out_ecx, out_edx));
            }
            l_40.f_0 = (uintptr_t)arg8;
            l_44.f_0 = (uintptr_t)arg7;
            l_48.f_0 = (uintptr_t)arg6;
            l_4c.f_0 = (uintptr_t)arg5;
            l_50.f_0 = (uintptr_t)arg4;
            l_54.f_0 = arg3;
            l_58.f_0 = (uintptr_t)arg2;
            l_5c.f_0 = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = arg3;
            t10 = MenuPanels_DecodeEntryState(0u, (uintptr_t)arg4, arg4, arg6, arg7, arg8, (uintptr_t)(&l_28), arg2, (uint8_t *)arg3, (*out_eax), (*out_ebx), (uintptr_t)arg4, (*out_edx), (uint32_t)reg_esi, (uintptr_t)arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef CTkItemData_LoadItemDataNow_NOICON
#undef MenuPanels_ComputeEntryFlags
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetItemEntryState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWindows_GetItemEntryState((uint8_t *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uint8_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uint8_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
