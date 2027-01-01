/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101327d0 */
#define XI_TYPED
#include "CTkEquip_SetEquipPos_101327d0.h"
#include "CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags_10132180.h"
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "equip_slot_is_armor_1015aa70.h"
#include "gcEquipChangeSet_100e5340.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"
#include "menu_level_fn_100fd350_100fd350.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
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
uintptr_t CTkEquip_SetEquipPos(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, struct o_100eafc0_v8 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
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
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10001e70_v187 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10001e70_v187 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100024f0_v65 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101327e5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132802;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132808;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132812;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132816;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132826;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013282f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132837;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013283f;
        case 10:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132855;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013286d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132875;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132881;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132889;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013288e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132892;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101328a8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101328b1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101328bb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101328d7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101328f9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132909;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132918;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132921;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013292c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132935;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013293a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013293e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132943;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132947;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_1013294c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132950;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132965;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132971;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132979;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132993;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101329ae;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_101329cd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a05;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a17;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a27;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a3c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a42;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a4e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a60;
        case 46:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a7d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a83;
        case 48:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a8f;
        case 49:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132a94;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132aac;
        case 51:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132ab8;
        case 52:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132abd;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132ad5;
        case 54:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132ae1;
        case 55:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132ae6;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132afa;
        case 57:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b06;
        case 58:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b0b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b1f;
        case 60:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b2b;
        case 61:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b30;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b44;
        case 63:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b50;
        case 64:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b55;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b69;
        case 66:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b75;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_10132b80;
        default:
            break;
    }
    if (((int32_t)arg2) < 0)
    {
        eax = in_eax;
        goto L_10132a42;
    }
E_101327e5:;
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = l_10;
    t2 = l_c;
    t3 = (uintptr_t)gcEquipLookStart((*out_edx), &pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
        esi = 0u;
        loc_10 = ((uint32_t)t1 & 0xffffff00u) | 0xffu;
        loc_c = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
        loc_4 = 0u;
        loc_8 = 0u;
        goto L_10132837;
    }
    eax = t3;
    edx = t5;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
    esi = 0u;
    loc_10 = ((uint32_t)t1 & 0xffffff00u) | 0xffu;
    loc_c = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
    loc_8 = 0u;
L_10132802:;
E_10132802:;
    if (arg2 != *((uintptr_t *)eax))
    {
        ecx = *((uintptr_t *)eax);
    }
    else
    {
        ecx = *((uintptr_t *)eax);
    E_10132808:;
        t6 = ((struct o_100e3570_v170 *)eax)->f_5;
        edx = t6;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100e3570_v170 *)eax)->f_4;
        esi = t6;
    }
E_10132812:;
    if (ecx == 0)
    {
    E_10132816:;
        t7 = ((struct o_100e3570_v170 *)eax)->f_5;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100e3570_v170 *)eax)->f_4;
        edx = t7;
        loc_10 = ((uint32_t)loc_10 & 0xffffff00u) | ((struct o_100e3570_v170 *)eax)->f_4;
        loc_8 = t7;
    }
E_10132826:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        edx = t10;
        goto L_10132802;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1013282f:;
    loc_c = ((uint32_t)loc_c & 0xffffff00u) | ((uint8_t)ebx);
    loc_4 = esi;
L_10132837:;
E_10132837:;
    if (arg1 != 0)
    {
        goto L_10132881;
    }
E_1013283f:;
    *out_eax = eax;
    t11 = menu_level_fn_100fd350();
    if (((1u << (arg2 & 0x1fu)) & (uint32_t)t11) != 0u)
    {
        eax = t11;
        goto L_10132a42;
    }
E_10132855:;
    *out_eax = arg3;
    t12 = (XI_AT(-48) gcEquipChangeSet(((void *)(*out_ecx)), arg2, (uintptr_t)arg1, arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (((uint8_t)ebx) == 0xffu)
    {
        eax = t12;
        goto L_10132a42;
    }
    eax = t12;
E_1013286d:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_10132b80;
    }
E_10132875:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132881:;
E_10132881:;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_101328bb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
E_10132889:;
    if (((uint8_t)ebx) == 0xffu)
    {
        goto L_101328bb;
    }
E_1013288e:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101328bb;
    }
