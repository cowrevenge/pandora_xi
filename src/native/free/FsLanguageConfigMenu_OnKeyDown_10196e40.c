/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196e40 */
#define XI_TYPED
#include "FsLanguageConfigMenu_OnKeyDown_10196e40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t FsLanguageConfigMenu_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e4c;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e5b;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e62;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e71;
        case 5:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e80;
        case 6:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196e8f;
        case 7:
            in_edx = (*out_edx);
            goto E_10196e9e;
        case 8:
            in_edx = (*out_edx);
            goto E_10196eb4;
        case 9:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10196eca;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_10196f03;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10196f03;
    }
E_10196e4c:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10196f03;
    }
E_10196e5b:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_10196e62;
        case 1:
            goto L_10196e71;
        case 2:
            goto L_10196e80;
        case 3:
            goto L_10196e8f;
        case 4:
            goto L_10196e9e;
        case 5:
            goto L_10196eb4;
        case 6:
            goto L_10196eca;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10196e62:;
E_10196e62:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t19 = ((XI_AT(-12) FsConfig_setConfigValue(3u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
L_10196e71:;
E_10196e71:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t17 = ((XI_AT(-12) FsConfig_setConfigValue(3u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10196e80:;
E_10196e80:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t15 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_10196e8f:;
E_10196e8f:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t13 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10196e9e:;
E_10196e9e:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a730), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10196eb4:;
E_10196eb4:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a71c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10196eca:;
E_10196eca:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = StringPageDestroyAll(((void *)(*out_ecx)), 0x8fu, (*out_edx), 0xbu, 0x8fu, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&g_106626d8), t2, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106626d8), t2));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10196f30, 0u, (uintptr_t)(&g_106626d8), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10196f03:;
E_10196f03:;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) FsLanguageConfigMenu_OnKeyDown(((a0) == 0x10196e4cu ? 1u : (a0) == 0x10196e5bu ? 2u : (a0) == 0x10196e62u ? 3u : (a0) == 0x10196e71u ? 4u : (a0) == 0x10196e80u ? 5u : (a0) == 0x10196e8fu ? 6u : (a0) == 0x10196e9eu ? 7u : (a0) == 0x10196eb4u ? 8u : (a0) == 0x10196ecau ? 9u : (a0) == 0x10196f03u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
