/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f08b0 */
#define XI_TYPED
#include "YkWndItemCtrlMove_DispFilter_101f08b0.h"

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
uint32_t YkWndItemCtrlMove_DispFilter(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    void *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101f08bd;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_101f08c7;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_101f08d1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f08e6;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f08f0;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f090a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f0915;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f0928;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f0932;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f094c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f0957;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f096f;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f0974;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    if (((struct o_101f08b0_1 *)self)->f_4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_101f08b0_1 *)self)->f_4;
        ecx = self;
        goto L_101f08d1;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_101f08b0_1 *)self)->f_4;
E_101f08bd:;
    if (((struct o_101f08b0_1 *)self)->f_6 != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101f08b0_1 *)self)->f_6;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
        goto L_101f08d1;
    }
E_101f08c7:;
    *out_esi = in_esi;
    return 0x80804020u;
L_101f08d1:;
E_101f08d1:;
    l_c.f_0 = 0u;
    t1 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
    l_10.f_0 = t1;
    *out_eax = eax;
    t2 = g_105781a8;
    t3 = ((uint32_t)CTkEquip_IsEquipment(-20, t2, t1, 0u, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        ecx = (uintptr_t)t4;
        goto L_101f08f0;
    }
    edx = t5;
E_101f08e6:;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return 0x80509050u;
L_101f08f0:;
E_101f08f0:;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&a_4);
    l_18.f_0 = 0u;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = (uintptr_t)(&l_4);
    t6 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&l_4), (*out_eax), out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t8;
        goto L_101f0932;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_101f090a:;
    if (((uint8_t)arg1) != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        goto L_101f0932;
    }
E_101f0915:;
    if ((uint8_t)l_4 != g_10663780)
    {
        edx = (uint8_t)l_4;
        goto L_101f0932;
    }
    edx = (uint8_t)l_4;
E_101f0928:;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return 0x80509050u;
L_101f0932:;
E_101f0932:;
    l_c.f_0 = 2u;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&a_4);
    l_18.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = edx;
    t9 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&a_4), 2u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&l_4), (*out_eax), out_edx));
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        edx = t10;
        goto L_101f096f;
    }
    eax = t9;
    edx = t10;
E_101f094c:;
    if (((uint8_t)arg1) != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101f096f;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
E_101f0957:;
    if ((uint8_t)l_4 == g_10663780)
    {
        eax = 0x80509050u;
        goto L_101f0974;
    }
L_101f096f:;
E_101f096f:;
    eax = 0x80808080u;
L_101f0974:;
E_101f0974:;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return eax;
}

#undef gcGroupComlinkActiveGet
#undef CTkEquip_IsEquipment
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlMove_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndItemCtrlMove_DispFilter(((a0) == 0x101f08bdu ? 1u : (a0) == 0x101f08c7u ? 2u : (a0) == 0x101f08d1u ? 3u : (a0) == 0x101f08e6u ? 4u : (a0) == 0x101f08f0u ? 5u : (a0) == 0x101f090au ? 6u : (a0) == 0x101f0915u ? 7u : (a0) == 0x101f0928u ? 8u : (a0) == 0x101f0932u ? 9u : (a0) == 0x101f094cu ? 10u : (a0) == 0x101f0957u ? 11u : (a0) == 0x101f096fu ? 12u : (a0) == 0x101f0974u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
