/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b8e0 */
#define XI_TYPED
#include "MenuPanels_GetEntryState_1022b8e0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "TargetMenu_GetActiveEntry16_101304a0.h"
#include "menu_miss00_fn_1022c770_1022c770.h"
#include "player_can_use_item_gate_10097d50.h"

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
uintptr_t MenuPanels_GetEntryState(uint32_t pnx_entry, uint8_t *arg4, uint16_t *arg5, struct o_10004ed0_0 *arg6, uint8_t *arg7, uint8_t *arg8, uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1022b8e0_17 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_101f35a0_v77 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_101f35a0_v77 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    int64_t q51;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1022b8e0_17 *t3;
    uint32_t t30;
    uintptr_t t31;
    void *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    void *t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    void *t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022b924;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b93e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9ce;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9d5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9e0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9e4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9f5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022b9fc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022ba03;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1022ba0a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba0e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba1d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba2e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba34;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba3b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba4c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba5b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022ba60;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba71;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba78;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba7f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba88;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba8e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022ba94;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022ba9c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022baad;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bab6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022babe;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bacf;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bad8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bae0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022baf1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bafa;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb09;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb0d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb1b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb22;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb2a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb3b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb43;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb49;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb4f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb55;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb5d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb6e;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb73;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bb80;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb84;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bb8c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bba0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbae;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbb3;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbba;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbc5;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbd2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbdc;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbe5;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbf0;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bbfd;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc21;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc3f;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc4a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc50;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc55;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc5e;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc64;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc6b;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc78;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bc7a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bc86;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bc88;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bc92;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bc9b;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bca3;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcaa;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022bcbb;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcc3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcd0;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcd3;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcd9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bce7;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bced;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcf1;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcf2;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28.f_0;
            goto E_1022bcfe;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_1022bd43;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    arg6->f_0 = 0u;
    *((uint8_t *)arg2) = (uint8_t)0u;
    *arg3 = (uint8_t)0u;
    *arg4 = (uint8_t)0u;
    *arg5 = (uint16_t)0u;
    *arg7 = (uint8_t)0u;
    *arg8 = (uint8_t)0u;
    *out_eax = (uintptr_t)arg8;
    *out_edx = (uintptr_t)arg7;
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        ebp = (uint32_t)in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1022b924:;
        l_34.f_0 = arg1;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (menu_miss00_fn_1022c770((struct o_1022c770_0 *)g_10667a70, arg1, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1022b8e0_17 *)pnx_callee_eax));
        }
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
            ebx = in_ebx;
            ebp = (uint32_t)in_ebp;
            loc_2c = in_esi;
            loc_30 = in_edi;
        }
        else
        {
            esi = (uintptr_t)t3;
        E_1022b93e:;
            t5 = ((struct o_1022b8e0_v608 *)esi)->f_47;
            *(&l_28.a_4[0]) = t5;
            t6 = ((struct o_1022b8e0_v608 *)esi)->f_46;
            l_28.f_0 = t6;
            l_34.f_0 = in_ebp;
            l_38.f_0 = 0x199u;
            *(&l_28.a_4[1]) = 1u;
            *(&l_28.a_4[2]) = 0x40u;
            t7 = ((struct o_1022b8e0_v608 *)esi)->f_48;
            *(&l_28.a_4[3]) = t7;
            ((struct o_100013c0_t3 *)&l_28.p_14)->f_0 = 0u;
            *(&l_28.f_18) = 0u;
            t8 = ((struct o_1022b8e0_v608 *)esi)->f_44;
            t9 = ((struct o_1022b8e0_v608 *)esi)->f_2;
            *((uint8_t *)&l_28.p_1c) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1d) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1e) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1f) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_20) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_21) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_22) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_23) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_24) = (uint8_t)(t9 == 7u);
            *((uint8_t *)&l_28.p_25) = (uint8_t)((t8 >> 5u) & 1u);
            *((uint8_t *)&l_28.p_26) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_27) = (uint8_t)0u;
            *out_eax = ((uint32_t)t5 & 0xffffff00u) | ((t8 >> 5u) & 1u);
            *out_edx = ((uint32_t)t6 & 0xffffff00u) | (t9 == 7u);
            t10 = Acter_NoneOfIdsInTable_shared_step(0x199u);
            t11 = (uintptr_t)((void *)(*out_ecx));
            t12 = (uint32_t)(*out_edx);
            if (((uint8_t)t10) == 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
            }
            else
            {
                eax = t10;
                ecx = t11;
                edx = t12;
            E_1022b9ce:;
                if (((struct o_10023bd0_v525 *)esi)->f_2 == 5u)
                {
                E_1022b9d5:;
                    if (((struct o_101177d0_v858 *)esi)->f_48 == 2u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v858 *)esi)->f_48;
                        goto L_1022b9e0;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v858 *)esi)->f_48;
                E_1022b9dc:;
                    if (((uint8_t)eax) != 3u)
                    {
                        goto L_1022b9e4;
                    }
                L_1022b9e0:;
                E_1022b9e0:;
                    *(&l_28.a_4[0]) = 0u;
                }
            }
        L_1022b9e4:;
        E_1022b9e4:;
            l_38.f_0 = 0x163u;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t13 = Acter_NoneOfIdsInTable_shared_step(0x163u);
            t14 = (uintptr_t)((void *)(*out_ecx));
            t15 = (uint32_t)(*out_edx);
            if (((uint8_t)t13) == 0u)
            {
                eax = t13;
                ecx = t14;
                edx = t15;
            }
            else
            {
                eax = t13;
                ecx = t14;
                edx = t15;
            E_1022b9f5:;
                if (((struct o_10023bd0_v525 *)esi)->f_2 == 6u)
                {
                E_1022b9fc:;
                    if (((uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 7u) != 0u)
                    {
                        eax = ((struct o_1022b8e0_v651 *)esi)->f_4c;
                    }
                    else
                    {
                        eax = ((struct o_1022b8e0_v651 *)esi)->f_4c;
                    E_1022ba03:;
                        if (((uint32_t)eax & 0x78u) > 0x38u)
                        {
                            eax = (uint32_t)eax & 0x78u;
                        }
                        else
                        {
                            eax = (uint32_t)eax & 0x78u;
                        E_1022ba0a:;
                            *(&l_28.a_4[0]) = 0u;
                        }
                    }
                }
            }
        E_1022ba0e:;
            l_38.f_0 = in_ebx;
            l_3c.f_0 = 0x4eu;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t16 = Acter_NoneOfIdsInTable_shared_step(0x4eu);
            t17 = ((void *)(*out_ecx));
            t18 = (uint32_t)(*out_edx);
            if (((uint8_t)t16) == 0u)
            {
                eax = t16;
                ecx = (uintptr_t)t17;
                edx = t18;
                goto L_1022ba5b;
            }
            eax = t16;
            ecx = (uintptr_t)t17;
            edx = t18;
        E_1022ba1d:;
            l_3c.f_0 = 0x445u;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)((void *)ecx);
                t19 = (MenuPanels_do_known_abilities_bits_get(0x445u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t20 = (*out_ecx);
            t21 = (uint32_t)(*out_edx);
            if (((uint8_t)t19) == 0u)
            {
                eax = t19;
                ecx = t20;
                edx = t21;
                goto L_1022ba5b;
            }
            eax = t19;
            ecx = t20;
            edx = t21;
        E_1022ba2e:;
            if (((struct o_10023bd0_v525 *)esi)->f_2 != 1u)
            {
                goto L_1022ba5b;
            }
        E_1022ba34:;
            if ((*((uint16_t *)esi)) == 0x8fu)
            {
                goto L_1022ba4c;
            }
        E_1022ba3b:;
            if (((uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x7fff80u) != 0x200u)
            {
                ecx = (uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x7fff80u;
                goto L_1022ba5b;
            }
            ecx = (uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x7fff80u;
        L_1022ba4c:;
        E_1022ba4c:;
            *(&l_28.a_4[0]) = 1u;
            l_28.f_0 = 8u;
            loc_28 = 8u;
        L_1022ba60:;
        E_1022ba60:;
            l_3c.f_0 = 0x164u;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t22 = Acter_NoneOfIdsInTable_shared_step(0x164u);
            t23 = (uintptr_t)((void *)(*out_ecx));
            t24 = (uint32_t)(*out_edx);
            if (((uint8_t)t22) == 0u)
            {
                eax = t22;
                ecx = t23;
                edx = t24;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t22;
                ecx = t23;
                edx = t24;
            E_1022ba71:;
                if (((struct o_1022b8e0_v702 *)esi)->f_47 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1022b8e0_v702 *)esi)->f_47;
                    loc_28 = l_28.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1022b8e0_v702 *)esi)->f_47;
                E_1022ba78:;
                    if (((struct o_10023bd0_v525 *)esi)->f_2 != 6u)
                    {
                        loc_28 = l_28.f_0;
                    }
                    else
                    {
                    E_1022ba7f:;
                        if ((*((uint16_t *)esi)) == 0x225u)
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
                            loc_28 = l_28.f_0;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
                        E_1022ba88:;
                            if (((uint16_t)eax) == 0x2c7u)
                            {
                                loc_28 = l_28.f_0;
                            }
                            else
                            {
                            E_1022ba8e:;
                                if (((struct o_101177d0_v858 *)esi)->f_48 != 1u)
                                {
                                    loc_28 = l_28.f_0;
                                }
                                else
                                {
                                E_1022ba94:;
                                    *(&l_28.a_4[0]) = 1u;
                                    l_28.f_0 = 8u;
                                    loc_28 = 8u;
                                }
                            }
                        }
                    }
                }
            }
        E_1022ba9c:;
            l_3c.f_0 = 0x16eu;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t25 = Acter_NoneOfIdsInTable_shared_step(0x16eu);
            t26 = (uintptr_t)((void *)(*out_ecx));
            t27 = (uint32_t)(*out_edx);
            if (((uint8_t)t25) == 0u)
            {
                eax = t25;
                ecx = t26;
                edx = t27;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t25;
                ecx = t26;
                edx = t27;
            E_1022baad:;
                if (((uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x800000u) == 0u)
                {
                    loc_28 = l_28.f_0;
                }
                else
                {
                E_1022bab6:;
                    *(&l_28.a_4[0]) = 1u;
                    l_28.f_0 = 8u;
                    loc_28 = 8u;
                }
            }
        E_1022babe:;
            l_3c.f_0 = 0x16fu;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t28 = Acter_NoneOfIdsInTable_shared_step(0x16fu);
            t29 = (uintptr_t)((void *)(*out_ecx));
            t30 = (uint32_t)(*out_edx);
            if (((uint8_t)t28) == 0u)
            {
                eax = t28;
                ecx = t29;
                edx = t30;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t28;
                ecx = t29;
                edx = t30;
            E_1022bacf:;
                if (((uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x1000000u) == 0u)
                {
                    loc_28 = l_28.f_0;
                }
                else
                {
                E_1022bad8:;
                    *(&l_28.a_4[0]) = 1u;
                    l_28.f_0 = 8u;
                    loc_28 = 8u;
                }
            }
        E_1022bae0:;
            l_3c.f_0 = 0x207u;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t31 = Acter_NoneOfIdsInTable_shared_step(0x207u);
            t32 = ((void *)(*out_ecx));
            t33 = (uint32_t)(*out_edx);
            if (((uint8_t)t31) == 0u)
            {
                eax = t31;
                ecx = (uintptr_t)t32;
                edx = t33;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t31;
                ecx = (uintptr_t)t32;
                edx = t33;
            E_1022baf1:;
                if (((uint32_t)((struct o_1022b8e0_v651 *)esi)->f_4c & 0x20000000u) == 0u)
                {
                    loc_28 = l_28.f_0;
                }
                else
                {
                E_1022bafa:;
                    t34 = (uint32_t)l_28.f_0 - 4u;
                    t35 = l_28.f_0;
                    l_28.f_0 = t34;
                    if (((int32_t)((uint32_t)t35 - 4u)) >= 1)
                    {
                        eax = t34;
                        loc_28 = t34;
                    }
                    else
                    {
                        eax = t34;
                    E_1022bb09:;
                        l_28.f_0 = 1u;
                        loc_28 = 1u;
                    }
                }
            }
        E_1022bb0d:;
            l_3c.f_0 = 0x4fu;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t36 = Acter_NoneOfIdsInTable_shared_step(0x4fu);
            t37 = (uintptr_t)((void *)(*out_ecx));
            t38 = (uint32_t)(*out_edx);
            if (((uint8_t)t36) == 0u)
            {
                eax = t36;
                ecx = t37;
                edx = t38;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t36;
                ecx = t37;
                edx = t38;
            E_1022bb1b:;
                if ((*((uint16_t *)esi)) != 0xdau)
                {
                    loc_28 = l_28.f_0;
                }
                else
                {
                E_1022bb22:;
                    *(&l_28.a_4[0]) = 1u;
                    l_28.f_0 = 8u;
                    loc_28 = 8u;
                }
            }
        E_1022bb2a:;
            l_3c.f_0 = 0x26du;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t39 = Acter_NoneOfIdsInTable_shared_step(0x26du);
            t40 = (uintptr_t)((void *)(*out_ecx));
            t41 = (uint32_t)(*out_edx);
            if (((uint8_t)t39) == 0u)
            {
                eax = t39;
                ecx = t40;
                edx = t41;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t39;
                ecx = t40;
                edx = t41;
            E_1022bb3b:;
                if (((int16_t)(*((uint16_t *)esi))) < 1)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
                    goto L_1022bb49;
                }
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
            E_1022bb43:;
                if (((int16_t)eax) <= 6)
                {
                    goto L_1022bb55;
                }
            L_1022bb49:;
            E_1022bb49:;
                if (((int16_t)eax) < 43)
                {
                    loc_28 = l_28.f_0;
                    goto L_1022bb5d;
                }
            E_1022bb4f:;
                if (((int16_t)eax) > 47)
                {
                    loc_28 = l_28.f_0;
                    goto L_1022bb5d;
                }
            L_1022bb55:;
            E_1022bb55:;
                *(&l_28.a_4[0]) = 1u;
                l_28.f_0 = 8u;
                loc_28 = 8u;
            }
        L_1022bb5d:;
        E_1022bb5d:;
            l_3c.f_0 = 0x1fcu;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t42 = Acter_NoneOfIdsInTable_shared_step(0x1fcu);
            t43 = ((void *)(*out_ecx));
            t44 = (uint32_t)(*out_edx);
            if (((uint8_t)t42) == 0u)
            {
                ecx = (uintptr_t)t43;
                edx = t44;
            }
            else
            {
                ecx = (uintptr_t)t43;
                edx = t44;
            E_1022bb6e:;
                *((uint8_t *)&l_28.p_26) = (uint8_t)1u;
            }
        E_1022bb73:;
            if (g_105781ac == 0)
            {
                eax = g_105781ac;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = g_105781ac;
            E_1022bb80:;
                ebx = 0u;
                edi = 0u;
                loc_28 = l_28.f_0;
            L_1022bb84:;
            E_1022bb84:;
                if (((uint8_t)ebx) != 0u)
                {
                    goto L_1022bc92;
                }
            E_1022bb8c:;
                l_3c.f_0 = edi;
                *out_eax = eax;
                *out_edx = edx;
                t45 = g_105781ac;
                {
                    pnx_callee_eax = (*out_eax);
                    t46 = (TargetMenu_GetActiveEntry16((struct o_101304a0_0 *)t45, edi, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t47 = ((void *)(*out_ecx));
                t48 = (uint32_t)(*out_edx);
                if (t46 == 0)
                {
                    eax = t46;
                    ecx = (uintptr_t)t47;
                    edx = t48;
                    loc_28 = l_28.f_0;
                }
                else
                {
                    eax = t46;
                    ecx = (uintptr_t)t47;
                E_1022bba0:;
                    t49 = ((struct o_100d2220_v29 *)eax)->f_9;
                    if (t49 == 1u)
                    {
                        eax = t49 - 1u;
                        edx = t49;
                        goto L_1022bc5e;
                    }
                    eax = t49 - 1u;
                    edx = t49;
                E_1022bbae:;
                    if (eax == 3u)
                    {
                        eax = (uint32_t)eax - 3u;
                        goto L_1022bbe5;
                    }
                    eax = (uint32_t)eax - 3u;
                E_1022bbb3:;
                    if (eax != 1u)
                    {
                        eax = (uint32_t)eax - 1u;
                        loc_28 = l_28.f_0;
                        goto L_1022bc88;
                    }
                    eax = (uint32_t)eax - 1u;
                E_1022bbba:;
                    if (((struct o_1022b8e0_v824 *)esi)->f_2 != 4u)
                    {
                        loc_28 = l_28.f_0;
                        goto L_1022bc88;
                    }
                E_1022bbc5:;
                    if (((struct o_1022b8e0_v824 *)esi)->f_0 == 0x152u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022b8e0_v824 *)esi)->f_0;
                        goto L_1022bc7a;
                    }
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022b8e0_v824 *)esi)->f_0;
                E_1022bbd2:;
                    if (((uint16_t)eax) == 0x153u)
                    {
                        goto L_1022bc7a;
                    }
                E_1022bbdc:;
                    zf = ((uint16_t)(((uint16_t)eax) - 0x154u)) == 0u;
                L_1022bc78:;
                E_1022bc78:;
                    if (!zf)
                    {
                        loc_28 = l_28.f_0;
                        goto L_1022bc88;
                    }
                L_1022bc7a:;
                E_1022bc7a:;
                    *(&l_28.a_4[0]) = 1u;
                    l_28.f_0 = 8u;
                    loc_28 = 8u;
                L_1022bc86:;
                E_1022bc86:;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                }
            L_1022bc88:;
            E_1022bc88:;
                if (((int32_t)(((uint32_t)edi) + 1u)) < 16)
                {
                    edi = ((uint32_t)edi) + 1u;
                    goto L_1022bb84;
                }
            }
        L_1022bc92:;
        E_1022bc92:;
            if ((*((uint8_t *)&l_28.p_24)) == 0u)
            {
                ebx = l_38.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&l_28.p_24));
                ebx = l_38.f_0;
            E_1022bc9b:;
                if ((*((uint8_t *)&l_28.p_25)) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&l_28.p_25));
                E_1022bcaa:;
                    l_38.f_0 = 0x248u;
                    *out_eax = eax;
                    t55 = Acter_NoneOfIdsInTable_shared_step(0x248u);
                    t56 = (uintptr_t)((void *)(*out_ecx));
                    if (((uint8_t)t55) == 0u)
                    {
                        ecx = t56;
                    }
                    else
                    {
                        ecx = t56;
                    E_1022bcbb:;
                        *(&l_28.a_4[3]) = 6u;
                    }
                }
                else
                {
                E_1022bca3:;
                    *((uint8_t *)&l_28.p_27) = (uint8_t)1u;
                }
            E_1022bcc3:;
                if ((*((uint8_t *)&l_28.p_26)) == 0u)
                {
                    eax = ((struct o_1022b8e0_v843 *)esi)->f_53;
                }
                else
                {
                    eax = ((struct o_1022b8e0_v843 *)esi)->f_53;
                E_1022bcd0:;
                    eax = (uint32_t)eax * 3u;
                }
            E_1022bcd3:;
                ecx = ((uint32_t)eax * 3u) + 3u;
                eax = 0u;
            L_1022bcd9:;
            E_1022bcd9:;
                if (((int32_t)g_10364488[(int32_t)((uint32_t)eax)]) > ((int32_t)ecx))
                {
                    edx = g_10364488[(int32_t)((uint32_t)eax)];
                    goto L_1022bced;
                }
                edx = g_10364488[(int32_t)((uint32_t)eax)];
            E_1022bce7:;
                if (((uint32_t)eax + 1u) < 0x10u)
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_1022bcd9;
                }
                eax = (uint32_t)eax + 1u;
            L_1022bced:;
            E_1022bced:;
                if (eax != 0)
                {
                E_1022bcf1:;
                    eax = (uint32_t)eax - 1u;
                }
            E_1022bcf2:;
                *(&l_28.f_18) = eax;
                l_28.f_0 = eax;
                *(&l_28.a_4[0]) = 1u;
                loc_28 = eax;
            }
        E_1022bcfe:;
            l_38.f_0 = (uintptr_t)(&l_28);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_28);
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = loc_28;
                t57 = MenuPanels_ComputeEntryFlags(-60, 0x0u, (uintptr_t)((void *)ecx), (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&l_28), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t58 = (uint32_t)(*out_edx);
            l_3c.f_0 = (uintptr_t)(&l_28);
            {
                l_38.f_0 = (uintptr_t)(&l_28);
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                *out_ecx = (uintptr_t)(&l_28);
                *out_edx = t58;
                (XI_AT(-64) MenuPanels_ComputeEntryMode((struct o_1022d510_0 *)(&l_28), t57, (*out_edi), (*out_esi), out_ecx, out_edx));
            }
            l_40.f_0 = (uintptr_t)arg8;
            l_44.f_0 = (uintptr_t)arg7;
            l_48.f_0 = (uintptr_t)arg6;
            l_4c.f_0 = (uintptr_t)arg5;
            l_50.f_0 = (uintptr_t)arg4;
            l_54.f_0 = (uintptr_t)arg3;
            l_58.f_0 = arg2;
            l_5c.f_0 = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = arg2;
            t59 = MenuPanels_DecodeEntryState(0u, (uintptr_t)arg3, arg4, arg6, arg7, arg8, (uintptr_t)(&l_28), (uint8_t *)arg2, arg3, (*out_eax), (*out_ebx), (uintptr_t)arg3, (*out_edx), (*out_esi), (uintptr_t)arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
            ebp = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
        }
    }
