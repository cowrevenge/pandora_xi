/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101db220 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_move_item_between_containers_101db220.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YkWndBank_move_item_between_containers_step_item_look_count_entries_101dbad0.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkEquip_IsEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_IsEquipment_10131f10.h"
#ifdef XI_STACK
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_IsEquipment(sp, ...) (CTkEquip_IsEquipment)(__VA_ARGS__)
#endif
/* not converted yet: CTkInspect_CTkInspect_do_GetSlotForEntry */
#ifdef XI_JUDGE32
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#ifdef XI_STACK
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CTkInspect_CTkInspect_do_GetSlotForEntry)((a0), (struct CTkInspect *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CTkInspect_CTkInspect_do_GetSlotForEntry)((a0), (struct CTkInspect *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t CTkInspect_CTkInspect_do_GetSlotForEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, ...) (CTkInspect_CTkInspect_do_GetSlotForEntry)(__VA_ARGS__)
#endif
uint32_t YkWndBank_YkWndBank_move_item_between_containers(uint32_t pnx_entry, struct o_101db220_1 *self, struct o_101db220_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101db220_1 **)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    struct o_101db220_1 *l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_c;
    struct o_100e87c0_v230 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101db220_1 *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101db220_v565 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db24e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db252;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db258;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db25a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db25f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db268;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db27a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10;
            in_ebx = l_c;
            self = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101db289;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db29f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2b0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2b8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2c5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2c9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2d3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2d9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2eb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2f0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db2f9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db302;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db30b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db314;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db31d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db326;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db32f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db338;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db33d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db342;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db358;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db35d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db371;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db376;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db37f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db38f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db394;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db39d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db3a3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db3c8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db3d7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db3d9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_101db3db;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db3ea;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db3fe;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db411;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db422;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db42b;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db43a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db44f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db453;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db45c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db461;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db46a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db484;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db491;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db4a3;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db4c1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db4cc;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db4da;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db4e9;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db504;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db523;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db527;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db52c;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db531;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db536;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db544;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db54e;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db55c;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db566;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db56d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db581;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db58a;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db593;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db5a0;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db5a8;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5b7;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5cf;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5d3;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5db;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5e4;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_101db5ed;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db5f2;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db5fa;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db609;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db614;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db61e;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101db62d;
        default:
            break;
    }
    l_c = in_ebx;
    l_10 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4 = self;
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_eax = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    *out_edx = g_10663468;
    t3 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t4 = g_10663468;
    t5 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
    t6 = XI_CALL_AT(-24, (uintptr_t)((struct o_101d3bf0_t3 *)t3)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)t4)->f_58, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    if (t2 != 1u)
    {
        eax = t6;
        edx = t7;
        esi = t5;
        edi = t2;
        goto L_101db252;
    }
    eax = t6;
    edx = t7;
    esi = t5;
    edi = t2;
E_101db24e:;
    ebx = esi;
L_101db258:;
E_101db258:;
    esi = eax;
L_101db25a:;
E_101db25a:;
    if (edi != 1u)
    {
        goto L_101db289;
    }
E_101db25f:;
    if (eax == 0x11u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_101db3db;
    }
