/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c690 */
#define XI_TYPED
#include "CTkPostSubA_item_is_sendable_1014c690.h"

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
uint32_t CTkPostSubA_item_is_sendable(uint32_t pnx_entry, struct o_10055780_v108 **self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10055780_v108 **machine_edi, struct o_100c2d00_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    struct o_10001e70_v187 a_8;
    a_4.f_0_4 = (uint32_t)arg_0x4;
    a_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10055780_v108 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c6a5;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c6af;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1014c6c4;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1014c6c8;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1014c6d2;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1014c6e5;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1014c6ec;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1014c6f7;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1014c6fe;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1014c711;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1014c716;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((((*((struct o_1014c690_9 *)arg_0x8)->f_14bc) >> 8u) & 0x20u) == 0u)
    {
        eax = *((struct o_1014c690_9 *)arg_0x8)->f_14bc;
        goto L_1014c6af;
    }
E_1014c6a5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80404040u;
L_1014c6af:;
E_1014c6af:;
    l_c.f_0 = 0u;
    t1 = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_101321d0_v25 *)arg_0x4)->f_2;
    l_10.f_0 = t1;
    *out_eax = (uint32_t)eax;
    t2 = arg_0x4;
    t3 = ((uint32_t)CTkEquip_IsEquipment(-20, g_105781a8, t1, 0u, reg_ebx, t1, &pnx_callee_ebx, &reg_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = t2;
E_1014c6c4:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1014c6d2;
    }
E_1014c6c8:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1014c6d2:;
E_1014c6d2:;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = (uintptr_t)(&a_8);
    l_18.f_0 = 0u;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = edx;
    t5 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&a_8), 1u, 0u, (uintptr_t)(&a_8), (uintptr_t)(&a_4), (*out_eax), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1014c6e5:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1014c711;
    }
E_1014c6ec:;
    if (((uint8_t)arg_0x8) != ((struct o_1005e2a0_0 *)esi)->f_2)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg_0x8);
        goto L_1014c711;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg_0x8);
E_1014c6f7:;
    *out_eax = (uintptr_t)(*self);
    *out_edx = edx;
    t7 = *self;
    t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1014c6fe:;
    if ((uint8_t)arg_0x4 == eax)
    {
        eax = 0x80404040u;
        goto L_1014c716;
    }
L_1014c711:;
E_1014c711:;
    eax = 0x80808080u;
L_1014c716:;
E_1014c716:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef gcGroupComlinkActiveGet
#undef CTkEquip_IsEquipment
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubA_item_is_sendable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) CTkPostSubA_item_is_sendable(((a0) == 0x1014c6a5u ? 1u : (a0) == 0x1014c6afu ? 2u : (a0) == 0x1014c6c4u ? 3u : (a0) == 0x1014c6c8u ? 4u : (a0) == 0x1014c6d2u ? 5u : (a0) == 0x1014c6e5u ? 6u : (a0) == 0x1014c6ecu ? 7u : (a0) == 0x1014c6f7u ? 8u : (a0) == 0x1014c6feu ? 9u : (a0) == 0x1014c711u ? 10u : (a0) == 0x1014c716u ? 11u : 0u), (struct o_10055780_v108 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10055780_v108 **)(uintptr_t)(a5), (struct o_100c2d00_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
