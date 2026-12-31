/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079c10 */
#define XI_TYPED
#include "cmd_translate_inner_step_10079c10.h"

uintptr_t cmd_translate_inner_step(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint8_t *t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint8_t *t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t4;
    uint8_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint8_t *t9;
    if (g_1047d358 & 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1047d358;
        eax = (((uint32_t)eax) & 0xffffff00u) | g_1047d4af;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1047d358;
        g_1047d358 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x5eu);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = *((uint8_t *)t1);
        g_1047d4a8 = (uint8_t)((uint8_t)t4);
        *out_eax = ((uint32_t)t1 & 0xffffff00u) | t4;
        *out_ecx = t2;
        *out_edx = t3;
        t5 = (uint8_t *)((uint8_t *)(XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x5eu)));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = *t5;
        g_1047d4a9 = (uint8_t)((uint8_t)(t8 + 0x20u));
        *out_ecx = ((uint32_t)t6 & 0xffffff00u) | ((uint8_t)(t8 + 0x20u));
        *out_edx = t7;
        t9 = (uint8_t *)((uint8_t *)(XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x5fu)));
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        t12 = *t9;
        g_1047d4aa = (uint8_t)((uint8_t)t12);
        *out_ecx = t10;
        *out_edx = ((uint32_t)t11 & 0xffffff00u) | t12;
        t13 = XI_CALL_AT(-16, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x5fu);
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        t16 = *((uint8_t *)t13);
        g_1047d4ab = (uint8_t)((uint8_t)(t16 + 0x20u));
        *out_eax = ((uint32_t)t13 & 0xffffff00u) | ((uint8_t)(t16 + 0x20u));
        *out_ecx = t14;
        *out_edx = t15;
        t17 = (uint8_t *)((uint8_t *)(XI_CALL_AT(-24, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x60u)));
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        t20 = *t17;
        g_1047d4ac = (uint8_t)((uint8_t)t20);
        *out_ecx = (t18 & 0xffffff00u) | t20;
        *out_edx = t19;
        t21 = (uint8_t *)((uint8_t *)(XI_CALL_AT(-32, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x60u)));
        t22 = (uint32_t)(*out_ecx);
        t23 = (uint32_t)(*out_edx);
        t24 = *t21;
        g_1047d4ad = (uint8_t)((uint8_t)(t24 + 0x20u));
        *out_ecx = t22;
        *out_edx = (t23 & 0xffffff00u) | ((uint8_t)(t24 + 0x20u));
        t25 = XI_CALL_AT(-40, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x61u);
        t26 = (uint32_t)(*out_ecx);
        t27 = (*out_edx);
        t28 = *((uint8_t *)t25);
        g_1047d4ae = (uint8_t)((uint8_t)t28);
        *out_eax = ((uint32_t)t25 & 0xffffff00u) | t28;
        *out_ecx = t26;
        *out_edx = t27;
        t29 = XI_CALL_AT(-48, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x61u);
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        t32 = *((uint8_t *)t29);
        g_1047d4af = (uint8_t)((uint8_t)(t32 + 0x20u));
        eax = ((uint32_t)t29 & 0xffffff00u) | ((uint8_t)(t32 + 0x20u));
        ecx = t30;
        edx = t31;
    }
    if (((uint8_t)arg1) == g_1047d4a8)
    {
        goto L_10079d36;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
    if (((uint8_t)((uint32_t)edx)) == g_1047d4a9)
    {
        goto L_10079d36;
    }
    if (((uint8_t)((uint32_t)edx)) == g_1047d4aa)
    {
        goto L_10079d2f;
    }
    if (((uint8_t)((uint32_t)edx)) == g_1047d4ab)
    {
        goto L_10079d2f;
    }
    if (((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18 >> 7u) & 1u)
    {
        ecx = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18 >> 7u) & 1u;
        esi = g_10456a28;
        goto L_10079d1e;
    }
    ecx = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18 >> 7u) & 1u;
    esi = g_10456a28;
    if (((uint8_t)((uint32_t)edx)) == g_1047d4ac)
    {
        goto L_10079d17;
    }
    if (((uint8_t)((uint32_t)edx)) == g_1047d4ad)
    {
        goto L_10079d17;
    }
    if (((uint8_t)((uint32_t)edx)) == g_1047d4ae)
    {
        goto L_10079d10;
    }
    if (((uint8_t)((uint32_t)edx)) != ((uint8_t)((uint32_t)eax)))
    {
        goto L_10079d1e;
    }
L_10079d10:;
    return 3u;
L_10079d17:;
    return 2u;
L_10079d1e:;
    if (((uint32_t)ecx) == 0u)
    {
        eax = ((struct o_10079c10_v77 *)esi)->f_8;
        goto L_10079d38;
    }
    eax = ((struct o_10079c10_v77 *)esi)->f_8;
    if (eax == 2u)
    {
        goto L_10079d2f;
    }
    if (eax != 3u)
    {
        goto L_10079d38;
    }
L_10079d2f:;
    return 1u;
L_10079d36:;
    eax = 0u;
L_10079d38:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_translate_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) cmd_translate_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
