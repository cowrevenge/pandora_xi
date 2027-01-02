/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2040 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_do_GetSlotForEntry_101e2040.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "YkWndCombine_do_GetSlotForEntry_inner_step_100fe7d0.h"
#include "YkWndCombine_do_GetSlotForEntry_inner_step_a_100fe770.h"
#include "item_info_format_imbue_puzzle_line_shared_step_b_100fe320.h"

uint32_t YkWndCombine_do_GetSlotForEntry(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_101e2700_0 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_n23237 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint16_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n23238 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1010ea10_v838 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    uintptr_t l_48;
    struct o_101e2700_0 *l_44;
    uint32_t l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_n23237 l_34;
    struct o_100013c0_t3 l_30;
    uint16_t l_2c;
    struct o_n23238 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1010ea10_v838 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    struct o_101e2040_v503 *t27;
    struct o_101e2040_v514 *t28;
    struct o_101e2040_v514 *t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    struct o_10001520_v178 *t4;
    struct o_10024a70_8 *t5;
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
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101e2064;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_38 = l_38.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            goto E_101e2073;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e2084;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e2088;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e2096;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e20aa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e20b5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e20c5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e20de;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e20eb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2101;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2117;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e212d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2131;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2140;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2145;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2146;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e214c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e2151;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e216d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e218a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e218f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e2197;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e219d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e21a2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e21b1;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e21b5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_101e21ca;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_101e21cc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2231;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2238;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2242;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2249;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e224f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2254;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e225d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2262;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2263;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2269;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2285;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2289;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e2292;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e22b8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            goto E_101e22e5;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    l_44 = (struct o_101e2700_0 *)self;
    t1 = ((struct o_101e2040_11 *)arg_0x4)->a_18[(int32_t)((uint32_t)((struct o_101e2040_11 *)arg_0x4)->f_c)];
    l_38.f_0 = t1;
    if (t1 != 0)
    {
        ecx = t1;
        edx = t1;
        loc_38 = t1;
        goto L_101e2073;
    }
E_101e2064:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
L_101e2073:;
E_101e2073:;
    l_40 = 1u;
    l_48 = self + 6u;
    ebx = self;
    esi = in_esi;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
    loc_44 = self;
    loc_40 = 1u;
    loc_48 = self + 6u;
L_101e2088:;
E_101e2088:;
    l_3c.f_0 = 0u;
    if (((int32_t)ecx) <= 0)
    {
        goto L_101e216d;
    }
    eax = 0u;
    loc_3c = 0u;
L_101e2096:;
E_101e2096:;
    l_5c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)((struct o_101e2040_11 *)arg_0x4), eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        esi = t2;
        goto L_101e21b5;
    }
    eax = t2;
    edx = t3;
    esi = t2;
E_101e20aa:;
    if (((struct o_10065320_v1682 *)esi)->f_8 != 0u)
    {
        goto L_101e21b5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10065320_v1682 *)esi)->f_8;
E_101e20b5:;
    if ((*((uint16_t *)esi)) != ((struct o_101e2040_v440 *)l_48)->f_0)
    {
        goto L_101e21b5;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
E_101e20c5:;
    l_5c.f_0 = (uint32_t)((uint16_t)eax);
    *out_eax = (uint16_t)eax;
    *out_edx = edx;
    t4 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((struct o_10024a70_8 *)(XI_AT(-96) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t4, (uint16_t)eax, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        edx = t7;
        goto L_101e21b5;
    }
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = t7;
E_101e20de:;
    if (((uint32_t)esi + 0x10u) == 0u)
    {
        goto L_101e2131;
    }
    ebp = (uint32_t)esi + 0x10u;
    edi = ((struct o_1004e8d0_v10344 *)eax)->f_4;
E_101e20eb:;
    l_5c.f_0 = (uintptr_t)((struct o_10016e40_v149 *)ebp);
    l_60.f_0 = edi;
    t8 = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)esi));
    l_64.f_0 = t8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (item_info_format_imbue_puzzle_line_shared_step_b(t8, edi, (uintptr_t)((struct o_10016e40_v149 *)ebp), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        edx = t11;
        goto L_101e21b1;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101e2101:;
    l_5c.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebp);
    l_60.f_0 = edi;
    t12 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    l_64.f_0 = t12;
    *out_eax = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = YkWndCombine_do_GetSlotForEntry_inner_step_a((uint32_t)t12, edi, ((struct x_menu_conf1 *)ebp), (uint32_t)(*out_eax), out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        edx = t15;
        goto L_101e21b1;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101e2117:;
    l_5c.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebp);
    l_60.f_0 = edi;
    t16 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)esi));
    l_64.f_0 = t16;
    *out_eax = eax;
    *out_edx = edx;
    t17 = YkWndCombine_do_GetSlotForEntry_inner_step((uint32_t)t16, edi, ((struct x_menu_conf1 *)ebp), (*out_eax), out_ecx, out_edx);
    t18 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        edx = t18;
        goto L_101e21b1;
    }
    edx = t18;
