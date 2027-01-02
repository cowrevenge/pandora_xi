/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7e50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndAuctionItem_MakeListOwn_101d7e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "auction_send_own_list_request_100dfba0.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndAuctionItem_MakeListOwn(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            goto E_101d7e63;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e70;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e7a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e83;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e8a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e91;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e97;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e9b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7e9d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7ea3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7eb0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7eb5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7eb9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7eca;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7efd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f05;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f0d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f18;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f1c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f20;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f24;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f2a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f31;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f3d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f4e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f5d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f6e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f86;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f92;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7f9d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fa2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fb0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fb5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fc3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fc8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fd6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fdb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fe9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7fee;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d7ffc;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8001;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d800f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8014;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d801e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8020;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d803a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d804f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8062;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8070;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d807b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d807f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d8086;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d809a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d80b2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101d80ca;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            goto E_101d80d7;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            goto E_101d80e0;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            goto E_101d80ee;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            goto E_101d80fc;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        goto L_101d80fc;
    }
E_101d7e63:;
    if (((struct o_101d7e50_1 *)self)->f_8bc != 0)
    {
        eax = ((struct o_101d7e50_1 *)self)->f_8bc;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_101d7e50_1 *)self)->f_8bc;
    E_101d7e70:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = (XI_AT(-36) Allocator_Generic(XI_ROOM(0x2a0u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_101d7e7a:;
        if (eax == 0)
        {
        E_101d7e9b:;
            eax = 0u;
        }
        else
        {
            ebp = eax;
        E_101d7e83:;
            esi = ebp;
            edi = 8u;
        L_101d7e8a:;
        E_101d7e8a:;
            *out_eax = eax;
            *out_edx = edx;
            t3 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        E_101d7e91:;
            if (edi != 1u)
            {
                esi = (uint32_t)esi + 0x54u;
                edi = (uint32_t)edi - 1u;
                goto L_101d7e8a;
            }
        E_101d7e97:;
            eax = ebp;
        }
    E_101d7e9d:;
        ((struct o_101d7e50_1 *)self)->f_8bc = eax;
    }
E_101d7ea3:;
    if (((struct o_101d7e50_1 *)self)->f_8 == 0)
    {
        loc_8 = 0u;
    }
    else
    {
        ecx = ((struct o_101d7e50_1 *)self)->f_8;
    E_101d7eb0:;
        *out_eax = eax;
        t5 = (XI_AT(-32) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)ecx, (*out_eax), ecx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
        eax = t5;
    E_101d7eb5:;
        loc_8 = eax;
    }
E_101d7eb9:;
    ((struct o_101d7e50_1 *)self)->f_89c = (uint16_t)0u;
    edx = 0u;
    esi = 0u;
    loc_c = 0u;
    loc_4 = 0u;
L_101d7eca:;
E_101d7eca:;
    if ((*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cc8c, 0x2d9d4) + ((int32_t)((uint32_t)edx)))) == 0u)
    {
        eax = ((uint32_t)((struct o_101d7e50_1 *)self)->f_8bc & 0xffffff00u) | (*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cc8c, 0x2d9d4) + ((int32_t)((uint32_t)edx))));
        ecx = ((uint32_t)((int16_t)((struct o_101d7e50_1 *)self)->f_89c)) * 0x15u;
        edi = (uint32_t)((struct o_101d7e50_1 *)self)->f_8bc + (((uint32_t)((int16_t)((struct o_101d7e50_1 *)self)->f_89c)) * 0x54u);
        goto L_101d809a;
    }
    eax = ((uint32_t)((struct o_101d7e50_1 *)self)->f_8bc & 0xffffff00u) | (*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cc8c, 0x2d9d4) + ((int32_t)((uint32_t)edx))));
    ecx = ((uint32_t)((int16_t)((struct o_101d7e50_1 *)self)->f_89c)) * 0x15u;
    ebp = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x2cc8c, 0x2d9d4) + ((int32_t)((uint32_t)edx))));
    edi = (uint32_t)((struct o_101d7e50_1 *)self)->f_8bc + (((uint32_t)((int16_t)((struct o_101d7e50_1 *)self)->f_89c)) * 0x54u);
