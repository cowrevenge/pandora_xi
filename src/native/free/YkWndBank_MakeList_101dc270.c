/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc270 */
#define XI_TYPED
#include "YkWndBank_MakeList_101dc270.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "YkWndBank_free_list_101dc1d0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "player_container_is_available_100fd6e0.h"

void YkWndBank_MakeList(uint32_t pnx_entry, struct o_101dc270_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101354e0_1 *machine_ebx, struct o_101dc270_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101354e0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_101354e0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    struct o_1002c800_v1 *t21;
    uintptr_t t22;
    struct o_101354e0_1 *t23;
    uintptr_t t24;
    struct o_10132f60_13 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc291;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc2a5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc2ab;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc2bb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc2c4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_edi = l_10.f_0;
            goto E_101dc2d6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc2e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc301;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc30a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc30d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc31a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc31c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc31e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc321;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc335;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc365;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc370;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc385;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc390;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc397;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc39d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc3b4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc3c4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc3f1;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc3fb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc407;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc41b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc42d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_101dc442;
        default:
            break;
    }
    *out_eax = (in_eax & 0xffff0000u) | self->f_1a;
    t1 = self->f_1a;
    t2 = l_8;
    t3 = (XI_AT(-20) YkWndBank_free_list((struct o_101dc1d0_0 *)self, in_edx, &pnx_callee_eax));
    t4 = (*out_edx);
    t5 = self->f_72;
    self->f_52 = (uint16_t)0u;
    if (((uint8_t)t5) != 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | t5;
        edx = t4;
        loc_8 = (t2 & 0xffff0000u) | t1;
    }
    else
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | t5;
        loc_8 = (t2 & 0xffff0000u) | t1;
    E_101dc291:;
        *out_eax = eax;
        *out_edx = *self->f_58;
        t6 = (uintptr_t)self->f_58;
        t7 = *self->f_58;
        t8 = XI_CALL_AT(-16, (uintptr_t)((struct o_101dc270_v209 *)t7)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (player_container_is_available(t8, &pnx_callee_eax), pnx_callee_eax);
        }
        t12 = (*out_edx);
        self->f_72 = (uint8_t)((uint8_t)t11);
        eax = t11;
        edx = t12;
    }
E_101dc2a5:;
    if (self->f_72 == 1u)
    {
    E_101dc2ab:;
        t13 = self->f_5c;
        t14 = ((struct o_101dc270_v223 *)self->f_5c)->a_18[(int32_t)(((struct o_101dc270_v223 *)self->f_5c)->f_c)];
        self->f_52 = (uint16_t)((uint16_t)t14);
        eax = t13;
        edx = ((uint32_t)edx & 0xffff0000u) | t14;
    }