E_10132892:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CTkInspect_fn_100eb490(esi, loc_c, out_edx);
    t14 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        goto L_10132a42;
    }
    eax = t13;
    edx = t14;
E_101328a8:;
    if ((*((uint16_t *)eax)) != arg1->f_0)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)eax));
        goto L_101328bb;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)eax));
E_101328b1:;
    if (esi == arg3)
    {
        goto L_10132a42;
    }
L_101328bb:;
E_101328bb:;
    *out_eax = arg1->f_0;
    *out_edx = edx;
    t15 = arg1->f_0;
    t16 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t17 = CTkItemData_LoadItemDataNow_NOICON(-40, 0x0u, (uintptr_t)t16, t15, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        goto L_10132a42;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = t17;
E_101328d7:;
    t20 = ((struct o_101327d0_v537 *)esi)->f_1b3;
    ((struct o_101327d0_v537 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t20 + 1u));
    *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t20 + 1u));
    {
        l_20 = in_edi;
        l_1c.f_0 = in_esi;
        t21 = (uintptr_t)(XI_AT(-40) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_101327d0_v537 *)esi), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_edx);
    if (arg2 != 1u)
    {
        eax = t21;
        edx = t22;
        ebp = t21;
        goto L_10132a17;
    }
    eax = t21;
    edx = t22;
    ebp = t21;
E_101328f9:;
    if ((*((uint16_t *)((struct o_101327d0_v559 *)ebp)->f_14b4)) != 4u)
    {
        goto L_10132a17;
    }
    ecx = ((struct o_101327d0_v559 *)ebp)->f_14b4;
E_10132909:;
    if (!((*((uint8_t *)((struct o_101327d0_v561 *)ebp)->f_14d4)) & 1u))
    {
        edx = ((struct o_101327d0_v561 *)ebp)->f_14d4;
        goto L_10132a17;
    }
    edx = ((struct o_101327d0_v561 *)ebp)->f_14d4;
E_10132918:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        goto L_10132965;
    }
E_10132921:;
    if (g_10485640.f_0_1 == 0xdu)
    {
        goto L_10132965;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_10485640.f_0_1;
E_1013292c:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == 0xdu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
        goto L_10132965;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
E_10132935:;
    if (((uint8_t)ecx) == 6u)
    {
        goto L_10132965;
    }
E_1013293a:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_10132965;
    }
E_1013293e:;
    if (((uint8_t)ecx) == 0x13u)
    {
        goto L_10132965;
    }
E_10132943:;
    if (((uint8_t)eax) == 0x13u)
    {
        goto L_10132965;
    }
E_10132947:;
    if (((uint8_t)ecx) == 0x10u)
    {
        goto L_10132965;
    }
E_1013294c:;
    if (((uint8_t)eax) == 0x10u)
    {
        goto L_10132965;
    }
E_10132950:;
    *out_ebx = ebx;
    *out_eax = eax;
    t23 = (XI_AT(-40) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x8bu, 0x8bu >> 8, 0x8bu >> 16, &pnx_callee_eax, out_edx));
    eax = t23;
L_10132a3c:;
E_10132a3c:;
    ((struct o_101327d0_v583 *)esi)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101327d0_v583 *)esi)->f_1b3 - 1u));
L_10132a42:;
E_10132a42:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132965:;
E_10132965:;
    if (((uint8_t)loc_10) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)loc_10);
        goto L_10132a4e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)loc_10);
E_10132971:;
    if (((uint8_t)eax) == 0xffu)
    {
        goto L_10132a4e;
    }
E_10132979:;
    *out_eax = loc_10;
    t24 = CTkInspect_fn_100eb490(loc_8, loc_10, out_edx);
    if (t24 == 0)
    {
        eax = t24;
        goto L_10132a3c;
    }
    eax = t24;
