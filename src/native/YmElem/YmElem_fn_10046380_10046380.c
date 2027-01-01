/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10046380 */
#define XI_TYPED
#include "YmElem_fn_10046380_10046380.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"

/* not converted yet: XiZone_XiZone_GetAmbient */
#ifdef XI_JUDGE32
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#ifdef XI_STACK
#define XiZone_XiZone_GetAmbient(sp, a0, a1, a2, a3, a4, a5) (XiZone_XiZone_GetAmbient)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiZone_XiZone_GetAmbient(sp, a0, a1, a2, a3, a4, a5) (XiZone_XiZone_GetAmbient)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiZone_XiZone_GetAmbient(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define XiZone_XiZone_GetAmbient(sp, ...) (XiZone_XiZone_GetAmbient)(__VA_ARGS__)
#endif
uint32_t YmElem_fn_10046380(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1020f960_v511 l_8;
#endif
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&g_1047bbf8);
    l_1c.f_0 = (uintptr_t)(&g_1047bbdc);
    l_20.f_0 = (uintptr_t)(&g_1047bbe0);
    *out_edx = in_edx;
    (XI_AT(-36) XiZone_XiZone_GetFog((uintptr_t *)g_1065cb04, 0u, 0u, (struct o_10002760_0 *)(&g_1047bbe0), (struct o_10002760_0 *)(&g_1047bbdc), (uintptr_t)(&g_1047bbf8)));
    t1 = (uint32_t)(*out_edx);
    l_10.f_0 = 0u;
    edi = (uintptr_t)(&g_1047bc28);
    eax = 0u;
    ecx = 0x11u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_14.f_0 = (uint32_t)eax;
    l_18.f_0 = (uintptr_t)(&g_1047bbd8);
    t2 = g_1065cb04;
    g_1047bc34 = 0x3f800000u;
    g_1047bc30 = 0x3f800000u;
    g_1047bc2c = 0x3f800000u;
    g_1047bc28 = 0x3f800000u;
    g_1047bc44 = 0x3f333333u;
    g_1047bc40 = 0x3f333333u;
    g_1047bc3c = 0x3f333333u;
    g_1047bc38 = 0x3f333333u;
    g_1047bc54 = (uint32_t)eax;
    g_1047bc50 = (uint32_t)eax;
    g_1047bc4c = (uint32_t)eax;
    g_1047bc48 = (uint32_t)eax;
    g_1047bc68 = 0x42480000u;
    XiZone_XiZone_GetAmbient(-28, t2, (uintptr_t)(&g_1047bbd8), eax, 0u, reg_esi, 0u);
    t3 = (uint32_t)(*out_ecx);
    l_8.f_0_4 = g_1047bbd8.f_0;
    if ((*((uint8_t *)((unsigned char *)&g_1047bbd8.f_0 + 2))) < 0x80u)
    {
        eax = ((uint32_t)g_1047bbd8.f_0 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1047bbd8.f_0 + 2)));
        ecx = (t3 & 0xffffff00u) | 0x80u;
        loc_8 = g_1047bbd8.f_0;
        eax = ((uint8_t)((uint32_t)eax)) * 2u;
    }
    else
    {
        ecx = (t3 & 0xffffff00u) | 0x80u;
        loc_8 = g_1047bbd8.f_0;
        eax = 0xffu;
    }
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint8_t)((uint8_t)((uint32_t)eax));
    if (((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_1 < ((uint8_t)ecx))
    {
        eax = ((uint8_t)((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_4) * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    ((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    if (l_8.f_0_1 < ((uint8_t)ecx))
    {
        eax = ((uint8_t)l_8.f_0_4) * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    l_8.f_0_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    if (((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 3))->f_0_1 < ((uint8_t)ecx))
    {
        goto L_100464b2;
    }
    ((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 3))->f_0_1 = (uint8_t)0xffu;
    t4 = l_8.f_0_4;
    g_1047bbd8.f_0 = t4;
    return reg_eax;
L_100464b2:;
    ((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 3))->f_0_1 = (uint8_t)((uint8_t)(((uint8_t)((struct o_n17891 *)((unsigned char *)&l_8.f_0_4 + 3))->f_0_4) * 2u));
    t5 = l_8.f_0_4;
    g_1047bbd8.f_0 = t5;
    return reg_eax;
}

#undef XiZone_XiZone_GetAmbient
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10046380(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmElem_fn_10046380((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