E_101db268:;
    *out_edx = edx;
    t8 = ((struct o_101d1e90_v242 *)g_10663468)->f_5c;
    {
        pnx_callee_eax = eax;
        t9 = ((XI_AT(-104) KmItem_SearchFree((struct o_1021cc60_0 *)t8, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int8_t)t9) >= 0)
    {
        ecx = t10;
        edx = t11;
        goto L_101db29f;
    }
    edx = t11;
E_101db27a:;
    *out_ebx = l_c;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10;
    *out_edx = edx;
    return 0x80404040u;
L_101db252:;
E_101db252:;
    if (eax != esi)
    {
        ebx = eax;
        goto L_101db25a;
    }
    ebx = eax;
    goto L_101db258;
L_101db289:;
E_101db289:;
    *out_edx = g_10663740;
    t12 = ((struct o_10130a80_v322 *)g_10663740)->f_60;
    t13 = g_10663740;
    {
        pnx_callee_eax = eax;
        t14 = ((XI_AT(-104) KmItem_SearchFree((struct o_1021cc60_0 *)t12, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int8_t)t14) < 0)
    {
        edx = t16;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_101db3db;
    }
    ecx = t15;
    edx = t16;
L_101db29f:;
E_101db29f:;
    if (ebx != 0x11u)
    {
        goto L_101db358;
    }
E_101db2b0:;
    if (arg1 == 0)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
E_101db2b8:;
    if (arg1->f_0 == 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | arg1->f_0;
E_101db2c5:;
    if (arg2 == 0)
    {
        goto L_101db2eb;
    }
E_101db2c9:;
    if (((struct o_101db220_3 *)arg2)->f_14bc == 0u)
    {
        goto L_101db2eb;
    }
    eax = ((struct o_101db220_3 *)arg2)->f_14bc;
E_101db2d3:;
    if (((int8_t)((uint32_t)(*((uintptr_t *)eax)) >> 8u)) >= 0)
    {
        edx = *((uintptr_t *)eax);
        goto L_101db2eb;
    }
    edx = *((uintptr_t *)eax);
E_101db2d9:;
    l_1c.f_0 = ecx;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t17 = l_4;
    t18 = (XI_AT(-32) YkWndBank_move_item_between_containers_step_item_look_count_entries(0u, (uintptr_t)t17, ecx, (*out_eax), (*out_ebx), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        edx = t20;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = t19;
    edx = t20;
L_101db2eb:;
E_101db2eb:;
    if (esi == 0xbu)
    {
        goto L_101db35d;
    }
E_101db2f0:;
    if (ebx == 0xcu)
    {
        goto L_101db411;
    }
E_101db2f9:;
    if (esi == 0xcu)
    {
        goto L_101db411;
    }
E_101db302:;
    if (ebx == 0xdu)
    {
        goto L_101db3fe;
    }
E_101db30b:;
    if (esi == 0xdu)
    {
        goto L_101db3fe;
    }
E_101db314:;
    if (ebx == 0xeu)
    {
        goto L_101db3ea;
    }
E_101db31d:;
    if (esi == 0xeu)
    {
        goto L_101db3ea;
    }
E_101db326:;
    if (ebx == 0xfu)
    {
        goto L_101db3c8;
    }
E_101db32f:;
    if (esi == 0xfu)
    {
        goto L_101db3c8;
    }
E_101db338:;
    if (ebx == 0x10u)
    {
        goto L_101db342;
    }
E_101db33d:;
    if (esi != 0x10u)
    {
        goto L_101db371;
    }
L_101db342:;
E_101db342:;
    ecx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u;
    zf = !(((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u) & 1u);
L_101db3d9:;
E_101db3d9:;
    if (!zf)
    {
        goto L_101db371;
    }
    loc_c = l_c;
    loc_10 = l_10;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_101db3db:;
E_101db3db:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return 0x80404040u;
L_101db358:;
E_101db358:;
    if (ebx != 0xbu)
    {
        goto L_101db2eb;
    }
L_101db35d:;
E_101db35d:;
    if (!(((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u) & 1u))
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = g_103601bc;
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
L_101db371:;
E_101db371:;
    if (ebx == 1u)
    {
        goto L_101db37f;
    }
    eax = (uint32_t)ebx - 1u;
E_101db376:;
    if (eax != 8u)
    {
        goto L_101db422;
    }
L_101db37f:;
E_101db37f:;
    if ((*((uint16_t *)((struct o_101db220_3 *)arg2)->f_14b4)) == 0xau)
    {
        eax = (*((uint16_t *)((struct o_101db220_3 *)arg2)->f_14b4)) - 0xau;
        ecx = ((struct o_101db220_3 *)arg2)->f_14b4;
        goto L_101db39d;
    }
    eax = (*((uint16_t *)((struct o_101db220_3 *)arg2)->f_14b4)) - 0xau;
    ecx = ((struct o_101db220_3 *)arg2)->f_14b4;
E_101db38f:;
    if (eax == 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_101db39d;
    }
    eax = (uint32_t)eax - 2u;
E_101db394:;
    if (eax != 2u)
    {
        goto L_101db422;
    }
    eax = (uint32_t)eax - 2u;
L_101db39d:;
E_101db39d:;
    if ((arg1->f_11 & 0x40u) == 0u)
    {
        goto L_101db422;
    }
E_101db3a3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (YkMyroom_fn_100f1080(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    *out_ebx = l_c;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10;
    *out_edx = arg1->f_11 & 3u;
    return ((-(t21 != (arg1->f_11 & 3u))) & 0x1fdfe0u) - 0x7fbfbfc0u;
L_101db3c8:;
E_101db3c8:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u;
    edx = g_103601bc;
L_101db3d7:;
E_101db3d7:;
    zf = !((uint32_t)eax & 1u);
    goto L_101db3d9;
L_101db3ea:;
E_101db3ea:;
    ecx = g_103601bc;
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u;
    zf = !(((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u) & 1u);
    goto L_101db3d9;
L_101db3fe:;
E_101db3fe:;
    ecx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u;
    zf = !(((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u) & 1u);
    goto L_101db3d9;
L_101db411:;
E_101db411:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u;
    edx = g_103601bc;
    goto L_101db3d7;
L_101db422:;
E_101db422:;
    if ((uint32_t)ebx > 0x10u)
    {
        goto L_101db5d3;
    }
E_101db42b:;
    switch ((uint32_t)ebx)
    {
        case 0:
            eax = 0u;
            goto L_101db43a;
        case 2:
            eax = 1u;
            goto L_101db4e9;
        case 8:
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
            eax = 2u;
            goto L_101db5b7;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            goto L_101db5d3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101db43a:;
E_101db43a:;
    l_1c.f_0 = 0u;
    t39 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    l_20.f_0 = t39;
    *out_ebx = ebx;
    *out_eax = eax;
    t40 = g_105781a8;
    t41 = ((uint32_t)CTkEquip_IsEquipment(-36, t40, t39, 0u, (*out_ebx), edx, &pnx_callee_ebx, out_ecx, out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        edx = t43;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = t42;
    edx = t43;
E_101db44f:;
L_101db453:;
E_101db453:;
    if (esi == 8u)
    {
        goto L_101db536;
    }
E_101db45c:;
    if (((int32_t)esi) <= 9)
    {
        goto L_101db46a;
    }
E_101db461:;
    if (((int32_t)esi) <= 16)
    {
        goto L_101db527;
    }
L_101db46a:;
E_101db46a:;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)(&a_8);
    l_28.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t44 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&a_8), 1u, 0u, (uintptr_t)(&a_8), (uintptr_t)(&l_8), (*out_eax), out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (((uint8_t)t44) == 0u)
    {
        ecx = t45;
        goto L_101db4a3;
    }
    ecx = t45;
    edx = t46;
E_101db484:;
    if (((uint8_t)arg2) != arg1->f_2)
    {
        goto L_101db4a3;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
E_101db491:;
    if ((uint8_t)l_8 == ebx)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = (uint8_t)l_8;
L_101db4a3:;
E_101db4a3:;
    l_1c.f_0 = 2u;
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)(&a_8);
    l_28.f_0 = 0u;
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = (uintptr_t)(&l_8);
    t47 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0u, (uintptr_t)(&a_8), (uintptr_t)(&l_8), (*out_eax), out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_101db527;
    }
    eax = t47;
    ecx = t48;
    edx = t49;
E_101db4c1:;
    if (((uint8_t)arg2) != arg1->f_2)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101db527;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
E_101db4cc:;
    if ((uint8_t)l_8 != ebx)
    {
        edx = (uint8_t)l_8;
        goto L_101db527;
    }
    edx = (uint8_t)l_8;
E_101db4da:;
    *out_ebx = l_c;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10;
    *out_edx = edx;
    return 0x80404040u;
L_101db4e9:;
E_101db4e9:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0xffffffffu;
    t29 = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    l_24.f_0 = t29;
    *out_edx = t29;
    t30 = g_105781b8;
    t31 = ((uint32_t)CTkInspect_CTkInspect_do_GetSlotForEntry(-40, 0x0u, t30, t29, 0xffffffffu, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) != 0u)
    {
        edx = t33;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = t32;
    edx = t33;
E_101db504:;
    l_1c.f_0 = 9u;
    l_20.f_0 = 0xffffffffu;
    t34 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    l_24.f_0 = t34;
    *out_edx = edx;
    t35 = g_105781b8;
    t36 = ((uint32_t)CTkInspect_CTkInspect_do_GetSlotForEntry(-40, 0x0u, t35, t34, 0xffffffffu, (uintptr_t)arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 9u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        edx = t38;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = t37;
    edx = t38;
E_101db523:;
L_101db527:;
E_101db527:;
    if (esi == 8u)
    {
        goto L_101db536;
    }
E_101db52c:;
    if (((int32_t)esi) <= 9)
    {
        goto L_101db566;
    }
E_101db531:;
    if (((int32_t)esi) > 16)
    {
        goto L_101db566;
    }
L_101db536:;
E_101db536:;
    if (((struct o_101db220_3 *)arg2)->f_14d0 == 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    eax = ((struct o_101db220_3 *)arg2)->f_14d0;
E_101db544:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
E_101db54e:;
    if (((struct o_101db220_3 *)arg2)->f_14d8 == 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    eax = ((struct o_101db220_3 *)arg2)->f_14d8;
E_101db55c:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
L_101db566:;
E_101db566:;
    if (esi != 2u)
    {
        eax = (uint32_t)esi - 2u;
        goto L_101db593;
    }
E_101db56d:;
    if ((*((uint16_t *)((struct o_101db220_3 *)arg2)->f_14b4)) == 0xau)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    eax = (*((uint16_t *)((struct o_101db220_3 *)arg2)->f_14b4)) - 0xau;
    ecx = ((struct o_101db220_3 *)arg2)->f_14b4;
E_101db581:;
    if (eax == 2u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    eax = (uint32_t)eax - 2u;
E_101db58a:;
    if (eax == 2u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    eax = (uint32_t)eax - 2u;
L_101db593:;
E_101db593:;
    if (((struct o_101d1e90_v242 *)g_10663468)->f_70 != 0u)
    {
        edx = g_10663468;
        goto L_101db609;
    }
    edx = g_10663468;
E_101db5a0:;
    if (((uint32_t)ebx - 1u) > 8u)
    {
        goto L_101db5f2;
    }
    eax = (uint32_t)ebx - 1u;
E_101db5a8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 8:
            loc_c = l_c;
            loc_10 = l_10;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_101db3db;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ecx = 1u;
            goto L_101db5f2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101db5b7:;
E_101db5b7:;
    l_1c.f_0 = ebx;
    t24 = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    l_20.f_0 = t24;
    *out_ebx = ebx;
    *out_eax = eax;
    t25 = g_105781a8;
    t26 = ((uint32_t)CTkEquip_IsEquipment(-36, t25, t24, ebx, (*out_ebx), t24, &pnx_callee_ebx, out_ecx, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        edx = t28;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101db3db;
    }
    ecx = t27;
    edx = t28;
E_101db5cf:;
L_101db5d3:;
E_101db5d3:;
    if (ebx == 0)
    {
        goto L_101db453;
    }
E_101db5db:;
    if (((int32_t)ebx) <= 4)
    {
        goto L_101db527;
    }
E_101db5e4:;
    if (((int32_t)ebx) > 7)
    {
        goto L_101db527;
    }
E_101db5ed:;
    goto L_101db453;
L_101db5f2:;
E_101db5f2:;
    if (((uint32_t)esi - 1u) > 8u)
    {
        goto L_101db609;
    }
    eax = (uint32_t)esi - 1u;
E_101db5fa:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 8:
            edx = 0u;
            loc_c = l_c;
            loc_10 = l_10;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_101db3db;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            edx = 1u;
            goto L_101db609;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101db609:;
E_101db609:;
    if (l_4->f_4 == 0u)
    {
        goto L_101db62d;
    }
    eax = (uintptr_t)l_4;
    ecx = ((uint32_t)ecx & 0xffffff00u) | l_4->f_4;
E_101db614:;
    if (((struct o_10076ff0_v1865 *)eax)->f_5 != arg1->f_2)
    {
        goto L_101db62d;
    }
E_101db61e:;
    *out_ebx = l_c;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10;
    *out_edx = edx;
    return 0x80804020u;
L_101db62d:;
E_101db62d:;
    *out_ebx = l_c;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10;
    *out_edx = edx;
    return 0x80808080u;
}

#undef gcGroupComlinkActiveGet
#undef CTkEquip_IsEquipment
#undef CTkInspect_CTkInspect_do_GetSlotForEntry
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_move_item_between_containers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndBank_YkWndBank_move_item_between_containers(((a0) == 0x101db24eu ? 1u : (a0) == 0x101db252u ? 2u : (a0) == 0x101db258u ? 3u : (a0) == 0x101db25au ? 4u : (a0) == 0x101db25fu ? 5u : (a0) == 0x101db268u ? 6u : (a0) == 0x101db27au ? 7u : (a0) == 0x101db289u ? 8u : (a0) == 0x101db29fu ? 9u : (a0) == 0x101db2b0u ? 10u : (a0) == 0x101db2b8u ? 11u : (a0) == 0x101db2c5u ? 12u : (a0) == 0x101db2c9u ? 13u : (a0) == 0x101db2d3u ? 14u : (a0) == 0x101db2d9u ? 15u : (a0) == 0x101db2ebu ? 16u : (a0) == 0x101db2f0u ? 17u : (a0) == 0x101db2f9u ? 18u : (a0) == 0x101db302u ? 19u : (a0) == 0x101db30bu ? 20u : (a0) == 0x101db314u ? 21u : (a0) == 0x101db31du ? 22u : (a0) == 0x101db326u ? 23u : (a0) == 0x101db32fu ? 24u : (a0) == 0x101db338u ? 25u : (a0) == 0x101db33du ? 26u : (a0) == 0x101db342u ? 27u : (a0) == 0x101db358u ? 28u : (a0) == 0x101db35du ? 29u : (a0) == 0x101db371u ? 30u : (a0) == 0x101db376u ? 31u : (a0) == 0x101db37fu ? 32u : (a0) == 0x101db38fu ? 33u : (a0) == 0x101db394u ? 34u : (a0) == 0x101db39du ? 35u : (a0) == 0x101db3a3u ? 36u : (a0) == 0x101db3c8u ? 37u : (a0) == 0x101db3d7u ? 38u : (a0) == 0x101db3d9u ? 39u : (a0) == 0x101db3dbu ? 40u : (a0) == 0x101db3eau ? 41u : (a0) == 0x101db3feu ? 42u : (a0) == 0x101db411u ? 43u : (a0) == 0x101db422u ? 44u : (a0) == 0x101db42bu ? 45u : (a0) == 0x101db43au ? 46u : (a0) == 0x101db44fu ? 47u : (a0) == 0x101db453u ? 48u : (a0) == 0x101db45cu ? 49u : (a0) == 0x101db461u ? 50u : (a0) == 0x101db46au ? 51u : (a0) == 0x101db484u ? 52u : (a0) == 0x101db491u ? 53u : (a0) == 0x101db4a3u ? 54u : (a0) == 0x101db4c1u ? 55u : (a0) == 0x101db4ccu ? 56u : (a0) == 0x101db4dau ? 57u : (a0) == 0x101db4e9u ? 58u : (a0) == 0x101db504u ? 59u : (a0) == 0x101db523u ? 60u : (a0) == 0x101db527u ? 61u : (a0) == 0x101db52cu ? 62u : (a0) == 0x101db531u ? 63u : (a0) == 0x101db536u ? 64u : (a0) == 0x101db544u ? 65u : (a0) == 0x101db54eu ? 66u : (a0) == 0x101db55cu ? 67u : (a0) == 0x101db566u ? 68u : (a0) == 0x101db56du ? 69u : (a0) == 0x101db581u ? 70u : (a0) == 0x101db58au ? 71u : (a0) == 0x101db593u ? 72u : (a0) == 0x101db5a0u ? 73u : (a0) == 0x101db5a8u ? 74u : (a0) == 0x101db5b7u ? 75u : (a0) == 0x101db5cfu ? 76u : (a0) == 0x101db5d3u ? 77u : (a0) == 0x101db5dbu ? 78u : (a0) == 0x101db5e4u ? 79u : (a0) == 0x101db5edu ? 80u : (a0) == 0x101db5f2u ? 81u : (a0) == 0x101db5fau ? 82u : (a0) == 0x101db609u ? 83u : (a0) == 0x101db614u ? 84u : (a0) == 0x101db61eu ? 85u : (a0) == 0x101db62du ? 86u : 0u), (struct o_101db220_1 *)(uintptr_t)(a1), (struct o_101db220_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
