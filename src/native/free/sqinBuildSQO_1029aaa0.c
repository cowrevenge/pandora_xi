/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029aaa0 */
#define XI_TYPED
#include "sqinBuildSQO_1029aaa0.h"
#include "sqinSkinBuildBinary_1029abf0.h"
#include "sqinSkinNew_1029a000.h"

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
uintptr_t sqinBuildSQO(uint32_t pnx_entry, void *self, struct o_1027b630_v4 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    uintptr_t l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint8_t l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1029aaa0_v114 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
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
            in_edi = machine_edi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1029aab1;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1029aabb;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1029aac5;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1029aacf;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029aaf3;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029aaf8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029ab1b;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029ab3b;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029ab68;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1029ab93;
        case 11:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1029abbf;
        default:
            break;
    }
    l_c = in_esi;
    if (((struct o_100d8020_v14 *)arg2)->f_0 != 0x53u)
    {
        goto L_1029abbf;
    }
E_1029aab1:;
    if (((struct o_100d8020_v14 *)arg2)->f_1 != 0x51u)
    {
        goto L_1029abbf;
    }
E_1029aabb:;
    if (((struct o_100d8020_v14 *)arg2)->f_2 != 0x4cu)
    {
        goto L_1029abbf;
    }
E_1029aac5:;
    if (((struct o_100d8020_v14 *)arg2)->f_3 != 0x45u)
    {
        goto L_1029abbf;
    }
E_1029aacf:;
    l_10 = in_ebx;
    l_14 = in_edi;
    l_18.f_0 = 0u;
    l_1c = arg2 + 4u;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqScriptRead_ReadBlock(-44, (uintptr_t)(&l_8), 4u, 1u, arg2 + 4u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(l_8 & 1u))
    {
        eax = t1;
        edx = t3;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_1029aaf3:;
        ebx = 1u;
    }
E_1029aaf8:;
    l_18.f_0 = 0u;
    l_1c = eax;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqScriptRead_ReadBlock(-44, (uintptr_t)(&l_4), 4u, 1u, eax, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (l_4.f_0 != 0x150001u)
    {
        eax = l_4.f_0;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_1029ab93;
    }
    eax = l_4.f_0;
    ecx = t5;
    esi = t4;
E_1029ab1b:;
    l_18.f_0 = (uintptr_t)((void *)ebx);
    l_1c = esi;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = (uintptr_t)(&a_8);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&a_8);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (SqScriptRead_ReadBlock(-44, (uintptr_t)(&a_8), 4u, 1u, esi, (uintptr_t)((void *)ebx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint32_t)arg2 & 0x10000u) == 0u)
    {
        ecx = t8;
        edx = t9;
        esi = t7;
        goto L_1029ab68;
    }
    ecx = t8;
    edx = t9;
    esi = t7;
E_1029ab3b:;
    *out_eax = arg2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-24) sqinSkinNew(reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029aaa0_v114 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    l_18.f_0 = ebx;
    t10->f_1c = arg1;
    l_1c = (uint32_t)((uint32_t)arg2 & 0xfffeffffu);
    l_20.f_0 = esi;
    l_24.f_0 = (uintptr_t)t10;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-40) sqinSkinBuildBinary(0u, ebx, (struct o_1029abf0_2 *)t10, 0u, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), esi, (uint32_t)arg2 & 0xfffeffffu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_10;
    *out_esi = l_c;
    *out_edi = l_14;
    return (uintptr_t)t10;
L_1029ab68:;
E_1029ab68:;
    l_18.f_0 = (uintptr_t)(&g_103bc3e8);
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        l_14 = l_14;
        sq_debug_printf(-28, (uintptr_t)(&g_103bc3e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc3e8));
    }
    t12 = (*out_ecx);
    l_1c = arg3;
    l_20.f_0 = esi;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = (uintptr_t)(&g_103bc3c0);
    *out_ebx = ebx;
    {
        l_24.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-44, (uintptr_t)(&g_103bc3c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc3c0));
    }
    *out_ebx = l_10;
    *out_esi = l_c;
    *out_edi = l_14;
    return 0u;
L_1029ab93:;
E_1029ab93:;
    l_18.f_0 = eax;
    l_1c = (uintptr_t)(&g_103bc398);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_18.f_0 = eax;
        t13 = sq_debug_printf(-32, (uintptr_t)(&g_103bc398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc398));
    }
    l_20.f_0 = arg3;
    l_24.f_0 = esi;
    l_28.f_0 = (uintptr_t)arg1;
    l_2c.f_0 = (uintptr_t)(&g_103bc3c0);
    *out_ebx = ebx;
    {
        l_28.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-48, (uintptr_t)(&g_103bc3c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc3c0));
    }
    *out_ebx = l_10;
    *out_esi = l_c;
    *out_edi = l_14;
    return 0u;
L_1029abbf:;
E_1029abbf:;
    l_10 = arg2;
    l_14 = (uintptr_t)(&g_103b7a04);
    *out_ebx = in_ebx;
    *out_edx = in_edx;
    {
        l_10 = arg2;
        sq_debug_printf(-24, (uintptr_t)(&g_103b7a04), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7a04));
    }
    t14 = (*out_edx);
    l_18.f_0 = arg3;
    l_1c = arg2;
    l_20.f_0 = (uintptr_t)arg1;
    l_24.f_0 = (uintptr_t)(&g_103bc3c0);
    *out_ebx = in_ebx;
    {
        l_20.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-40, (uintptr_t)(&g_103bc3c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc3c0));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinBuildSQO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) sqinBuildSQO(((a0) == 0x1029aab1u ? 1u : (a0) == 0x1029aabbu ? 2u : (a0) == 0x1029aac5u ? 3u : (a0) == 0x1029aacfu ? 4u : (a0) == 0x1029aaf3u ? 5u : (a0) == 0x1029aaf8u ? 6u : (a0) == 0x1029ab1bu ? 7u : (a0) == 0x1029ab3bu ? 8u : (a0) == 0x1029ab68u ? 9u : (a0) == 0x1029ab93u ? 10u : (a0) == 0x1029abbfu ? 11u : 0u), (void *)(uintptr_t)(a1), (struct o_1027b630_v4 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