E_101d7efd:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_101d809a;
    }
E_101d7f05:;
    if (((uint8_t)eax) == 7u)
    {
        goto L_101d809a;
    }
E_101d7f0d:;
    if (((struct o_101d7e50_1 *)self)->a_8c0[(int32_t)((uint32_t)esi)] != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d7e50_1 *)self)->a_8c0[(int32_t)((uint32_t)esi)];
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d7e50_1 *)self)->a_8c0[(int32_t)((uint32_t)esi)];
    E_101d7f18:;
        if (((uint8_t)eax) == 3u)
        {
            goto L_101d7f24;
        }
    E_101d7f1c:;
        if (((uint8_t)eax) <= 0xbu)
        {
            goto L_101d7f3d;
        }
    E_101d7f20:;
        if (((uint8_t)eax) > 0xfu)
        {
            goto L_101d7f3d;
        }
    L_101d7f24:;
    E_101d7f24:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (auction_send_own_list_request(esi, (uint32_t)(*out_ebx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    E_101d7f2a:;
        if (((uint8_t)eax) != 0u)
        {
        E_101d7f31:;
            ((struct o_101d7e50_1 *)self)->a_8c0[(int32_t)loc_c] = (uint8_t)1u;
            ecx = loc_c;
        }
    }
L_101d7f3d:;
E_101d7f3d:;
    if (((*((uint8_t *)ebp)) - 3u) > 0x13u)
    {
        goto L_101d8014;
    }
    eax = (*((uint8_t *)ebp)) - 3u;
E_101d7f4e:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_101d7f5d;
        case 7:
            edx = 1u;
            goto L_101d7fa2;
        case 8:
            edx = 2u;
            goto L_101d7fdb;
        case 9:
            ;
        case 18:
            edx = 3u;
            goto L_101d7fc8;
        case 10:
            ;
        case 19:
            edx = 4u;
            goto L_101d8001;
        case 11:
            edx = 5u;
            goto L_101d7fee;
        case 12:
            edx = 6u;
            goto L_101d7fb5;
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
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            goto L_101d8014;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101d7f5d:;
E_101d7f5d:;
    t15 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_eax = g_104dfd98;
    t16 = g_104dfd98;
    t17 = YkWndAuctionItem_MakeListOwn_shared_step(t15);
    eax = t17;
E_101d7f6e:;
    esi = ((-(((struct o_100446a0_v319 *)ebp)->f_1c != eax)) & 0xffefaff0u) - 0x7faf6fb0u;
L_101d7f86:;
E_101d7f86:;
    if (loc_8 == 0)
    {
    E_101d801e:;
        eax = 0u;
    }
    else
    {
        ecx = loc_8;
    E_101d7f92:;
        if (((struct o_100035b0_v27 *)ecx)->f_3c != 0u)
        {
            eax = ((struct o_100035b0_v27 *)ecx)->f_3c;
        }
        else
        {
        E_101d7f9d:;
            eax = ((struct o_10005a40_v7194 *)ecx)->f_28;
        }
    }
L_101d8020:;
E_101d8020:;
    ((struct o_101d7e50_v477 *)edi)->f_4c = eax;
    t18 = ((struct o_1007ffa0_v199 *)ebp)->f_14;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d7e50_v477 *)edi), 0x80808080u, 0u, 0x15u, t18, t18, out_edx);
    t19 = (*out_edx);
    edx = t19;