E_101e212d:;
    ebx = (uintptr_t)l_44;
L_101e2131:;
E_101e2131:;
    eax = (uint32_t)ebx + 0x1au;
    ecx = 9u;
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1003ebf0_v275 *)esi)->f_2;
    edi = 0u;
L_101e2140:;
E_101e2140:;
    if ((*((uint16_t *)eax)) == ((uint16_t)edx))
    {
    E_101e2145:;
        edi = (uint32_t)edi + 1u;
    }
E_101e2146:;
    if (ecx != 1u)
    {
        eax = (uint32_t)eax + 2u;
        ecx = (uint32_t)ecx - 1u;
        goto L_101e2140;
    }
    ecx = (uint32_t)ecx - 1u;
E_101e214c:;
    if (((struct o_10005a40_v6916 *)esi)->f_4 <= (uint32_t)edi)
    {
        goto L_101e21b5;
    }
E_101e2151:;
    t19 = l_48;
    ((struct o_101e2040_v440 *)t19)->f_0 = (uint16_t)((struct o_100eafc0_v8 *)esi)->f_0;
    t20 = ((struct o_100eafc0_v8 *)esi)->f_2;
    t21 = l_40;
    ((struct o_101e2040_v440 *)t19)->f_14 = (uint16_t)((uint16_t)t20);
    *(uint8_t *)(ebx + t21 + 54) = (uint8_t)1u;
    ecx = ((uint32_t)ecx & 0xffff0000u) | t20;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_44 = (uintptr_t)l_44;
    loc_38 = l_38.f_0;
    loc_40 = l_40;
    loc_48 = l_48;
L_101e216d:;
E_101e216d:;
    l_40 = (uint32_t)(loc_40 + 1u);
    l_48 = (uint32_t)((uint32_t)loc_48 + 2u);
    if (((int32_t)(loc_40 + 1u)) < 10)
    {
        edx = (uint32_t)loc_48 + 2u;
        loc_40 = loc_40 + 1u;
        loc_48 = (uint32_t)loc_48 + 2u;
        goto L_101e2084;
    }
E_101e218a:;
    eax = 1u;
L_101e218f:;
E_101e218f:;
    if ((*(uint8_t *)(eax + ebx + 54)) == 0u)
    {
        goto L_101e219d;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(eax + ebx + 54));
E_101e2197:;
    if (((int32_t)((uint32_t)eax + 1u)) < 10)
    {
        eax = (uint32_t)eax + 1u;
        goto L_101e218f;
    }
    eax = (uint32_t)eax + 1u;
L_101e219d:;
E_101e219d:;
    if (eax == 0xau)
    {
        goto L_101e21cc;
    }
E_101e21a2:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return 2u;
L_101e2084:;
E_101e2084:;
    ecx = loc_38;
    goto L_101e2088;
L_101e21b1:;
E_101e21b1:;
    ebx = (uintptr_t)l_44;
