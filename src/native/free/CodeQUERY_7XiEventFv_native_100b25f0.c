/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b25f0 */
#define XI_TYPED
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#include "CTkMenuMng_CreateQueryWindow_1015eaa0.h"
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "NpcChoiceListMenu_set_default_choice_1014e210.h"
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "XiEvent_query_append_message_100ad750.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "menu_query_fn_1014e0f0_1014e0f0.h"

uint32_t CodeQUERY_7XiEventFv_native(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1548)))
#define l_608 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1544)))
#define l_604 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1540)))
#define l_600 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1536)))
#define l_5fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1532)))
#define l_5f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1528)))
#define l_5f4 (*(struct o_n22939 *)(uintptr_t)(xi_my + (-1524)))
#define l_5f0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1520)))
#define l_5ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1516)))
#define l_5e8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1512)))
#define l_5e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1508)))
#define l_5e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1504)))
#define l_5dc (*(struct o_100a3f10_v110 *)(uintptr_t)(xi_my + (-1500)))
#else
    struct o_10005a40_v6732 l_60c;
    struct o_10005a40_v6732 l_608;
    struct o_10005a40_v6732 l_604;
    struct o_10005a40_v6732 l_600;
    struct o_10005a40_v6732 l_5fc;
    struct o_10005a40_v6732 l_5f8;
    struct o_n22939 l_5f4;
    struct o_10005a40_v6146 l_5f0;
    struct o_10005a40_v6146 l_5ec;
    struct o_10005a40_v6146 l_5e8;
    struct o_10005a40_v6146 l_5e4;
    struct o_10005a40_v6732 l_5e0;
    struct o_100a3f10_v110 l_5dc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_5e4;
    uintptr_t loc_5e8;
    uint32_t loc_5ec;
    uintptr_t loc_5f0;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5fc.f_0;
            in_ebp = l_5f8.f_0;
            *out_ebp = l_5f8.f_0;
            *out_esi = l_5fc.f_0;
            goto E_100b2603;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5fc.f_0;
            in_ebp = l_5f8.f_0;
            *out_ebp = l_5f8.f_0;
            *out_esi = l_5fc.f_0;
            goto E_100b260c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5fc.f_0;
            in_ebp = l_5f8.f_0;
            *out_ebp = l_5f8.f_0;
            *out_esi = l_5fc.f_0;
            goto E_100b264f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5fc.f_0;
            in_ebp = l_5f8.f_0;
            *out_ebp = l_5f8.f_0;
            *out_esi = l_5fc.f_0;
            goto E_100b2668;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100b267d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            goto E_100b268f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26d6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26dc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26e3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26e6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26e7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26ec;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26f1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b26fe;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b270d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b2714;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b272a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b2731;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100b2752;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100b2764;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b2768;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b278d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b2795;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27a2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27b1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27b9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27c1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27c9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27d0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27e2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b27e9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100b280a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5f0 = l_5f0.f_0;
            loc_5ec = (uint32_t)l_5ec.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5e4 = l_5e4.f_0;
            goto E_100b281c;
        default:
            break;
    }
    l_5f8.f_0 = in_ebp;
    l_5fc.f_0 = in_esi;
    if (g_104898f8.f_0_1 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_104898f8.f_0_1;
        goto L_100b2668;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_104898f8.f_0_1;
E_100b2603:;
    if (g_104897f4 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104897f4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104897f4;
    E_100b260c:;
        l_5f4.f_0_1 = (uint8_t)0x99u;
        *((uint8_t *)((unsigned char *)&l_5f4.f_0_4 + 1)) = (uint8_t)2u;
        *((uint8_t *)((unsigned char *)&l_5f4.f_0_4 + 2)) = (uint8_t)0u;
        *out_edx = in_edx;
        t1 = ((XI_AT(-1536) XiEvent_close_query_menu(0u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        l_600.f_0 = 1u;
        *out_edx = t2;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t3 = ((XI_AT(-1540) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        l_600.f_0 = t3;
        l_604.f_0 = 1u;
        t6 = ((struct o_10001520_v178 *)(XI_AT(-1544) battle_message_dispatch_by_kind(1u, t3, t5, &pnx_callee_eax, out_edx)));
        t7 = (*out_edx);
        g_10482f40.f_0_2 = (uint16_t)0u;
        g_104855aa = (uint16_t)0u;
        l_608.f_0 = (uintptr_t)(&l_5f4);
        l_60c.f_0 = (uintptr_t)t6;
        t8 = (XI_AT(-1552) XiEvent_query_append_message((void *)(&l_5f4), t6, (struct o_100ad5e0_1 *)(&l_5f4), (uintptr_t)t6, t7, (uintptr_t)t6, out_ecx, out_edx));
        eax = t8;
    }
E_100b264f:;
    g_104897f4 = (uint8_t)1u;
    ((struct o_100b0380_0 *)self)->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100b2668:;
E_100b2668:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-1536) CTkMenuMng_CreateQueryWindow((struct o_1015e350_1 *)(&g_10621838), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    g_1047d3e8 = t9;
    if (t9 != 0)
    {
        eax = t9;
        edx = t10;
        goto L_100b268f;
    }
    eax = t9;
E_100b267d:;
    ((struct o_100b0380_0 *)self)->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = l_5fc.f_0;
    *out_edi = in_edi;
    *out_ebp = l_5f8.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100b268f:;
E_100b268f:;
    l_600.f_0 = in_ebx;
    l_604.f_0 = in_edi;
    t11 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)g_104886f4)));
    l_608.f_0 = t11;
    *out_edx = t11;
    NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)((struct o_100b25f0_v294 *)eax), t11);
    t12 = 0u;
    t13 = (*out_edx);
    l_608.f_0 = 3u;
    l_5ec.f_0 = 0u;
    l_5f0.f_0 = 0u;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t14 = ((XI_AT(-1548) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_608.f_0 = 5u;
    l_5e0.f_0 = t14;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t16 = ((XI_AT(-1548) XiEvent_getwork(5u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    l_5e4.f_0 = t16;
    l_5e8.f_0 = 1u;
    eax = t16;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    esi = (uintptr_t)(&g_10489108);
    edi = (uintptr_t)(&l_5dc);
    loc_5e4 = t16;
    loc_5e8 = 1u;
    loc_5ec = 0u;
    loc_5f0 = 0u;
L_100b26d6:;
E_100b26d6:;
    if (((int8_t)(*((uint8_t *)esi))) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_100b26f1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
E_100b26dc:;
    ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)eax);
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10038520_v118 *)esi)->f_1;
    esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
L_100b26e3:;
E_100b26e3:;
    ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)eax);
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
L_100b26e6:;
E_100b26e6:;
    esi = (uint32_t)esi + 1u;
