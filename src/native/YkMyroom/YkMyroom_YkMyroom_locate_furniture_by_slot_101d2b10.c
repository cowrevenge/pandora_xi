/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2b10 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_locate_furniture_by_slot_101d2b10.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_KmItem_container_needs_sort_1021cbf0.h"
#include "YkMyroom_OpenFurniture_101d39e0.h"
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "YkMyroom_YkMyroom_delete_furniture_slot_101d3a70.h"
#include "YkMyroom_YkMyroom_place_furniture_by_item_101d4ba0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YkMyroom_locate_furniture_by_slot_inner_step_101cdd60.h"

void YkMyroom_YkMyroom_locate_furniture_by_slot(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_2c;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001520_v178 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            goto E_101d2b24;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            goto E_101d2b30;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            goto E_101d2b3a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            goto E_101d2b69;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2b6d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2b75;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2b89;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2b98;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2ba1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2bc7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2bcb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2bd5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2be0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2bed;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2bff;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c16;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c2b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c37;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c41;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c46;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c4b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c51;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c60;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c6a;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c90;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c97;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2c9c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101d2cb1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            goto E_101d2cb3;
        default:
            break;
    }
    if (arg1 != 9u)
    {
    E_101d2b30:;
        loc_18 = (uintptr_t)g_10666e30;
    }
    else
    {
    E_101d2b24:;
        loc_18 = g_10666e6c;
    }
E_101d2b3a:;
    t1 = ((struct o_1007b1c0_v186 *)loc_18)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)loc_18)->f_c)];
    if (((int32_t)((struct o_1007b1c0_v186 *)loc_18)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)loc_18)->f_c)]) > 0)
    {
        ecx = (uintptr_t)((struct o_1007b1c0_v186 *)loc_18);
        edx = ((struct o_1007b1c0_v186 *)loc_18)->f_c;
        loc_4 = t1;
    E_101d2b69:;
        loc_14 = 0u;
    L_101d2b75:;
    E_101d2b75:;
        *out_eax = loc_14;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)ecx, loc_14, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t3 = (*out_edx);
        if (t2 == 0)
        {
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            esi = t2;
        E_101d2b89:;
            t4 = ((struct o_1003ebf0_v275 *)esi)->f_2;
            if (t4 != 0u)
            {
                edi = t4;
            E_101d2b98:;
                if (((int32_t)((uint32_t)edi)) < 81)
                {
                E_101d2ba1:;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-48) KmItem_KmItem_container_needs_sort(0u, (struct o_101334c0_v102 *)((struct o_101334c0_13 *)loc_18), (*out_esi), (struct o_n22197 **)(*out_esi), loc_14, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    if (((struct o_n22415 *)&((struct o_101d2b10_1 *)self)->a_4c[(int32_t)(arg1 == 9u)])->a_0[(int32_t)((uint32_t)edi)] == 0)
                    {
                        eax = ((uint32_t)edi) + ((arg1 == 9u) * 0x51u);
                        edx = t5;
                        loc_10 = t5;
                        goto L_101d2bff;
                    }
                    eax = ((uint32_t)edi) + ((arg1 == 9u) * 0x51u);
                    ecx = ((struct o_n22415 *)&((struct o_101d2b10_1 *)self)->a_4c[(int32_t)(arg1 == 9u)])->a_0[(int32_t)((uint32_t)edi)];
                    edx = t5;
                    loc_10 = t5;
                E_101d2bc7:;
                    if (edx != 0)
                    {
                        goto L_101d2bed;
                    }
                E_101d2bcb:;
                    if ((((struct o_101ce7a0_v328 *)esi)->f_11 & 0x40u) != 0u)
                    {
                    E_101d2bd5:;
                        if (((struct o_101d2b10_v213 *)ecx)->f_2f == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101d2b10_v213 *)ecx)->f_2f;
                        E_101d2be0:;
                            *out_ebx = self;
                            *out_edx = edx;
                            (YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)self, (struct o_101d5e50_1 *)((struct o_101d2b10_v217 *)ecx), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                            t6 = (*out_edx);
                            edx = t6;
                        }
                    }
                }
            }
        }
    L_101d2c9c:;
    E_101d2c9c:;
        if (((int32_t)((uint32_t)loc_14 + 1u)) < ((int32_t)loc_4))
        {
            loc_14 = (uint32_t)loc_14 + 1u;
            goto L_101d2b6d;
        }
    E_101d2cb1:;
    }
E_101d2cb3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101d2b6d:;
E_101d2b6d:;
    ecx = (uintptr_t)((struct o_101334c0_13 *)loc_18);
    goto L_101d2b75;
L_101d2bed:;
E_101d2bed:;
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YkMyroom_locate_furniture_by_slot_inner_step(ecx, edx, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_101d2c9c;
    }
    eax = t7;
    edx = t8;