L_101e21b5:;
E_101e21b5:;
    t22 = (uint32_t)l_3c.f_0 + 1u;
    t23 = l_3c.f_0;
    l_3c.f_0 = t22;
    if (((int32_t)((uint32_t)t23 + 1u)) < ((int32_t)l_38.f_0))
    {
        eax = t22;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_44 = (uintptr_t)l_44;
        loc_38 = l_38.f_0;
        loc_40 = l_40;
        loc_48 = l_48;
        loc_3c = t22;
        goto L_101e2096;
    }
    ecx = l_38.f_0;
E_101e21ca:;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_44 = (uintptr_t)l_44;
    loc_38 = l_38.f_0;
    loc_40 = l_40;
    loc_48 = l_48;
    goto L_101e216d;
L_101e21cc:;
E_101e21cc:;
    l_14.f_0_4 = 0u;
    l_28.f_0_4 = 0u;
    l_10.f_0 = 0u;
    l_24.f_0 = 0u;
    l_c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_34.f_0_4 = 0u;
    l_18.f_0 = 0u;
    l_30.f_0 = 0u;
    t24 = ((struct o_101e2040_v473 *)ebx)->f_18;
    l_28.f_0_4 = t24;
    t25 = ((struct o_101e2040_v473 *)ebx)->f_4;
    l_2c = (uint16_t)0u;
    l_34.f_0_2 = (uint16_t)0x101u;
    l_14.f_0_4 = t25;
    arg_0x4 = (uintptr_t)(((struct o_n23236 *)&l_34.a_2_1[0]));
    edx = 2u;
    ebp = 4u;
    edi = (uintptr_t)(&((struct o_101e2040_v473 *)ebx)->p_1c);
    loc_14 = t25;
    loc_28 = t24;
L_101e2231:;
E_101e2231:;
    if (((uint16_t *)edi)[-10] != 0u)
    {
    E_101e2238:;
        eax = 2u;
        esi = ((uint32_t)esi & 0xffff0000u) | (*((uint16_t *)edi));
    L_101e2242:;
    E_101e2242:;
        if (l_28.a_0_2[(int32_t)((uint32_t)eax)] == ((uint16_t)esi))
        {
            goto L_101e2285;
        }
    E_101e2249:;
        if (((int32_t)((uint32_t)eax + 1u)) < 10)
        {
            eax = (uint32_t)eax + 1u;
            goto L_101e2242;
        }
        eax = (uint32_t)eax + 1u;
    E_101e224f:;
        if (((int32_t)edx) >= 10)
        {
            ebx = 0u;
        }
        else
        {
        E_101e2254:;
            eax = 0xau - (uint32_t)edx;
            ecx = (uintptr_t)((struct o_10004f10_18 *)edi);
            ebx = 0u;
        L_101e225d:;
        E_101e225d:;
            if ((*((uint16_t *)ecx)) == ((uint16_t)esi))
            {
            E_101e2262:;
                ebx = (uint32_t)ebx + 1u;
            }
        E_101e2263:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
                ecx = (uint32_t)ecx + 2u;
                goto L_101e225d;
            }
            eax = (uint32_t)eax - 1u;
        }
    E_101e2269:;
        t26 = ((uint16_t *)edi)[-10];
        *(uint16_t *)&l_28.a_0_1[(int32_t)((uint32_t)ebp)] = (uint16_t)((uint16_t)esi);
        *(uint16_t *)&l_14.a_0_1[(int32_t)((uint32_t)ebp)] = (uint16_t)((uint16_t)t26);
        t27 = ((struct o_101e2040_v503 *)arg_0x4);
        *(uint8_t *)((unsigned char *)t27) = (uint8_t)((uint8_t)ebx);
        arg_0x4 = (uintptr_t)(((unsigned char *)t27 + XI_BY(0x1, 0x5)));
        ebp = (uint32_t)ebp + 2u;
    L_101e2285:;
    E_101e2285:;
        ebx = (uintptr_t)((struct o_101e2040_v514 **)loc_44);
    }
E_101e2289:;
    if (((int32_t)((uint32_t)edx + 1u)) < 10)
    {
        edx = (uint32_t)edx + 1u;
        edi = (uint32_t)edi + 2u;
        goto L_101e2231;
    }
    edx = (uint32_t)edx + 1u;
