/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131fa0 */
#define XI_TYPED
#include "CTkEquip_IsEquipmentNo_10131fa0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcItemLookNext_100eb570.h"
#include "gcItemLookStart_100eb530.h"

uint32_t CTkEquip_IsEquipmentNo(uintptr_t self, uint32_t arg1, struct o_10005a40_v6162 *in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n22194 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_n22194 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_24.f_0_4 = 0u;
    l_20.f_0 = 8u;
    l_1c.f_0 = 0xau;
    l_18.f_0 = 0xbu;
    l_14.f_0 = 0xcu;
    l_10.f_0 = 0xdu;
    l_c.f_0 = 0xeu;
    l_8.f_0 = 0xfu;
    l_4.f_0 = 0x10u;
    eax = (uintptr_t)in_eax;
    ecx = self;
    edx = in_edx;
    edi = 0u;
L_10131ff2:;
    t1 = l_24.a_0_4[(int32_t)edi];
    l_34.f_0 = t1;
    *out_eax = (uintptr_t)((struct o_10005a40_v6162 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = (uintptr_t)gcItemLookStart(t1, out_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10132026;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
L_10132003:;
    if (((struct o_100eafc0_v8 *)eax)->f_0 != ((uint16_t)arg1))
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100eafc0_v8 *)eax)->f_0;
        goto L_1013201d;
    }
    l_34.f_0 = esi;
    t5 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100eafc0_v8 *)eax)->f_2;
    l_38.f_0 = t5;
    *out_ebx = self;
    t6 = (uint32_t)CTkEquip_IsEquipment(self, t5, esi, 0u, t5, &pnx_callee_ebx, out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        goto L_10132037;
    }
    ecx = t7;
    edx = t8;
L_1013201d:;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = (uintptr_t)gcItemLookNext();
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10132003;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_10132026:;
    if ((edi + 1u) < 9u)
    {
        edi = edi + 1u;
        goto L_10131ff2;
    }
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10132037:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipmentNo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) CTkEquip_IsEquipmentNo((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10005a40_v6162 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
