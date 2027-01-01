/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0e30 */
#define XI_TYPED
#include "YkWndItemCtrlUse_build_use_help_text_101f0e30.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "YkWndListItem_Set_101f4b20.h"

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
uintptr_t YkWndItemCtrlUse_build_use_help_text(uint32_t pnx_entry, uintptr_t *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101f0e30_10 *machine_ebp, uintptr_t *machine_ebx, struct o_1015bbd0_v26 *machine_edi, struct o_101f0e30_13 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t *l_4;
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_101f0e30_10 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001e70_v187 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e43;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e4d;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e5f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e66;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e6e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e76;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e7e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e86;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e8e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e96;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0e9c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0eac;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0eb6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0ebd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0ec5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0ed7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0edf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0ef6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f00;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f29;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f30;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f3b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f49;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f61;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f69;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f70;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f74;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f78;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0f7d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0faa;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0fb4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0fc0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f0fd4;
        default:
            break;
    }
    if (arg3 != 0)
    {
        goto L_101f0e4d;
    }
E_101f0e43:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)arg3 & 0xffffff00u;
L_101f0e4d:;
E_101f0e4d:;
    if (((uint32_t)arg1 - 0xau) > 6u)
    {
        ecx = (uintptr_t)g_10666e4c;
        goto L_101f0e9c;
    }
E_101f0e5f:;
    switch ((uint32_t)arg1 - 10u)
    {
        case 0:
            goto L_101f0e66;
        case 1:
            goto L_101f0e6e;
        case 2:
            goto L_101f0e76;
        case 3:
            goto L_101f0e7e;
        case 4:
            goto L_101f0e86;
        case 5:
            goto L_101f0e8e;
        case 6:
            goto L_101f0e96;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f0e66:;
E_101f0e66:;
    ecx = g_10666e50;
L_101f0e9c:;
E_101f0e9c:;
    *out_eax = arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)ecx, arg2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_101f0eb6;
    }
    eax = t2;
    edx = t4;
E_101f0eac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f0e6e:;
E_101f0e6e:;
    ecx = g_10666e54;
    goto L_101f0e9c;
L_101f0e76:;
E_101f0e76:;
    ecx = (uintptr_t)g_10666e58;
    goto L_101f0e9c;
L_101f0e7e:;
E_101f0e7e:;
    ecx = g_10666e5c;
    goto L_101f0e9c;
L_101f0e86:;
E_101f0e86:;
    ecx = g_10666e60;
    goto L_101f0e9c;
L_101f0e8e:;
E_101f0e8e:;
    ecx = (uintptr_t)g_10666e64;
    goto L_101f0e9c;
L_101f0e96:;
E_101f0e96:;
    ecx = g_10666e68;
    goto L_101f0e9c;
L_101f0eb6:;
E_101f0eb6:;
    if (((struct o_1005e2a0_0 *)esi)->f_2 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
        goto L_101f0ec5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
E_101f0ebd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101f0ec5:;
E_101f0ec5:;
    t5 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)esi));
    *out_eax = eax;
    *out_edx = *self;
    t6 = *self;
    t7 = XI_CALL_AT(-20, (uintptr_t)((struct o_101f0e30_v257 *)t6)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)t5, (uintptr_t)((uint16_t *)esi));
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        goto L_101f0edf;
    }
    eax = t7;
    edx = t8;
E_101f0ed7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101f0edf:;
E_101f0edf:;
    *out_eax = eax;
    *out_edx = *((uint16_t *)esi);
    t9 = g_10621808;
    t10 = *((uint16_t *)esi);
    {
        pnx_callee_eax = (*out_eax);
        t11 = CTkItemData_LoadItemDataNow_NOICON(-28, 0x0u, (uintptr_t)t9, t10, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        edi = t11;
        goto L_101f0f00;
    }
    eax = t11;
    edx = t13;
E_101f0ef6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f0f00:;
E_101f0f00:;
    t14 = ((struct o_101327d0_v537 *)edi)->f_1b3;
    ((struct o_101327d0_v537 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t14 + 1u));
    *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t14 + 1u));
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t15 = ((struct o_101f0e30_10 *)(XI_AT(-28) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_101327d0_v537 *)edi), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t16 = (*out_edx);
    g_10663780 = arg1;
    if ((*((uint16_t *)esi)) != 0xffffu)
    {
        ebp = (uintptr_t)t15;
    E_101f0f30:;
        *out_eax = arg1;
        *out_edx = *self;
        t17 = *self;
        t18 = XI_CALL_AT(-20, (uintptr_t)((struct o_101f0e30_v257 *)t17)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)ebp);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
        ebx = t18;
    }
    else
    {
        edx = t16;
        ebp = (uintptr_t)t15;
    E_101f0f29:;
        eax = arg1;
        ebx = 0x80404040u;
    }