L_101d2bff:;
E_101d2bff:;
    if (((struct o_n22416 *)&((struct o_101d2b10_1 *)self)->a_55c[(int32_t)(arg1 == 9u)])->a_0[(int32_t)((uint32_t)edi)].f_0 == (*((uint16_t *)esi)))
    {
        ecx = ((uint32_t)edi) + ((arg1 == 9u) * 0x51u);
        edi = (uintptr_t)(&((struct o_n22416 *)&((struct o_101d2b10_1 *)self)->a_55c[(int32_t)(arg1 == 9u)])->a_0[(int32_t)((uint32_t)edi)]);
        goto L_101d2c37;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    edi = (uintptr_t)(&((struct o_n22416 *)&((struct o_101d2b10_1 *)self)->a_55c[(int32_t)(arg1 == 9u)])->a_0[(int32_t)((uint32_t)edi)]);
E_101d2c16:;
    *out_eax = (uint16_t)eax;
    *out_edx = edx;
    t9 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-48) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t9, (uint16_t)eax, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        edx = t12;
        goto L_101d2c9c;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101d2c2b:;
    t13 = *((uint16_t *)esi);
    ((struct o_100eafc0_v8 *)edi)->f_0 = (uint16_t)((uint16_t)t13);
    ((struct o_100eafc0_v8 *)edi)->f_2 = (uint8_t)((struct o_10005a40_v6148 *)eax)->f_4;
    edx = ((uint32_t)edx & 0xffff0000u) | t13;
L_101d2c37:;
E_101d2c37:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0xau)
    {
        eax = ((struct o_1003ebf0_v275 *)edi)->f_2 - 0xau;
        goto L_101d2c4b;
    }
    eax = ((struct o_1003ebf0_v275 *)edi)->f_2 - 0xau;
E_101d2c41:;
    if (eax == 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_101d2c4b;
    }
    eax = (uint32_t)eax - 2u;
E_101d2c46:;
    if (eax != 2u)
    {
        goto L_101d2c9c;
    }
    eax = (uint32_t)eax - 2u;
L_101d2c4b:;
E_101d2c4b:;
    if ((((struct o_101ce7a0_v328 *)esi)->f_11 & 0x40u) != 0u)
    {
    E_101d2c51:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == ((struct o_101ce7a0_v328 *)esi)->f_11 & 3u)
        {
            eax = t14;
        E_101d2c6a:;
            t18 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100eafc0_v8 *)esi)->f_2;
            t19 = ((uint32_t)t18 & 0xffff0000u) | ((struct o_100eafc0_v8 *)esi)->f_0;
            if (((struct o_n22415 *)&((struct o_101d2b10_1 *)self)->a_4c[(int32_t)(arg1 == 9u)])->a_0[(uint8_t)t18] == 0)
            {
                eax = t19;
                loc_2c = loc_10;
                loc_34 = t18;
                loc_38 = t19;
            E_101d2c97:;
                *out_edx = arg1;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-60) YkMyroom_OpenFurniture((struct o_101d39e0_0 *)self, loc_38, loc_34, arg1, ((struct o_100d8340_9 *)loc_2c), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t21 = (*out_edx);
                edx = t21;
            }
            else
            {
                eax = t19;
                loc_2c = loc_10;
                loc_34 = t18;
                loc_38 = t19;
            E_101d2c90:;
                *out_edx = arg1;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-60) YkMyroom_YkMyroom_delete_furniture_slot(0u, (struct o_101d30f0_0 *)self, ((struct o_100d8340_9 *)loc_2c), loc_38, loc_34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_101d30f0_0 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t20 = (*out_edx);
                edx = t20;
            }
        }
        else
        {
            eax = t14;
            edx = t16;
        E_101d2c60:;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (YkMyroom_YkMyroom_place_furniture_by_item((struct o_101d4ba0_0 *)self, ((struct o_10004f10_18 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t17 = (*out_edx);
            edx = t17;
        }
    }
    goto L_101d2c9c;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_34
#undef l_38
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_locate_furniture_by_slot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) YkMyroom_YkMyroom_locate_furniture_by_slot(((a0) == 0x101d2b24u ? 1u : (a0) == 0x101d2b30u ? 2u : (a0) == 0x101d2b3au ? 3u : (a0) == 0x101d2b69u ? 4u : (a0) == 0x101d2b6du ? 5u : (a0) == 0x101d2b75u ? 6u : (a0) == 0x101d2b89u ? 7u : (a0) == 0x101d2b98u ? 8u : (a0) == 0x101d2ba1u ? 9u : (a0) == 0x101d2bc7u ? 10u : (a0) == 0x101d2bcbu ? 11u : (a0) == 0x101d2bd5u ? 12u : (a0) == 0x101d2be0u ? 13u : (a0) == 0x101d2bedu ? 14u : (a0) == 0x101d2bffu ? 15u : (a0) == 0x101d2c16u ? 16u : (a0) == 0x101d2c2bu ? 17u : (a0) == 0x101d2c37u ? 18u : (a0) == 0x101d2c41u ? 19u : (a0) == 0x101d2c46u ? 20u : (a0) == 0x101d2c4bu ? 21u : (a0) == 0x101d2c51u ? 22u : (a0) == 0x101d2c60u ? 23u : (a0) == 0x101d2c6au ? 24u : (a0) == 0x101d2c90u ? 25u : (a0) == 0x101d2c97u ? 26u : (a0) == 0x101d2c9cu ? 27u : (a0) == 0x101d2cb1u ? 28u : (a0) == 0x101d2cb3u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