E_1022bd43:;
    *out_ebx = ebx;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1022ba5b:;
E_1022ba5b:;
    loc_28 = l_28.f_0;
    goto L_1022ba60;
L_1022bbe5:;
E_1022bbe5:;
    if (((struct o_1022b8e0_v824 *)esi)->f_2 != 5u)
    {
        loc_28 = l_28.f_0;
        goto L_1022bc88;
    }
E_1022bbf0:;
    if (g_10667a78 == 0)
    {
        eax = g_10667a78;
        loc_28 = l_28.f_0;
        goto L_1022bc88;
    }
    eax = g_10667a78;
E_1022bbfd:;
    t50 = ((struct o_1022b8e0_v824 *)esi)->f_22;
    q51 = (int64_t)cow_muls(0x66666667u, ((uint16_t *)eax)[(int32_t)t50]);
    t52 = (uint32_t)(((int32_t)cow_qhi(q51)) >> 2u);
    if (((int16_t)(t52 + (t52 >> 0x1fu))) <= 0)
    {
        ecx = ((uint16_t *)eax)[(int32_t)t50];
        eax = t52 >> 0x1fu;
        edx = t52 + (t52 >> 0x1fu);
        loc_28 = l_28.f_0;
        goto L_1022bc88;
    }
    eax = t52 >> 0x1fu;
    edx = t52 + (t52 >> 0x1fu);
