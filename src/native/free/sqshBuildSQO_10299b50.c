/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299b50 */
#define XI_TYPED
#include "sqshBuildSQO_10299b50.h"
#include "sqshCurvesNew_10299f00.h"
#include "sqshPointsNew_10299e60.h"
#include "sqshTriStripNew_10299c50.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: SqScriptRead_ReadBlock */
#ifdef XI_JUDGE32
#include "SqScriptRead_ReadBlock_1028a110.h"
#ifdef XI_STACK
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SqScriptRead_ReadBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqScriptRead_ReadBlock(sp, ...) (SqScriptRead_ReadBlock)(__VA_ARGS__)
#endif
uintptr_t sqshBuildSQO(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10299b5f;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10299b69;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10299b73;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10299b7d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299b93;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299ba1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299ba6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bb7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bcb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bd0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bd5;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299be0;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bf0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299bfa;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299c01;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299c0b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299c12;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299c1c;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10299c23;
        case 20:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10299c2d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10299c38;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10299c48;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    t1 = *((uint8_t *)arg_0x4);
    if (((uint8_t)t1) != 0x53u)
    {
        esi = arg_0x4;
        goto L_10299c2d;
    }
    esi = arg_0x4;
E_10299b5f:;
    t2 = ((struct o_1003e640_0 *)esi)->f_1;
    if (((uint8_t)t2) != 0x51u)
    {
        goto L_10299c2d;
    }
E_10299b69:;
    t3 = ((struct o_1005e2a0_0 *)esi)->f_2;
    if (((uint8_t)t3) != 0x4cu)
    {
        goto L_10299c2d;
    }
E_10299b73:;
    t4 = ((struct o_1003e660_0 *)esi)->f_3;
    if (((uint8_t)t4) != 0x45u)
    {
        goto L_10299c2d;
    }
E_10299b7d:;
    l_c = in_ebx;
    l_10 = in_edi;
    l_14.f_0 = 0u;
    l_18 = (uint32_t)((uint32_t)esi + 4u);
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24.f_0 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (SqScriptRead_ReadBlock(-40, (uintptr_t)(&a_4), 4u, 1u, (uint32_t)esi + 4u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10299b93:;
    if (!(((uint8_t)arg_0x4) & 1u))
    {
        ebx = 0u;
    }
    else
    {
    E_10299ba1:;
        ebx = 1u;
    }
E_10299ba6:;
    l_14.f_0 = 0u;
    l_18 = eax;
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (SqScriptRead_ReadBlock(-40, (uintptr_t)(&l_4), 4u, 1u, eax, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10299bb7:;
    t10 = l_4.f_0;
    if (t10 == 0xa0002u)
    {
        ecx = t10;
        esi = eax;
        eax = (uint32_t)t10 - 0xa0002u;
        goto L_10299c1c;
    }
    ecx = t10;
    esi = eax;
    eax = (uint32_t)t10 - 0xa0002u;
E_10299bcb:;
    if (eax == 3u)
    {
        eax = (uint32_t)eax - 3u;
        goto L_10299c0b;
    }
    eax = (uint32_t)eax - 3u;
E_10299bd0:;
    if (eax == 4u)
    {
        eax = (uint32_t)eax - 4u;
        goto L_10299bfa;
    }
    eax = (uint32_t)eax - 4u;
E_10299bd5:;
    l_14.f_0 = ecx;
    l_18 = (uintptr_t)(&g_103bc148);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_14.f_0 = ecx;
        t11 = sq_debug_printf(-28, (uintptr_t)(&g_103bc148), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc148));
    }
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_10299be0:;
    t13 = arg_0x8;
    l_1c.f_0 = t13;
    l_20.f_0 = esi;
    l_24.f_0 = (uintptr_t)(&g_103bc128);
    *out_ebx = ebx;
    {
        l_20.f_0 = esi;
        l_1c.f_0 = t13;
        sq_debug_printf(-40, (uintptr_t)(&g_103bc128), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc128));
    }
E_10299bf0:;
    *out_ebx = l_c;
    *out_esi = l_8.f_0;
    *out_edi = l_10;
    return 0u;
L_10299bfa:;
E_10299bfa:;
    l_14.f_0 = ebx;
    l_18 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-28) sqshTriStripNew(0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), esi, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t14;
E_10299c01:;
    *out_ebx = l_c;
    *out_esi = l_8.f_0;
    *out_edi = l_10;
    return eax;
L_10299c0b:;
E_10299c0b:;
    l_14.f_0 = ebx;
    l_18 = esi;
    *out_eax = (uintptr_t)((struct o_10299b50_v211 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10299b50_v211 *)(*out_eax));
        t15 = (XI_AT(-28) sqshPointsNew(0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_10299e60_8 *)(*out_esi), esi, ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t15;
E_10299c12:;
    *out_ebx = l_c;
    *out_esi = l_8.f_0;
    *out_edi = l_10;
    return eax;
L_10299c1c:;
E_10299c1c:;
    l_14.f_0 = ebx;
    l_18 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-28) sqshCurvesNew(0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), esi, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t16;
E_10299c23:;
    *out_ebx = l_c;
    *out_esi = l_8.f_0;
    *out_edi = l_10;
    return eax;
L_10299c2d:;
E_10299c2d:;
    l_c = esi;
    l_10 = (uintptr_t)(&g_103b7a04);
    *out_ebx = in_ebx;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c = esi;
        sq_debug_printf(-20, (uintptr_t)(&g_103b7a04), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7a04));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_10299c38:;
    t19 = arg_0x8;
    l_14.f_0 = t19;
    l_18 = esi;
    l_1c.f_0 = (uintptr_t)(&g_103bc128);
    *out_ebx = in_ebx;
    {
        l_18 = esi;
        l_14.f_0 = t19;
        sq_debug_printf(-32, (uintptr_t)(&g_103bc128), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc128));
    }
E_10299c48:;
    *out_ebx = in_ebx;
    *out_esi = l_8.f_0;
    *out_edi = in_edi;
    return 0u;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshBuildSQO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) sqshBuildSQO(((a0) == 0x10299b5fu ? 1u : (a0) == 0x10299b69u ? 2u : (a0) == 0x10299b73u ? 3u : (a0) == 0x10299b7du ? 4u : (a0) == 0x10299b93u ? 5u : (a0) == 0x10299ba1u ? 6u : (a0) == 0x10299ba6u ? 7u : (a0) == 0x10299bb7u ? 8u : (a0) == 0x10299bcbu ? 9u : (a0) == 0x10299bd0u ? 10u : (a0) == 0x10299bd5u ? 11u : (a0) == 0x10299be0u ? 12u : (a0) == 0x10299bf0u ? 13u : (a0) == 0x10299bfau ? 14u : (a0) == 0x10299c01u ? 15u : (a0) == 0x10299c0bu ? 16u : (a0) == 0x10299c12u ? 17u : (a0) == 0x10299c1cu ? 18u : (a0) == 0x10299c23u ? 19u : (a0) == 0x10299c2du ? 20u : (a0) == 0x10299c38u ? 21u : (a0) == 0x10299c48u ? 22u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
