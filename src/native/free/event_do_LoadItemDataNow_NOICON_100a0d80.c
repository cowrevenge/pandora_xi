/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0d80 */
#define XI_TYPED
#include "event_do_LoadItemDataNow_NOICON_100a0d80.h"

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
uintptr_t event_do_LoadItemDataNow_NOICON(uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_10001e70_v187 *t15;
    struct o_100a0d80_v46 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10001e70_v187 *t8;
    struct o_100a0d80_v46 *t9;
    t1 = arg_0xc;
    t2 = arg_0x4;
    t3 = arg_0x8;
    arg_0xc = t1;
    arg_0x8 = t3;
    arg_0x4 = t2;
    edx = t3;
    t4 = arg_0x4;
    t5 = arg_0x10;
    *((uint8_t *)t5) = (uint8_t)1u;
    if (((uint32_t)((int16_t)g_1035b880[(uint16_t)t4])) != 0x7fu)
    {
        eax = (uint32_t)((int16_t)g_1035b880[(uint16_t)t4]);
        ecx = t5;
        goto L_100a0dcc;
    }
    *out_edx = edx;
    return ((uint16_t)arg_0x8) + 2u;
L_100a0dcc:;
    if (eax == 0x7eu)
    {
        goto L_100a0e71;
    }
    if (eax == 0x7du)
    {
        goto L_100a0e78;
    }
    if (eax != 0x7cu)
    {
        goto L_100a0df1;
    }
    *out_edx = edx;
    return ((uint16_t)arg_0x8) + 0x68u;
L_100a0df1:;
    if (eax != 0x7bu)
    {
        goto L_100a0e12;
    }
    t6 = arg_0x8;
    *((uint8_t *)ecx) = (uint8_t)0u;
    *out_edx = edx;
    return (((uint32_t)t6 & 1u) + ((((uint16_t)t6) >> 1u) * 8u)) + 0x88u;
L_100a0e12:;
    if (eax != 0x7au)
    {
        goto L_100a0edf;
    }
    t7 = arg_0x8;
    *((uint8_t *)ecx) = (uint8_t)0u;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((uint16_t)t7) == 0xffffu)
    {
        goto L_100a0edd;
    }
    eax = t7;
    *out_edx = edx;
    t8 = g_10621808;
    {
        pnx_callee_eax = reg_eax;
        t9 = ((struct o_100a0d80_v46 *)CTkItemData_LoadItemDataNow_NOICON(-12, 0x0u, (uintptr_t)t8, (uint16_t)eax, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        edx = t11;
        goto L_100a0e61;
    }
    eax = (uintptr_t)t9;
    ecx = t10;
    edx = t11;
    t12 = ((struct o_100a0d80_v46 *)eax)->f_1b3;
    t13 = ((struct o_100a0d80_v46 *)eax)->f_2c;
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t13))) << 0);
    ((struct o_100a0d80_v46 *)eax)->f_1b3 = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t13) == 0xffu)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | t12;
        goto L_100a0edd;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t12;
L_100a0e61:;
    *out_edx = edx;
    return ((uint8_t)((uint32_t)arg_0xc)) + 0xe0u;
L_100a0e71:;
    esi = 0x48u;
L_100a0e7d:;
    t14 = (uint8_t)arg_0xc;
    arg_0x10 = ((uint32_t)arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)6u)) << 0);
    if (((uint8_t)t14) != 1u)
    {
        goto L_100a0e9f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t14;
    arg_0x10 = (((uint32_t)arg_0x10) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)arg_0x8))) << 0);
    *out_edx = edx;
    return esi + ((uint8_t)((uint32_t)arg_0x10));
L_100a0e78:;
    esi = 0x108u;
    goto L_100a0e7d;
L_100a0e9f:;
    if (((uint16_t)arg_0x8) != 0u)
    {
        eax = arg_0x8;
        *out_edx = edx;
        t15 = g_10621808;
        {
            pnx_callee_eax = reg_eax;
            t16 = ((struct o_100a0d80_v46 *)CTkItemData_LoadItemDataNow_NOICON(-12, 0x0u, (uintptr_t)t15, (uint16_t)eax, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 == 0)
        {
            edx = t18;
        }
        else
        {
            eax = (uintptr_t)t16;
            ecx = t17;
            edx = t18;
            t19 = ((struct o_100a0d80_v46 *)eax)->f_1b3;
            arg_0x10 = (((uint32_t)arg_0x10) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_100a0d80_v46 *)eax)->f_2c)) << 0);
            ((struct o_100a0d80_v46 *)eax)->f_1b3 = (uint8_t)((uint8_t)t19);
            edx = ((uint32_t)edx & 0xffffff00u) | t19;
        }
    }
    *out_edx = edx;
    return esi + ((uint8_t)((uint32_t)arg_0x10));
L_100a0edd:;
    eax = 0xffffffffu;
L_100a0edf:;
    *out_edx = edx;
    return eax;
}

#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_do_LoadItemDataNow_NOICON(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) event_do_LoadItemDataNow_NOICON((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
