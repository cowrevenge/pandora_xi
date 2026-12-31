/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131fa0 */
#define XI_TYPED
#include "CTkEquip_IsEquipmentNo_10131fa0.h"

/* not converted yet: gcItemLookStart */
#ifdef XI_JUDGE32
#include "gcItemLookStart_100eb530.h"
#define gcItemLookStart(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(gcItemLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t gcItemLookStart(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcItemLookNext */
#ifdef XI_JUDGE32
#include "gcItemLookNext_100eb570.h"
#define gcItemLookNext() ((uintptr_t)(uint32_t)(gcItemLookNext)())
#else
extern uintptr_t gcItemLookNext(void);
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
uint32_t CTkEquip_IsEquipmentNo(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 ((uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24[1];
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28 = in_ebx;
    l_2c = in_esi;
    l_30 = in_edi;
    l_24[0] = 0u;
    l_20 = 8u;
    l_1c = 0xau;
    l_18 = 0xbu;
    l_14 = 0xcu;
    l_10 = 0xdu;
    l_c = 0xeu;
    l_8 = 0xfu;
    l_4 = 0x10u;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    edi = 0u;
L_10131ff2:;
    t1 = l_24[(int32_t)edi];
    l_34 = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = gcItemLookStart(t1, out_eax, out_ecx, out_edx);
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
    l_34 = (uint32_t)esi;
    t5 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100eafc0_v8 *)eax)->f_2;
    l_38 = t5;
    *out_ebx = self;
    t6 = CTkEquip_IsEquipment(-60, self, t5, esi, 0u, t5, &pnx_callee_ebx, out_ecx, out_edx);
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
    t9 = gcItemLookNext();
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
    *out_ebx = l_28;
    *out_esi = l_2c;
    *out_edi = l_30;
    return (uint32_t)eax & 0xffffff00u;
L_10132037:;
    *out_ebx = l_28;
    *out_esi = l_2c;
    *out_edi = l_30;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcItemLookStart
#undef gcItemLookNext
#undef CTkEquip_IsEquipment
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
#define CTkEquip_IsEquipmentNo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) CTkEquip_IsEquipmentNo((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