E_10132993:;
    *out_eax = eax;
    *out_edx = *((uint16_t *)eax);
    t25 = g_10621808;
    t26 = *((uint16_t *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t27 = CTkItemData_LoadItemDataNow_NOICON(-40, 0x0u, (uintptr_t)t25, t26, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        goto L_10132a3c;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
    edi = t27;
E_101329ae:;
    t30 = ((struct o_101327d0_v626 *)edi)->f_1b3;
    ((struct o_101327d0_v626 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t30 + 1u));
    t31 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101327d0_v626 *)edi)->f_10;
    *out_eax = t31;
    *out_edx = edx;
    t32 = equip_slot_is_armor(t31);
    t33 = (*out_edx);
    if (((uint8_t)t32) == 0u)
    {
        eax = t32;
        edx = t33;
        goto L_10132a05;
    }
    eax = t32;
    edx = t33;
E_101329cd:;
    *out_ebx = ebx;
    *out_eax = eax;
    t34 = g_10578158;
    t35 = (XI_AT(-40) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)t34, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x99u, 0x99u >> 8, 0x99u >> 16, &pnx_callee_eax, out_edx));
    t36 = (*out_ecx);
    ((struct o_101327d0_v583 *)esi)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101327d0_v583 *)esi)->f_1b3 - 1u));
    t37 = ((struct o_101327d0_v583 *)edi)->f_1b3;
    ((struct o_101327d0_v583 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t37 - 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t35 & 0xffffff00u;
L_10132a05:;
E_10132a05:;
    t38 = ((struct o_101327d0_v583 *)edi)->f_1b3;
    ((struct o_101327d0_v583 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t38 - 1u));
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t38 - 1u));
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)loc_c);
L_10132a17:;
E_10132a17:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t40 = (XI_AT(-40) CTkEquip_CanEquipment((void *)g_105781a8, (*out_eax), (*out_ebx), (*out_edx), (uintptr_t)((struct o_10132050_5 *)ebp), out_ecx, out_edx));
    t41 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        eax = t40;
        goto L_10132a3c;
    }
    eax = t40;
    edx = t41;
E_10132a27:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags(((struct o_101306f0_t32 *)ebp), arg2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        eax = t42;
        edx = t43;
        goto L_10132a60;
    }
    eax = t42;
    goto L_10132a3c;
L_10132a4e:;
E_10132a4e:;
    *out_ebx = ebx;
    *out_eax = eax;
    t39 = (XI_AT(-40) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x98u, 0x98u >> 8, 0x98u >> 16, &pnx_callee_eax, out_edx));
    eax = t39;
    goto L_10132a3c;
L_10132a60:;
E_10132a60:;
    t44 = ((struct o_101327d0_v583 *)esi)->f_1b3;
    ((struct o_101327d0_v583 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t44 - 1u));
    if (arg1->f_2 != ((uint8_t)ebx))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_2;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t44 - 1u));
        goto L_10132a8f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_2;
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t44 - 1u));
E_10132a7d:;
    if (arg3 != loc_4)
    {
        goto L_10132a8f;
    }
E_10132a83:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132a8f:;
E_10132a8f:;
    if (arg3 != 0xbu)
    {
        goto L_10132ab8;
    }
E_10132a94:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
        goto L_10132b75;
    }
E_10132aac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132ab8:;
E_10132ab8:;
    if (arg3 != 0xcu)
    {
        goto L_10132ae1;
    }
E_10132abd:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u;
        goto L_10132b75;
    }
E_10132ad5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132ae1:;
E_10132ae1:;
    if (arg3 != 0xdu)
    {
        goto L_10132b06;
    }
E_10132ae6:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u;
        goto L_10132b75;
    }
E_10132afa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132b06:;
E_10132b06:;
    if (arg3 != 0xeu)
    {
        goto L_10132b2b;
    }
E_10132b0b:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u;
        goto L_10132b75;
    }