E_101d803a:;
    t20 = (*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ebp) + 24)) + 1u;
    *out_eax = t20;
    t21 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)edi), 0x80808080u, 3u, 0xau, t20, edx, out_edx);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_101d804f:;
    t23 = ((struct o_1007ffa0_v199 *)ebp)->f_14;
    *out_eax = eax;
    t24 = YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)edi), esi, 1u, 0x19u, t23, edx, out_edx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101d8062:;
    if (((struct o_1009ee60_v201 *)ebp)->f_16 == 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1009ee60_v201 *)ebp)->f_16;
        ecx = edi;
    E_101d807b:;
        loc_24 = 0u;
        loc_28 = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1009ee60_v201 *)ebp)->f_16;
        ecx = edi;
    E_101d8070:;
        t26 = ((struct o_1007ffa0_v199 *)ebp)->f_14;
        edx = t26;
        loc_24 = t26;
        loc_28 = 0x1bu;
    }
E_101d807f:;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ecx), 0x80808080u, 2u, loc_28, loc_24, edx, out_edx);
    t27 = (*out_ecx);
    ecx = t27;
E_101d8086:;
    ((struct o_1002dc10_v2383 *)edi)->f_48 = loc_c;
    t28 = ((struct o_101d7e50_1 *)self)->f_89c;
    ((struct o_101d7e50_1 *)self)->f_89c = (uint16_t)((uint16_t)(t28 + 1u));
    eax = loc_c;
    edx = loc_4;
    esi = loc_c;
L_101d809a:;
E_101d809a:;
    if (((int32_t)((uint32_t)edx + 0x28u)) < 320)
    {
        loc_c = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
        loc_4 = (uint32_t)edx + 0x28u;
        edx = (uint32_t)edx + 0x28u;
        goto L_101d7eca;
    }
    esi = (uint32_t)esi + 1u;
