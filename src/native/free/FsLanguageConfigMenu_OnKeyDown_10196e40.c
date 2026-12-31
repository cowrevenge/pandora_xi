/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196e40 */
#define XI_TYPED
#include "FsLanguageConfigMenu_OnKeyDown_10196e40.h"
#include "FsConfig_setConfigValue_10193830.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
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
uintptr_t FsLanguageConfigMenu_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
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
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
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
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10196f03;
        default:
            break;
    }
E_10196e40:;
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
            XI_TRAP(0x196e5bu, "switch");
    }
    return 0;
L_10196e62:;
E_10196e62:;
    *out_edx = in_edx;
    t19 = ((XI_AT(-12) FsConfig_setConfigValue(3u, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
L_10196e71:;
E_10196e71:;
    *out_edx = in_edx;
    t17 = ((XI_AT(-12) FsConfig_setConfigValue(3u, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10196e80:;
E_10196e80:;
    *out_edx = in_edx;
    t15 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_10196e8f:;
E_10196e8f:;
    *out_edx = in_edx;
    t13 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10196e9e:;
E_10196e9e:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t11 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a730), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1037a730), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037a730), 1u, 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10196eb4:;
E_10196eb4:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t9 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a71c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1037a71c), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037a71c), 1u, 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10196eca:;
E_10196eca:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = StringPageDestroyAll(0, 0u, 0x8fu, 0u, 0xbu, 0x8fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&g_106626d8), t2, in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106626d8), t2));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = menu_holdtime_fn_10210e30(-32, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10196f30, 0u, (uintptr_t)(&g_106626d8), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10196f03:;
E_10196f03:;
    *out_edx = edx;
    return eax;
}

#undef StringPageDestroyAll
#undef CTkMenuMng_CreateDrawMenu
#undef menu_holdtime_fn_10210e30
#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) FsLanguageConfigMenu_OnKeyDown(((a0) == 0x10196e4cu ? 1u : (a0) == 0x10196e5bu ? 2u : (a0) == 0x10196e62u ? 3u : (a0) == 0x10196e71u ? 4u : (a0) == 0x10196e80u ? 5u : (a0) == 0x10196e8fu ? 6u : (a0) == 0x10196e9eu ? 7u : (a0) == 0x10196eb4u ? 8u : (a0) == 0x10196ecau ? 9u : (a0) == 0x10196f03u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