E_10132b1f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132b2b:;
E_10132b2b:;
    if (arg3 != 0xfu)
    {
        goto L_10132b50;
    }
E_10132b30:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u;
        goto L_10132b75;
    }
E_10132b44:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132b50:;
E_10132b50:;
    if (arg3 != 0x10u)
    {
        goto L_10132b75;
    }
E_10132b55:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u;
        goto L_10132b75;
    }
E_10132b69:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10132b75:;
E_10132b75:;
    *out_eax = eax;
    t45 = (XI_AT(-48) gcEquipChangeSet(((void *)(*out_ecx)), arg2, eax, arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t45;
L_10132b80:;
E_10132b80:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkInspect_fn_100eb490
#undef CTkItemData_LoadItemDataNow_NOICON
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_SetEquipPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkEquip_SetEquipPos(((a0) == 0x101327e5u ? 1u : (a0) == 0x10132802u ? 2u : (a0) == 0x10132808u ? 3u : (a0) == 0x10132812u ? 4u : (a0) == 0x10132816u ? 5u : (a0) == 0x10132826u ? 6u : (a0) == 0x1013282fu ? 7u : (a0) == 0x10132837u ? 8u : (a0) == 0x1013283fu ? 9u : (a0) == 0x10132855u ? 10u : (a0) == 0x1013286du ? 11u : (a0) == 0x10132875u ? 12u : (a0) == 0x10132881u ? 13u : (a0) == 0x10132889u ? 14u : (a0) == 0x1013288eu ? 15u : (a0) == 0x10132892u ? 16u : (a0) == 0x101328a8u ? 17u : (a0) == 0x101328b1u ? 18u : (a0) == 0x101328bbu ? 19u : (a0) == 0x101328d7u ? 20u : (a0) == 0x101328f9u ? 21u : (a0) == 0x10132909u ? 22u : (a0) == 0x10132918u ? 23u : (a0) == 0x10132921u ? 24u : (a0) == 0x1013292cu ? 25u : (a0) == 0x10132935u ? 26u : (a0) == 0x1013293au ? 27u : (a0) == 0x1013293eu ? 28u : (a0) == 0x10132943u ? 29u : (a0) == 0x10132947u ? 30u : (a0) == 0x1013294cu ? 31u : (a0) == 0x10132950u ? 32u : (a0) == 0x10132965u ? 33u : (a0) == 0x10132971u ? 34u : (a0) == 0x10132979u ? 35u : (a0) == 0x10132993u ? 36u : (a0) == 0x101329aeu ? 37u : (a0) == 0x101329cdu ? 38u : (a0) == 0x10132a05u ? 39u : (a0) == 0x10132a17u ? 40u : (a0) == 0x10132a27u ? 41u : (a0) == 0x10132a3cu ? 42u : (a0) == 0x10132a42u ? 43u : (a0) == 0x10132a4eu ? 44u : (a0) == 0x10132a60u ? 45u : (a0) == 0x10132a7du ? 46u : (a0) == 0x10132a83u ? 47u : (a0) == 0x10132a8fu ? 48u : (a0) == 0x10132a94u ? 49u : (a0) == 0x10132aacu ? 50u : (a0) == 0x10132ab8u ? 51u : (a0) == 0x10132abdu ? 52u : (a0) == 0x10132ad5u ? 53u : (a0) == 0x10132ae1u ? 54u : (a0) == 0x10132ae6u ? 55u : (a0) == 0x10132afau ? 56u : (a0) == 0x10132b06u ? 57u : (a0) == 0x10132b0bu ? 58u : (a0) == 0x10132b1fu ? 59u : (a0) == 0x10132b2bu ? 60u : (a0) == 0x10132b30u ? 61u : (a0) == 0x10132b44u ? 62u : (a0) == 0x10132b50u ? 63u : (a0) == 0x10132b55u ? 64u : (a0) == 0x10132b69u ? 65u : (a0) == 0x10132b75u ? 66u : (a0) == 0x10132b80u ? 67u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100eafc0_v8 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