E_1022bc21:;
    t53 = xi_divs((g_104856f6 & 0x7fffu) << 8u, (uint32_t)((int16_t)edx));
    t54 = xi_mods((g_104856f6 & 0x7fffu) << 8u, (uint32_t)((int16_t)edx));
    if (((int16_t)(t53 - 0x100u)) >= 0)
    {
        eax = t53 - 0x100u;
        ecx = (uint32_t)((int16_t)edx);
    E_1022bc4a:;
        if (((int16_t)eax) > 256)
        {
        E_1022bc50:;
            eax = 0x100u;
        }
    E_1022bc55:;
        *arg5 = (uint16_t)((uint16_t)eax);
        edx = (uintptr_t)arg5;
        loc_28 = l_28.f_0;
    }
    else
    {
        ecx = (uint32_t)((int16_t)edx);
    E_1022bc3f:;
        *arg5 = (uint16_t)0u;
        eax = 0u;
        edx = (uintptr_t)arg5;
        loc_28 = l_28.f_0;
    }
    goto L_1022bc86;
L_1022bc5e:;
E_1022bc5e:;
    if (((struct o_1022b8e0_v824 *)esi)->f_2 != 1u)
    {
        loc_28 = l_28.f_0;
        goto L_1022bc88;
    }
E_1022bc64:;
    if (((struct o_1022b8e0_v824 *)esi)->f_0 == 0x8fu)
    {
        goto L_1022bc7a;
    }