L_100b26e7:;
E_100b26e7:;
    if (((uint8_t)ebx) != 0xffu)
    {
        goto L_100b26d6;
    }
E_100b26ec:;
L_100b281c:;
E_100b281c:;
    t27 = l_604.f_0;
    g_1047d3ec = (uint8_t)1u;
    ((struct o_100b0380_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b0380_0 *)self)->f_256 + 7u));
    *out_ebx = l_600.f_0;
    *out_esi = l_5fc.f_0;
    *out_edi = t27;
    *out_ebp = l_5f8.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100b26f1:;
E_100b26f1:;
    if (((uint8_t)eax) > 0x7fu)
    {
        goto L_100b26e3;
    }
    ecx = (uint8_t)eax;
E_100b26fe:;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_100b27c9;
        case 7:
            edx = 1u;
            goto L_100b270d;
        case 11:
            goto L_100b278d;
        case 127:
            goto L_100b2795;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            goto L_100b26e3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100b270d:;
E_100b270d:;
    *((uint8_t *)edi) = (uint8_t)0u;
    if (((uint8_t)ebx) != 0u)
    {
    E_100b272a:;
        if (!((uint32_t)loc_5e4 & 1u))
        {
        E_100b2731:;
            l_608.f_0 = loc_5e8;
            l_60c.f_0 = (uintptr_t)(&l_5dc);
            *out_ebp = self;
            *out_edx = (uintptr_t)(&l_5dc);
            (XI_AT(-1552) XiEvent_query_add_choice_object((struct o_1014df90_0 *)g_1047d3e8, &l_5dc, loc_5e8, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t24 = (*out_edx);
            if (l_5e0.f_0 == l_5f0.f_0)
            {
                eax = l_5e0.f_0;
                edx = t24;
            E_100b2752:;
                l_608.f_0 = 0u;
                t25 = l_5ec.f_0;
                l_60c.f_0 = t25;
                (XI_AT(-1552) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)g_1047d3e8, t25, 0u, 0u, (*out_ebp), (*out_ebx), 0u, 0u, 0u, 0u, 0u, out_edx));
            }
        E_100b2764:;
            t26 = (uint32_t)l_5ec.f_0 + 1u;
            l_5ec.f_0 = t26;
            loc_5e4 = l_5e4.f_0;
            loc_5e8 = l_5e8.f_0;
            loc_5ec = (uint32_t)t26;
            loc_5f0 = l_5f0.f_0;
        }
    E_100b2768:;
        l_5f0.f_0 = (uint32_t)((uint32_t)loc_5f0 + 1u);
        l_5e4.f_0 = (uint32_t)((uint32_t)(((int32_t)loc_5e4) >> 1u));
        l_5e8.f_0 = (uint32_t)(((uint32_t)loc_5e8) + 1u);
        eax = ((uint32_t)loc_5e8) + 1u;
        edi = (uintptr_t)(&l_5dc);
        loc_5e4 = (uint32_t)(((int32_t)loc_5e4) >> 1u);
        loc_5e8 = ((uint32_t)loc_5e8) + 1u;
        loc_5f0 = (uint32_t)loc_5f0 + 1u;
    }
    else
    {
    E_100b2714:;
        l_608.f_0 = (uintptr_t)(&l_5dc);
        *out_eax = (uintptr_t)(&l_5dc);
        {
            pnx_callee_eax = (*out_eax);
            t23 = ((XI_AT(-1548) NpcChoiceListMenu_begin((struct o_1014df50_0 *)g_1047d3e8, &l_5dc, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t23;
        edi = (uintptr_t)(&l_5dc);
        loc_5e4 = l_5e4.f_0;
        loc_5e8 = l_5e8.f_0;
        loc_5ec = (uint32_t)l_5ec.f_0;
        loc_5f0 = l_5f0.f_0;
    }
    goto L_100b26e6;
L_100b278d:;
E_100b278d:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    esi = (uint32_t)esi + 1u;
    goto L_100b26d6;
L_100b2795:;
E_100b2795:;
    if ((((struct o_1005e290_0 *)esi)->f_1 - 0x34u) > 0x5eu)
    {
        eax = ((struct o_1005e290_0 *)esi)->f_1 - 0x34u;
        goto L_100b27c1;
    }
    eax = ((struct o_1005e290_0 *)esi)->f_1 - 0x34u;
E_100b27a2:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 76:
            ;
        case 80:
            ;
        case 82:
            ;
        case 88:
            ;
        case 94:
            goto L_100b27b9;
        case 4:
            goto L_100b27b1;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 81:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            goto L_100b27c1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100b27b1:;
E_100b27b1:;
    esi = (uint32_t)esi + 4u;
    goto L_100b26e7;
L_100b27b9:;
E_100b27b9:;
    esi = (uint32_t)esi + 3u;
    goto L_100b26e7;
L_100b27c1:;
E_100b27c1:;
    esi = (uint32_t)esi + 2u;
    goto L_100b26e7;
L_100b27c9:;
E_100b27c9:;
    *((uint8_t *)edi) = (uint8_t)0u;
    if (((uint8_t)ebx) != 0u)
    {
    E_100b27e2:;
        if (!((uint32_t)loc_5e4 & 1u))
        {
        E_100b27e9:;
            l_608.f_0 = loc_5e8;
            l_60c.f_0 = (uintptr_t)(&l_5dc);
            *out_ebp = self;
            *out_edx = (uintptr_t)(&l_5dc);
            (XI_AT(-1552) XiEvent_query_add_choice_object((struct o_1014df90_0 *)g_1047d3e8, &l_5dc, loc_5e8, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t19 = (*out_edx);
            if (l_5e0.f_0 != l_5f0.f_0)
            {
                eax = l_5f0.f_0;
            }
            else
            {
                eax = l_5f0.f_0;
                edx = t19;
            E_100b280a:;
                l_608.f_0 = 0u;
                t20 = l_5ec.f_0;
                l_60c.f_0 = t20;
                *out_eax = eax;
                t21 = (XI_AT(-1552) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)g_1047d3e8, t20, 0u, 0u, (*out_ebp), (*out_ebx), 0u, 0u, 0u, 0u, 0u, out_edx));
                eax = t21;
            }
        }
    }
    else
    {
    E_100b27d0:;
        l_608.f_0 = (uintptr_t)(&l_5dc);
        *out_eax = (uintptr_t)(&l_5dc);
        {
            pnx_callee_eax = (*out_eax);
            t18 = ((XI_AT(-1548) NpcChoiceListMenu_begin((struct o_1014df50_0 *)g_1047d3e8, &l_5dc, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t18;
    }
    goto L_100b281c;
    return 0u;
}

#undef l_5dc
#undef l_5e0
#undef l_5e4
#undef l_5e8
#undef l_5ec
#undef l_5f0
#undef l_5f4
#undef l_5f8
#undef l_5fc
#undef l_600
#undef l_604
#undef l_608
#undef l_60c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeQUERY_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CodeQUERY_7XiEventFv_native(((a0) == 0x100b2603u ? 1u : (a0) == 0x100b260cu ? 2u : (a0) == 0x100b264fu ? 3u : (a0) == 0x100b2668u ? 4u : (a0) == 0x100b267du ? 5u : (a0) == 0x100b268fu ? 6u : (a0) == 0x100b26d6u ? 7u : (a0) == 0x100b26dcu ? 8u : (a0) == 0x100b26e3u ? 9u : (a0) == 0x100b26e6u ? 10u : (a0) == 0x100b26e7u ? 11u : (a0) == 0x100b26ecu ? 12u : (a0) == 0x100b26f1u ? 13u : (a0) == 0x100b26feu ? 14u : (a0) == 0x100b270du ? 15u : (a0) == 0x100b2714u ? 16u : (a0) == 0x100b272au ? 17u : (a0) == 0x100b2731u ? 18u : (a0) == 0x100b2752u ? 19u : (a0) == 0x100b2764u ? 20u : (a0) == 0x100b2768u ? 21u : (a0) == 0x100b278du ? 22u : (a0) == 0x100b2795u ? 23u : (a0) == 0x100b27a2u ? 24u : (a0) == 0x100b27b1u ? 25u : (a0) == 0x100b27b9u ? 26u : (a0) == 0x100b27c1u ? 27u : (a0) == 0x100b27c9u ? 28u : (a0) == 0x100b27d0u ? 29u : (a0) == 0x100b27e2u ? 30u : (a0) == 0x100b27e9u ? 31u : (a0) == 0x100b280au ? 32u : (a0) == 0x100b281cu ? 33u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