E_101f0f3b:;
    g_10663780 = 0u;
    if (ebx != 0)
    {
        goto L_101f0f61;
    }
E_101f0f49:;
    t20 = ((struct o_101f0060_v264 *)edi)->f_1b3;
    ((struct o_101f0060_v264 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t20 - 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f0f61:;
E_101f0f61:;
    if (ebx != 0x80804020u)
    {
    E_101f0f69:;
        if (((struct o_101de860_v385 *)esi)->f_8 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101de860_v385 *)esi)->f_8;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101de860_v385 *)esi)->f_8;
        E_101f0f70:;
            if (((uint8_t)eax) != 5u)
            {
            E_101f0f74:;
                if (((uint8_t)eax) != 0x1bu)
                {
                E_101f0f78:;
                    ebx = 0x80404040u;
                }
            }
        }
    }
E_101f0f7d:;
    YkWndListItem_Set((struct o_101f4b20_0 *)arg3, 0x80808080u, 0u, 0x16u, (uintptr_t)((uint16_t *)esi), edx, out_edx);
    t21 = (*out_edx);
    *out_eax = *((uint16_t *)esi);
    t22 = *((uint16_t *)esi);
    t23 = YkWndListItem_Set((struct o_101f4b20_0 *)arg3, ebx, 1u, 0x19u, t22, t21, out_edx);
    t24 = (*out_edx);
    if (ebp == 0)
    {
        eax = t23;
    }
    else
    {
        eax = t23;
        edx = t24;
    E_101f0faa:;
        if (((struct o_101f0e30_v367 *)ebp)->f_14c0 != 0)
        {
            ebp = (uintptr_t)((struct o_101f0e30_v367 *)ebp)->f_14c0;
        E_101f0fb4:;
            if ((*((uint16_t *)ebp)) <= 1u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)ebp)) > 1u);
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)ebp)) > 1u);
            E_101f0fc0:;
                t25 = ((struct o_10063b80_v85 *)esi)->f_4;
                *out_eax = eax;
                t26 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg3, 0x80808080u, 2u, 7u, t25, edx, out_edx);
                eax = t26;
            }
        }
    }
E_101f0fd4:;
    *out_eax = eax;
    *out_edx = *self;
    t27 = *self;
    t28 = XI_CALL_AT(-20, (uintptr_t)((struct o_101f0e30_v257 *)t27)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t29 = (*out_edx);
    ((struct o_10142e80_v364 *)arg3)->a_28[9] = t28;
    ((struct o_10142e80_v364 *)arg3)->a_28[8] = esi;
    t30 = ((struct o_101f0060_v264 *)edi)->f_1b3;
    ((struct o_101f0060_v264 *)edi)->f_1b3 = (uint8_t)((uint8_t)(t30 - 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    return ((uint32_t)t28 & 0xffffff00u) | 1u;
}

#undef CTkItemData_LoadItemDataNow_NOICON
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_build_use_help_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndItemCtrlUse_build_use_help_text(((a0) == 0x101f0e43u ? 1u : (a0) == 0x101f0e4du ? 2u : (a0) == 0x101f0e5fu ? 3u : (a0) == 0x101f0e66u ? 4u : (a0) == 0x101f0e6eu ? 5u : (a0) == 0x101f0e76u ? 6u : (a0) == 0x101f0e7eu ? 7u : (a0) == 0x101f0e86u ? 8u : (a0) == 0x101f0e8eu ? 9u : (a0) == 0x101f0e96u ? 10u : (a0) == 0x101f0e9cu ? 11u : (a0) == 0x101f0eacu ? 12u : (a0) == 0x101f0eb6u ? 13u : (a0) == 0x101f0ebdu ? 14u : (a0) == 0x101f0ec5u ? 15u : (a0) == 0x101f0ed7u ? 16u : (a0) == 0x101f0edfu ? 17u : (a0) == 0x101f0ef6u ? 18u : (a0) == 0x101f0f00u ? 19u : (a0) == 0x101f0f29u ? 20u : (a0) == 0x101f0f30u ? 21u : (a0) == 0x101f0f3bu ? 22u : (a0) == 0x101f0f49u ? 23u : (a0) == 0x101f0f61u ? 24u : (a0) == 0x101f0f69u ? 25u : (a0) == 0x101f0f70u ? 26u : (a0) == 0x101f0f74u ? 27u : (a0) == 0x101f0f78u ? 28u : (a0) == 0x101f0f7du ? 29u : (a0) == 0x101f0faau ? 30u : (a0) == 0x101f0fb4u ? 31u : (a0) == 0x101f0fc0u ? 32u : (a0) == 0x101f0fd4u ? 33u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_101f0e30_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (struct o_1015bbd0_v26 *)(uintptr_t)(a12), (struct o_101f0e30_13 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