E_101e2292:;
    t28 = *((struct o_101e2040_v514 **)ebx);
    t28->f_c = (uint16_t)(loc_14 >> 0x10u);
    (*((struct o_101e2040_v514 **)ebx))->a_0[0] = (uint8_t)((uint8_t)(loc_28 >> 0x10u));
    eax = 0xeu;
    ecx = 0u;
L_101e22b8:;
E_101e22b8:;
    t29 = *((struct o_101e2040_v514 **)ebx);
    t30 = *(uint16_t *)&((uint8_t *)((unsigned char *)&l_20.f_0 + 2))[(int32_t)((uint32_t)eax)];
    arg_0x4 = eax;
    *(uint16_t *)&t29->a_0[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)t30);
    t31 = *(uint8_t *)((unsigned char *)&l_34 + 2 + ((int32_t)((uint32_t)eax)));
    *(uint8_t *)((unsigned char *)(*((struct o_101e2040_v514 **)ebx)) + 1 + ((int32_t)((uint32_t)ecx))) = (uint8_t)((uint8_t)t31);
    *(uint8_t *)((unsigned char *)(*((struct o_101e2040_v514 **)ebx)) + 34 + ((int32_t)((uint32_t)ecx))) = (uint8_t)(*(uint8_t *)((unsigned char *)&l_34 + 2 + ((int32_t)((uint32_t)ecx))));
    if (((int32_t)((uint32_t)arg_0x4 + 2u)) < 30)
    {
        eax = (uint32_t)arg_0x4 + 2u;
        ecx = (uint32_t)ecx + 1u;
        ebp = ((uint32_t)ebp & 0xffff0000u) | t30;
        goto L_101e22b8;
    }
E_101e22e5:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_GetSlotForEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) YkWndCombine_do_GetSlotForEntry(((a0) == 0x101e2064u ? 1u : (a0) == 0x101e2073u ? 2u : (a0) == 0x101e2084u ? 3u : (a0) == 0x101e2088u ? 4u : (a0) == 0x101e2096u ? 5u : (a0) == 0x101e20aau ? 6u : (a0) == 0x101e20b5u ? 7u : (a0) == 0x101e20c5u ? 8u : (a0) == 0x101e20deu ? 9u : (a0) == 0x101e20ebu ? 10u : (a0) == 0x101e2101u ? 11u : (a0) == 0x101e2117u ? 12u : (a0) == 0x101e212du ? 13u : (a0) == 0x101e2131u ? 14u : (a0) == 0x101e2140u ? 15u : (a0) == 0x101e2145u ? 16u : (a0) == 0x101e2146u ? 17u : (a0) == 0x101e214cu ? 18u : (a0) == 0x101e2151u ? 19u : (a0) == 0x101e216du ? 20u : (a0) == 0x101e218au ? 21u : (a0) == 0x101e218fu ? 22u : (a0) == 0x101e2197u ? 23u : (a0) == 0x101e219du ? 24u : (a0) == 0x101e21a2u ? 25u : (a0) == 0x101e21b1u ? 26u : (a0) == 0x101e21b5u ? 27u : (a0) == 0x101e21cau ? 28u : (a0) == 0x101e21ccu ? 29u : (a0) == 0x101e2231u ? 30u : (a0) == 0x101e2238u ? 31u : (a0) == 0x101e2242u ? 32u : (a0) == 0x101e2249u ? 33u : (a0) == 0x101e224fu ? 34u : (a0) == 0x101e2254u ? 35u : (a0) == 0x101e225du ? 36u : (a0) == 0x101e2262u ? 37u : (a0) == 0x101e2263u ? 38u : (a0) == 0x101e2269u ? 39u : (a0) == 0x101e2285u ? 40u : (a0) == 0x101e2289u ? 41u : (a0) == 0x101e2292u ? 42u : (a0) == 0x101e22b8u ? 43u : (a0) == 0x101e22e5u ? 44u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