E_101dc2bb:;
    if (self->f_52 != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_52;
        goto L_101dc2d6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_52;
E_101dc2c4:;
    *out_edi = (uintptr_t)self;
    (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101dc2d6:;
E_101dc2d6:;
    if (self->f_54 != 0)
    {
        esi = in_esi;
    }
    else
    {
        ecx = self->f_54;
    E_101dc2e0:;
        t15 = ((uint32_t)((int16_t)eax)) * 0x54u;
        *out_eax = t15;
        {
            l_1c.f_0 = in_esi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t16 = (XI_AT(-36) Allocator_Generic(XI_ROOM(t15), &pnx_callee_eax, out_ecx, out_edx));
        }
        t17 = (*out_edx);
        if (t16 == 0)
        {
            edx = t17;
            esi = (uint32_t)((int16_t)eax);
        E_101dc31c:;
            ebp = 0u;
        }
        else
        {
            edx = t17;
            ebp = t16;
            esi = (uint32_t)((int16_t)eax);
        E_101dc301:;
            if (((int32_t)((uint32_t)esi - 1u)) >= 0)
            {
                eax = (uint32_t)esi - 1u;
                ebx = ebp;
            E_101dc30a:;
                esi = (uint32_t)eax + 1u;
            L_101dc30d:;
            E_101dc30d:;
                *out_eax = eax;
                *out_edx = edx;
                t18 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t19 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t18;
                    edx = t19;
                    ebx = (uint32_t)ebx + 0x54u;
                    esi = (uint32_t)esi - 1u;
                    goto L_101dc30d;
                }
                edx = t19;
                esi = (uint32_t)esi - 1u;
            E_101dc31a:;
            }
        }
    E_101dc31e:;
        self->f_54 = ebp;
    }
E_101dc321:;
    t20 = self->f_52;
    self->f_50 = (uint16_t)0u;
    if (((int16_t)t20) <= 0)
    {
        goto L_101dc442;
    }
    eax = 0u;
    loc_c = 0u;
L_101dc335:;
E_101dc335:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)self->f_5c, eax, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1002c800_v1 *)pnx_callee_eax));
    }
    t22 = (*out_edx);
    t23 = (struct o_101354e0_1 *)XI_NARROW((uint32_t)self->f_54 + (((uint32_t)((int16_t)self->f_50)) * 0x54u));
    if (t21 == 0)
    {
        edx = ((uint32_t)t22 & 0xffff0000u) | self->f_50;
        esi = (uintptr_t)t21;
    }
    else
    {
        eax = self->f_54;
        edx = ((uint32_t)t22 & 0xffff0000u) | self->f_50;
        esi = (uintptr_t)t21;
        loc_4 = (uintptr_t)t23;
    E_101dc365:;
        if (((struct o_1003ebf0_v275 *)esi)->f_2 != 0u)
        {
        E_101dc370:;
            if (((int32_t)(((uint32_t)((int16_t)loc_8)) - 0xau)) > ((int32_t)loc_c))
            {
                eax = (uint32_t)((int16_t)loc_8);
                goto L_101dc390;
            }
            eax = (uint32_t)((int16_t)loc_8);
        E_101dc385:;
            if (((int32_t)loc_c) <= ((int32_t)((uint32_t)eax + 0x14u)))
            {
                eax = (uint32_t)eax + 0x14u;
                goto L_101dc39d;
            }
            eax = (uint32_t)eax + 0x14u;
        L_101dc390:;
        E_101dc390:;
            if (((int16_t)edx) < ((int16_t)loc_8))
            {
                ebx = 0x80404040u;
                ebp = 0u;
                goto L_101dc3c4;
            }
        E_101dc397:;
            if (((int16_t)edx) >= 10)
            {
                ebx = 0x80404040u;
                ebp = 0u;
                goto L_101dc3c4;
            }
        L_101dc39d:;
        E_101dc39d:;
            *out_eax = eax;
            *out_edx = *((uint16_t *)esi);
            t24 = *((uint16_t *)esi);
            t25 = ((struct o_10132f60_13 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t24, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t26 = (*out_edx);
            if (t25 == 0)
            {
                eax = (uintptr_t)t25;
                edx = t26;
                ebx = 0x80404040u;
                ebp = (uintptr_t)t25;
                goto L_101dc3c4;
            }
            edx = t26;
            ebp = (uintptr_t)t25;
        E_101dc3b4:;
            *out_eax = *self->f_58;
            *out_edx = edx;
            t27 = *self->f_58;
            t28 = XI_CALL_AT(-28, (uintptr_t)((struct o_101dc270_v209 *)t27)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)ebp);
            t29 = (*out_edx);
            if (t28 == 0)
            {
                edx = t29;
                goto L_101dc42d;
            }
            eax = t28;
            edx = t29;
            ebx = t28;
        L_101dc3c4:;
        E_101dc3c4:;
            *out_eax = eax;
            t30 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)loc_4), 0x80808080u, 0u, 0x16u, (uintptr_t)((uint16_t *)esi), edx, out_edx);
            t31 = (*out_edx);
            t32 = YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)loc_4), ebx, 1u, 0x19u, *((uint16_t *)esi), t31, out_edx);
            t33 = (*out_edx);
            if (ebp == 0)
            {
                edx = t33;
                ebx = (uintptr_t)((struct o_101354e0_1 *)loc_4);
            }
            else
            {
                eax = t32;
                edx = t33;
                ebx = (uintptr_t)((struct o_101354e0_1 *)loc_4);
            E_101dc3f1:;
                if (((struct o_10132f60_v233 *)ebp)->f_14c0 != 0)
                {
                    ebp = (uintptr_t)((struct o_10132f60_v233 *)ebp)->f_14c0;
                E_101dc3fb:;
                    if ((*((uint16_t *)ebp)) > 1u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)ebp)) > 1u);
                    E_101dc407:;
                        t34 = ((struct o_1004e8d0_v14007 *)esi)->f_4;
                        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebx), 0x80808080u, 2u, 7u, t34, t34, out_edx);
                        t35 = (*out_edx);
                        edx = t35;
                    }
                }
            }
        E_101dc41b:;
            ((struct o_101dc270_v363 *)ebx)->f_48 = esi;
            *out_eax = *self->f_58;
            *out_edx = edx;
            t36 = *self->f_58;
            t37 = XI_CALL_AT(-28, (uintptr_t)((struct o_101dc270_v209 *)t36)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 0u);
            t38 = (*out_edx);
            ((struct o_101dc270_v363 *)ebx)->f_4c = t37;
            self->f_50 = (uint16_t)((uint16_t)(self->f_50 + 1u));
            edx = t38;
        }
    }
