/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efd00 */
#define XI_TYPED
#include "item_find_in_bags_by_name_101efd00.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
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
uint32_t item_find_in_bags_by_name(uintptr_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_2c;
    uintptr_t l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    uint8_t l_f;
    uint8_t l_e;
    uint8_t l_d;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_1007b1c0_v275 *t15;
    uintptr_t t16;
    uintptr_t *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001e70_v187 *t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_101efe88;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_101efe88;
    }
    eax = g_104dfd98;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_101efe88;
    }
    ebp = arg_0x4;
    if (((int32_t)ebp) >= 18)
    {
        goto L_101efe88;
    }
    l_f = (uint8_t)0xffu;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_24.f_0 = ebp;
    *out_eax = (uint32_t)ebp * 0x37bu;
    *out_ecx = g_104dfd98;
    *out_edx = t1;
    t2 = g_104dfd98;
    t3 = gcItemMaxSpaceGet(-40, ebp, out_ecx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_d = (uint8_t)((uint8_t)t3);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    if (((uint8_t)t3) <= 1u)
    {
        eax = t3;
        edx = t5;
        goto L_101efe50;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t3);
    edi = (((uint32_t)ebp * 0xdecu) + (uint32_t)t2) + 0x9894u;
L_101efd7a:;
    l_24.f_0 = ebp;
    l_28 = (uintptr_t)((struct o_101efd00_v30 *)edi);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_20.f_0 = l_20.f_0;
        t6 = (XI_AT(-44) CTkEquip_IsEquipment_wrapper((uintptr_t)((void *)ecx), (struct o_101cc3a0_1 *)((struct o_101efd00_v30 *)edi), ebp, (*out_eax), edx, out_ecx));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_e = (uint8_t)((uint8_t)t6);
    if (((uint8_t)arg3) == 0u)
    {
        eax = t6;
        goto L_101efd9f;
    }
    eax = t6;
    ecx = ((uint32_t)t7 & 0xffffff00u) | ((uint8_t)arg3);
    edx = t8;
    if (((struct o_101efd00_v30 *)edi)->f_8 == 0u)
    {
        goto L_101efd9f;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_101efd00_v30 *)edi)->f_8;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101efe3b;
    }
L_101efd9f:;
    l_24.f_0 = (uint32_t)((struct o_101efd00_v30 *)edi)->f_0;
    *out_eax = eax;
    *out_edx = ((struct o_101efd00_v30 *)edi)->f_0;
    t9 = g_10621808;
    t10 = ((struct o_101efd00_v30 *)edi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t11 = CTkItemData_LoadItemDataNow_NOICON(-40, 0x0u, (uintptr_t)t9, t10, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        ecx = (uintptr_t)t12;
        edx = t13;
        goto L_101efe3b;
    }
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
    esi = t11;
    l_24.f_0 = esi;
    t14 = ((struct o_101efd00_v70 *)esi)->f_1b3;
    ((struct o_101efd00_v70 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t14 + 1u));
    *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t14 + 1u));
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t15 = ((struct o_1007b1c0_v275 *)(XI_AT(-40) CTkEquip_do_ResetState((struct o_1015a680_0 *)esi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = (TargetMenu_GetObjectPtr((struct o_100be060_v811 *)t15, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    t18 = (uintptr_t)((void *)(*out_ecx));
    t19 = (*out_edx);
    l_24.f_0 = (uintptr_t)t17;
    l_28 = (uintptr_t)(&l_c);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-44) CTkItemDataMenber_GetKansi(0u, (uintptr_t)(&l_c), t17, in_cf, (*out_ebx), in_zf, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    l_24.f_0 = t22;
    l_28 = esi + 0x1b4u;
    l_2c.f_0 = arg2;
    *out_edx = arg2;
    t23 = XI_CALL_AT(-32, (uintptr_t)g_10662f60, 0x12u, (uintptr_t)0u, (uintptr_t)(esi + 0x1b4u), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(esi + 0x1b4u), (uintptr_t)t22);
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        ecx = (uintptr_t)t24;
        edx = t25;
        goto L_101efe29;
    }
    eax = t23;
    ecx = (uintptr_t)t24;
    edx = t25;
    if (((struct o_101efd00_v70 *)esi)->f_4 == 4u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101efd00_v70 *)esi)->f_4;
        goto L_101efe19;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101efd00_v70 *)esi)->f_4;
    if (((uint16_t)((uint32_t)eax)) != 5u)
    {
        goto L_101efe65;
    }
L_101efe19:;
    if (l_e != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | l_e;
        goto L_101efe65;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | l_e;
    t26 = (uint8_t)((uint32_t)arg_0x4);
    l_f = (uint8_t)((uint8_t)t26);
    eax = (((uint32_t)eax) & 0xffffff00u) | t26;
L_101efe29:;
    t29 = ((struct o_101efd00_v70 *)esi)->f_1b3;
    t30 = l_d;
    ((struct o_101efd00_v70 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t29 - 1u));
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t29 - 1u));
    ebx = (ebx & 0xffffff00u) | t30;
L_101efe3b:;
    t31 = (uint8_t)((uint32_t)arg_0x4);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t31 + 1u)))) << 0);
    if (((uint8_t)(t31 + 1u)) < ((uint8_t)ebx))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t31 + 1u));
        edi = (uintptr_t)((((struct o_101efd00_v30 *)edi) + (1)));
        goto L_101efd7a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t31 + 1u));
L_101efe50:;
    *out_eax = eax;
    {
        pnx_callee_esi = (*out_esi);
        t32 = (XI_AT(-36) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return ((uint32_t)t32 & 0xffffff00u) | l_f;
L_101efe65:;
    t27 = ((struct o_101efd00_v70 *)esi)->f_1b3;
    ((struct o_101efd00_v70 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t27 - 1u));
    *out_eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t27 - 1u));
    {
        pnx_callee_esi = (*out_esi);
        t28 = (XI_AT(-36) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return ((uint32_t)t28 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
L_101efe88:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef gcItemMaxSpaceGet
#undef CTkItemData_LoadItemDataNow_NOICON
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_c
#undef l_d
#undef l_e
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_find_in_bags_by_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) item_find_in_bags_by_name((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
