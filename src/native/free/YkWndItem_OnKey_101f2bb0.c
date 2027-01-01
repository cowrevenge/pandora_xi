/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2bb0 */
#define XI_TYPED
#include "YkWndItem_OnKey_101f2bb0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_get_rent_message_101f2da0.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndItem_remember_cursor_container_101f11a0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "item_index_is_none_1013e730.h"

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
uint32_t YkWndItem_OnKey(uint32_t pnx_entry, struct o_101f2bb0_1 *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101f2bb0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_28;
    uintptr_t l_24;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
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
    uintptr_t loc_14;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001e70_v187 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    struct o_1004e3a0_0 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uint32_t t7;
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
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bbb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bc9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bcf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bd6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bdf;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2be6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bf3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2bfd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c06;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c0a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c13;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c19;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c22;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c35;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c3b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c44;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c58;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c62;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c69;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c71;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c84;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c8b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c8d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2c9f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2ca7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2caf;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cb7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cc0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cc8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2ccc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cd3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2ce0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2ce8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cea;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cf1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2cf8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d0f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d1b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d25;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d2d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d31;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d38;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d41;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d48;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d59;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101f2d66;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)self);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101f2bbb:;
    if (((uint16_t)arg_0x4) != 5u)
    {
        ebx = eax;
        goto L_101f2d1b;
    }
    ebx = eax;
E_101f2bc9:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (item_index_is_none(ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101f2bcf:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101f2c06;
    }
E_101f2bd6:;
    if (((uint16_t)arg2) != 0u)
    {
        edi = arg2;
    }
    else
    {
    E_101f2bdf:;
        eax = (uintptr_t)self->f_8;
        edi = (arg2 & 0xffff0000u) | self->f_8->f_4c;
    }
E_101f2be6:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = *self->f_5c;
    t7 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ebp = t6;
    loc_14 = ebx;
E_101f2bf3:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-16, (uintptr_t)((struct o_100035b0_v27 *)ebp)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 4u, (uintptr_t)5u, (uintptr_t)((uint32_t)edi), (uintptr_t)eax, (uintptr_t)loc_14);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101f2bfd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101f2c06:;
E_101f2c06:;
    if (ebx != 0)
    {
        goto L_101f2c13;
    }
E_101f2c0a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f2c13:;
E_101f2c13:;
    if (((struct o_10065320_v1682 *)ebx)->f_8 != 0x19u)
    {
        goto L_101f2c22;
    }
E_101f2c19:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f2c22:;
E_101f2c22:;
    *out_eax = eax;
    *out_edx = *((uint16_t *)ebx);
    t11 = g_10621808;
    t12 = *((uint16_t *)ebx);
    {
        pnx_callee_eax = (*out_eax);
        t13 = CTkItemData_LoadItemDataNow_NOICON(-24, 0x0u, (uintptr_t)t11, t12, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_101f2c35:;
    if (eax != 0)
    {
        edi = eax;
        goto L_101f2c44;
    }
E_101f2c3b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f2c44:;
E_101f2c44:;
    t16 = ((struct o_101327d0_v537 *)edi)->f_1b3;
    ((struct o_101327d0_v537 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t16 + 1u));
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c = in_esi;
        t17 = (uintptr_t)(XI_AT(-24) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_101327d0_v537 *)edi), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101f2c58:;
    *out_eax = eax;
    t19 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_101f2c62:;
    if (self->f_38 == 0)
    {
        edx = self->f_38;
        ebp = 0u;
    }
    else
    {
        edx = self->f_38;
    E_101f2c69:;
        if (((int32_t)eax) >= ((int16_t)self->f_20))
        {
            ecx = (uint32_t)((int16_t)self->f_20);
            ebp = 0u;
        }
        else
        {
        E_101f2c71:;
            if ((((uint32_t)eax * 0x54u) + (uint32_t)edx) == 0u)
            {
                ecx = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
                eax = (uint32_t)eax * 0x15u;
                ebp = 0u;
            }
            else
            {
                ecx = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
                eax = (uint32_t)eax * 0x15u;
            E_101f2c84:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t21 = (YkWndItem_get_row_color((struct o_101f4b60_0 *)((struct o_101490c0_v34 *)ecx), 1u, &pnx_callee_eax), pnx_callee_eax);
                }
                t22 = (*out_ecx);
                t23 = (*out_edx);
                eax = t21;
                ecx = t22;
                edx = t23;
            E_101f2c8b:;
                ebp = eax;
            }
        }
    }
E_101f2c8d:;
    ((struct o_101327d0_v583 *)edi)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101327d0_v583 *)edi)->f_1b3 - 1u));
    if (ebp == 0)
    {
        goto L_101f2cb7;
    }
E_101f2c9f:;
    if (ebp == 0x80404040u)
    {
        goto L_101f2cb7;
    }
E_101f2ca7:;
    if (ebp != 0x80602020u)
    {
        goto L_101f2cc0;
    }