L_101dc42d:;
E_101dc42d:;
    if (((int32_t)(loc_c + 1u)) < ((int16_t)self->f_52))
    {
        eax = loc_c + 1u;
        loc_c = loc_c + 1u;
        goto L_101dc335;
    }
L_101dc442:;
E_101dc442:;
    t39 = ((uint32_t)edx & 0xffff0000u) | self->f_50;
    t40 = self->f_54;
    *out_esi = esi;
    *out_edi = (uintptr_t)self;
    (XI_AT(-44) YkWndList_SetItem((struct o_101f7020_0 *)self, t40, t39, 1u, t39, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndBank_MakeList(((a0) == 0x101dc291u ? 1u : (a0) == 0x101dc2a5u ? 2u : (a0) == 0x101dc2abu ? 3u : (a0) == 0x101dc2bbu ? 4u : (a0) == 0x101dc2c4u ? 5u : (a0) == 0x101dc2d6u ? 6u : (a0) == 0x101dc2e0u ? 7u : (a0) == 0x101dc301u ? 8u : (a0) == 0x101dc30au ? 9u : (a0) == 0x101dc30du ? 10u : (a0) == 0x101dc31au ? 11u : (a0) == 0x101dc31cu ? 12u : (a0) == 0x101dc31eu ? 13u : (a0) == 0x101dc321u ? 14u : (a0) == 0x101dc335u ? 15u : (a0) == 0x101dc365u ? 16u : (a0) == 0x101dc370u ? 17u : (a0) == 0x101dc385u ? 18u : (a0) == 0x101dc390u ? 19u : (a0) == 0x101dc397u ? 20u : (a0) == 0x101dc39du ? 21u : (a0) == 0x101dc3b4u ? 22u : (a0) == 0x101dc3c4u ? 23u : (a0) == 0x101dc3f1u ? 24u : (a0) == 0x101dc3fbu ? 25u : (a0) == 0x101dc407u ? 26u : (a0) == 0x101dc41bu ? 27u : (a0) == 0x101dc42du ? 28u : (a0) == 0x101dc442u ? 29u : 0u), (struct o_101dc270_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101354e0_1 *)(uintptr_t)(a9), (struct o_101dc270_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