E_1022bc6b:;
    eax = (uint32_t)((struct o_1022b8e0_v824 *)esi)->f_4c & 0x7fff80u;
    zf = ((uint32_t)((struct o_1022b8e0_v824 *)esi)->f_4c & 0x7fff80u) == 0x200u;
    goto L_1022bc78;
    return 0u;
}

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
#define MenuPanels_GetEntryState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) MenuPanels_GetEntryState(((a0) == 0x1022b924u ? 1u : (a0) == 0x1022b93eu ? 2u : (a0) == 0x1022b9ceu ? 3u : (a0) == 0x1022b9d5u ? 4u : (a0) == 0x1022b9dcu ? 5u : (a0) == 0x1022b9e0u ? 6u : (a0) == 0x1022b9e4u ? 7u : (a0) == 0x1022b9f5u ? 8u : (a0) == 0x1022b9fcu ? 9u : (a0) == 0x1022ba03u ? 10u : (a0) == 0x1022ba0au ? 11u : (a0) == 0x1022ba0eu ? 12u : (a0) == 0x1022ba1du ? 13u : (a0) == 0x1022ba2eu ? 14u : (a0) == 0x1022ba34u ? 15u : (a0) == 0x1022ba3bu ? 16u : (a0) == 0x1022ba4cu ? 17u : (a0) == 0x1022ba5bu ? 18u : (a0) == 0x1022ba60u ? 19u : (a0) == 0x1022ba71u ? 20u : (a0) == 0x1022ba78u ? 21u : (a0) == 0x1022ba7fu ? 22u : (a0) == 0x1022ba88u ? 23u : (a0) == 0x1022ba8eu ? 24u : (a0) == 0x1022ba94u ? 25u : (a0) == 0x1022ba9cu ? 26u : (a0) == 0x1022baadu ? 27u : (a0) == 0x1022bab6u ? 28u : (a0) == 0x1022babeu ? 29u : (a0) == 0x1022bacfu ? 30u : (a0) == 0x1022bad8u ? 31u : (a0) == 0x1022bae0u ? 32u : (a0) == 0x1022baf1u ? 33u : (a0) == 0x1022bafau ? 34u : (a0) == 0x1022bb09u ? 35u : (a0) == 0x1022bb0du ? 36u : (a0) == 0x1022bb1bu ? 37u : (a0) == 0x1022bb22u ? 38u : (a0) == 0x1022bb2au ? 39u : (a0) == 0x1022bb3bu ? 40u : (a0) == 0x1022bb43u ? 41u : (a0) == 0x1022bb49u ? 42u : (a0) == 0x1022bb4fu ? 43u : (a0) == 0x1022bb55u ? 44u : (a0) == 0x1022bb5du ? 45u : (a0) == 0x1022bb6eu ? 46u : (a0) == 0x1022bb73u ? 47u : (a0) == 0x1022bb80u ? 48u : (a0) == 0x1022bb84u ? 49u : (a0) == 0x1022bb8cu ? 50u : (a0) == 0x1022bba0u ? 51u : (a0) == 0x1022bbaeu ? 52u : (a0) == 0x1022bbb3u ? 53u : (a0) == 0x1022bbbau ? 54u : (a0) == 0x1022bbc5u ? 55u : (a0) == 0x1022bbd2u ? 56u : (a0) == 0x1022bbdcu ? 57u : (a0) == 0x1022bbe5u ? 58u : (a0) == 0x1022bbf0u ? 59u : (a0) == 0x1022bbfdu ? 60u : (a0) == 0x1022bc21u ? 61u : (a0) == 0x1022bc3fu ? 62u : (a0) == 0x1022bc4au ? 63u : (a0) == 0x1022bc50u ? 64u : (a0) == 0x1022bc55u ? 65u : (a0) == 0x1022bc5eu ? 66u : (a0) == 0x1022bc64u ? 67u : (a0) == 0x1022bc6bu ? 68u : (a0) == 0x1022bc78u ? 69u : (a0) == 0x1022bc7au ? 70u : (a0) == 0x1022bc86u ? 71u : (a0) == 0x1022bc88u ? 72u : (a0) == 0x1022bc92u ? 73u : (a0) == 0x1022bc9bu ? 74u : (a0) == 0x1022bca3u ? 75u : (a0) == 0x1022bcaau ? 76u : (a0) == 0x1022bcbbu ? 77u : (a0) == 0x1022bcc3u ? 78u : (a0) == 0x1022bcd0u ? 79u : (a0) == 0x1022bcd3u ? 80u : (a0) == 0x1022bcd9u ? 81u : (a0) == 0x1022bce7u ? 82u : (a0) == 0x1022bcedu ? 83u : (a0) == 0x1022bcf1u ? 84u : (a0) == 0x1022bcf2u ? 85u : (a0) == 0x1022bcfeu ? 86u : (a0) == 0x1022bd43u ? 87u : 0u), (uint8_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uint8_t *)(uintptr_t)(a4), (uint8_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uint8_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_1022b8e0_17 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