E_101d80b2:;
    t29 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101d7e50_1 *)self)->f_89c;
    t30 = ((struct o_101d7e50_1 *)self)->f_8bc;
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = eax;
    t31 = (XI_AT(-44) YkWndList_SetItem((struct o_101f7020_0 *)self, t30, t29, 1u, t30, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_101d80ca:;
    t34 = ((struct o_101d7e50_1 *)self)->f_89c;
    if (((uint16_t)t34) == 0u)
    {
    E_101d80d7:;
        *out_eax = eax;
        t35 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6au, (*out_edx), 7u, 0x6au, &pnx_callee_eax, out_ecx, out_edx);
        eax = t35;
    E_101d80e0:;
        ((struct o_101d7e50_1 *)self)->f_3c = eax;
        ((struct o_101d7e50_1 *)self)->f_44 = (uint8_t)0x20u;
        ((struct o_101d7e50_1 *)self)->f_45 = (uint8_t)0x18u;
    }
E_101d80ee:;
    ((struct o_101d7e50_1 *)self)->f_89a = (uint8_t)1u;
    ((struct o_101d7e50_1 *)self)->f_899 = (uint8_t)0u;
L_101d80fc:;
E_101d80fc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101d7fa2:;
E_101d7fa2:;
    *out_eax = eax;
    t14 = StringPageDestroyAll((void *)(*out_ecx), 0x3eu, (*out_edx), 0xeu, 0x3eu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t14;
E_101d7fb0:;
    esi = 0x80909040u;
    goto L_101d8020;
L_101d7fb5:;
E_101d7fb5:;
    *out_eax = eax;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0x3cu, (*out_edx), 0xeu, 0x3cu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t13;
E_101d7fc3:;
    esi = 0x80404040u;
    goto L_101d8020;
L_101d7fc8:;
E_101d7fc8:;
    *out_eax = eax;
    t12 = StringPageDestroyAll((void *)(*out_ecx), 0x40u, (*out_edx), 0xeu, 0x40u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t12;
E_101d7fd6:;
    esi = 0x80909040u;
    goto L_101d8020;
L_101d7fdb:;
E_101d7fdb:;
    *out_eax = eax;
    t11 = StringPageDestroyAll((void *)(*out_ecx), 0x3fu, (*out_edx), 0xeu, 0x3fu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t11;
E_101d7fe9:;
    esi = 0x80804020u;
    goto L_101d8020;
L_101d7fee:;
E_101d7fee:;
    *out_eax = eax;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0x3du, (*out_edx), 0xeu, 0x3du, &pnx_callee_eax, out_ecx, out_edx);
    eax = t10;
E_101d7ffc:;
    esi = 0x80404040u;
    goto L_101d8020;
L_101d8001:;
E_101d8001:;
    *out_eax = eax;
    t9 = StringPageDestroyAll((void *)(*out_ecx), 0x41u, (*out_edx), 0xeu, 0x41u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t9;
E_101d800f:;
    esi = 0x80804020u;
    goto L_101d8020;
L_101d8014:;
E_101d8014:;
    esi = 0x80404040u;
    goto L_101d7f86;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_MakeListOwn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) YkWndAuctionItem_MakeListOwn(((a0) == 0x101d7e63u ? 1u : (a0) == 0x101d7e70u ? 2u : (a0) == 0x101d7e7au ? 3u : (a0) == 0x101d7e83u ? 4u : (a0) == 0x101d7e8au ? 5u : (a0) == 0x101d7e91u ? 6u : (a0) == 0x101d7e97u ? 7u : (a0) == 0x101d7e9bu ? 8u : (a0) == 0x101d7e9du ? 9u : (a0) == 0x101d7ea3u ? 10u : (a0) == 0x101d7eb0u ? 11u : (a0) == 0x101d7eb5u ? 12u : (a0) == 0x101d7eb9u ? 13u : (a0) == 0x101d7ecau ? 14u : (a0) == 0x101d7efdu ? 15u : (a0) == 0x101d7f05u ? 16u : (a0) == 0x101d7f0du ? 17u : (a0) == 0x101d7f18u ? 18u : (a0) == 0x101d7f1cu ? 19u : (a0) == 0x101d7f20u ? 20u : (a0) == 0x101d7f24u ? 21u : (a0) == 0x101d7f2au ? 22u : (a0) == 0x101d7f31u ? 23u : (a0) == 0x101d7f3du ? 24u : (a0) == 0x101d7f4eu ? 25u : (a0) == 0x101d7f5du ? 26u : (a0) == 0x101d7f6eu ? 27u : (a0) == 0x101d7f86u ? 28u : (a0) == 0x101d7f92u ? 29u : (a0) == 0x101d7f9du ? 30u : (a0) == 0x101d7fa2u ? 31u : (a0) == 0x101d7fb0u ? 32u : (a0) == 0x101d7fb5u ? 33u : (a0) == 0x101d7fc3u ? 34u : (a0) == 0x101d7fc8u ? 35u : (a0) == 0x101d7fd6u ? 36u : (a0) == 0x101d7fdbu ? 37u : (a0) == 0x101d7fe9u ? 38u : (a0) == 0x101d7feeu ? 39u : (a0) == 0x101d7ffcu ? 40u : (a0) == 0x101d8001u ? 41u : (a0) == 0x101d800fu ? 42u : (a0) == 0x101d8014u ? 43u : (a0) == 0x101d801eu ? 44u : (a0) == 0x101d8020u ? 45u : (a0) == 0x101d803au ? 46u : (a0) == 0x101d804fu ? 47u : (a0) == 0x101d8062u ? 48u : (a0) == 0x101d8070u ? 49u : (a0) == 0x101d807bu ? 50u : (a0) == 0x101d807fu ? 51u : (a0) == 0x101d8086u ? 52u : (a0) == 0x101d809au ? 53u : (a0) == 0x101d80b2u ? 54u : (a0) == 0x101d80cau ? 55u : (a0) == 0x101d80d7u ? 56u : (a0) == 0x101d80e0u ? 57u : (a0) == 0x101d80eeu ? 58u : (a0) == 0x101d80fcu ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