E_101f2caf:;
    *out_ebx = (uintptr_t)((struct o_1002b390_4 *)ebx);
    *out_eax = eax;
    *out_edx = edx;
    t24 = ((XI_AT(-24) YkWndItem_get_rent_message((*out_edx), (uintptr_t)((struct o_1002b390_4 *)ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_101f2cb7:;
E_101f2cb7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f2cc0:;
E_101f2cc0:;
    *out_eax = eax;
    *out_edx = *self->f_5c;
    t26 = *self->f_5c;
    t27 = XI_CALL_AT(-16, (uintptr_t)((struct o_101f2bb0_v462 *)t26)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_101f2cc8:;
    if (((uint8_t)eax) != 0u)
    {
    E_101f2ccc:;
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            YkWndItem_remember_cursor_container((struct o_101f11a0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        t29 = (*out_edx);
        edx = t29;
    }
E_101f2cd3:;
    if (((struct o_100ae3f0_v552 *)g_10578204)->f_8 == 0)
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
        ecx = g_10578204;
    E_101f2cea:;
        *out_edx = edx;
        t32 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    E_101f2cf1:;
        if (((uint8_t)eax) == 0u)
        {
        E_101f2cf8:;
            t34 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100eafc0_v8 *)ebx)->f_2;
            t35 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100eafc0_v8 *)ebx)->f_0;
            *out_eax = *self->f_5c;
            *out_edx = t35;
            t36 = *self->f_5c;
            t37 = XI_CALL_AT(-40, (uintptr_t)((struct o_101f2bb0_v462 *)t36)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
            loc_24 = t34;
            loc_28 = t35;
        E_101f2d0f:;
            *out_ebx = ebx;
            *out_edi = edi;
            *out_edx = edx;
            t39 = ((XI_AT(-48) CTkItemInfo_OpenInfo((struct o_1013e410_0 *)g_10578204, 0u, 0u, 0u, 0u, eax, loc_28, loc_24, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    else
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
        ecx = g_10578204;
    E_101f2ce0:;
        *out_edx = edx;
        t30 = CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)((struct o_10142830_v70 *)ecx), (struct o_1013e2f0_1 *)((struct o_100c2d00_1 *)ebx), 1u, eax, (*out_edx), out_ecx, out_edx);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    E_101f2ce8:;
    }
L_101f2d1b:;
E_101f2d1b:;
    if (((uint16_t)arg_0x4) != 6u)
    {
        ebp = arg_0x4;
    }
    else
    {
        ebp = arg_0x4;
    E_101f2d25:;
        *out_eax = eax;
        *out_edx = *self->f_5c;
        t41 = *self->f_5c;
        t42 = XI_CALL_AT(-16, (uintptr_t)((struct o_101f2bb0_v462 *)t41)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_101f2d2d:;
        if (((uint8_t)eax) != 0u)
        {
        E_101f2d31:;
            *out_edx = edx;
            {
                pnx_callee_esi = (*out_esi);
                YkWndItem_remember_cursor_container((struct o_101f11a0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
            }
            t44 = (*out_edx);
            edx = t44;
        }
    }
E_101f2d38:;
    if (((uint16_t)arg2) != 0u)
    {
        edi = arg2;
    }
    else
    {
    E_101f2d41:;
        edi = (arg2 & 0xffff0000u) | self->f_8->f_4c;
    }
E_101f2d48:;
    t45 = *self->f_5c;
    arg_0x4 = t45;
    *out_eax = t45;
    *out_edx = edx;
    t46 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
    loc_14 = ebx;
E_101f2d59:;
    *out_eax = (uintptr_t)((struct o_1004e3a0_0 *)arg_0x4);
    *out_edx = edx;
    t48 = ((struct o_1004e3a0_0 *)arg_0x4);
    t49 = XI_CALL_AT(-16, (uintptr_t)t48->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)((uint32_t)edi), (uintptr_t)eax, (uintptr_t)loc_14);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101f2d66:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkItemData_LoadItemDataNow_NOICON
#undef l_10
#undef l_14
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) YkWndItem_OnKey(((a0) == 0x101f2bbbu ? 1u : (a0) == 0x101f2bc9u ? 2u : (a0) == 0x101f2bcfu ? 3u : (a0) == 0x101f2bd6u ? 4u : (a0) == 0x101f2bdfu ? 5u : (a0) == 0x101f2be6u ? 6u : (a0) == 0x101f2bf3u ? 7u : (a0) == 0x101f2bfdu ? 8u : (a0) == 0x101f2c06u ? 9u : (a0) == 0x101f2c0au ? 10u : (a0) == 0x101f2c13u ? 11u : (a0) == 0x101f2c19u ? 12u : (a0) == 0x101f2c22u ? 13u : (a0) == 0x101f2c35u ? 14u : (a0) == 0x101f2c3bu ? 15u : (a0) == 0x101f2c44u ? 16u : (a0) == 0x101f2c58u ? 17u : (a0) == 0x101f2c62u ? 18u : (a0) == 0x101f2c69u ? 19u : (a0) == 0x101f2c71u ? 20u : (a0) == 0x101f2c84u ? 21u : (a0) == 0x101f2c8bu ? 22u : (a0) == 0x101f2c8du ? 23u : (a0) == 0x101f2c9fu ? 24u : (a0) == 0x101f2ca7u ? 25u : (a0) == 0x101f2cafu ? 26u : (a0) == 0x101f2cb7u ? 27u : (a0) == 0x101f2cc0u ? 28u : (a0) == 0x101f2cc8u ? 29u : (a0) == 0x101f2cccu ? 30u : (a0) == 0x101f2cd3u ? 31u : (a0) == 0x101f2ce0u ? 32u : (a0) == 0x101f2ce8u ? 33u : (a0) == 0x101f2ceau ? 34u : (a0) == 0x101f2cf1u ? 35u : (a0) == 0x101f2cf8u ? 36u : (a0) == 0x101f2d0fu ? 37u : (a0) == 0x101f2d1bu ? 38u : (a0) == 0x101f2d25u ? 39u : (a0) == 0x101f2d2du ? 40u : (a0) == 0x101f2d31u ? 41u : (a0) == 0x101f2d38u ? 42u : (a0) == 0x101f2d41u ? 43u : (a0) == 0x101f2d48u ? 44u : (a0) == 0x101f2d59u ? 45u : (a0) == 0x101f2d66u ? 46u : 0u), (struct o_101f2bb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_101f2bb0_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
