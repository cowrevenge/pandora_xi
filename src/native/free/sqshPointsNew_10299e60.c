/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299e60 */
#define XI_TYPED
#include "sqshPointsNew_10299e60.h"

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
/* not converted yet: SqBounds_ComputeBounds */
#ifdef XI_JUDGE32
#include "SqBounds_ComputeBounds_1028da40.h"
#ifdef XI_STACK
#define SqBounds_ComputeBounds(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (SqBounds_ComputeBounds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10))
#else
#define SqBounds_ComputeBounds(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (SqBounds_ComputeBounds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10))
#endif
#else
extern void SqBounds_ComputeBounds(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define SqBounds_ComputeBounds(sp, ...) (SqBounds_ComputeBounds)(__VA_ARGS__)
#endif
/* not converted yet: SqshBuild_Read */
#ifdef XI_JUDGE32
#include "SqshBuild_Read_10299d80.h"
#ifdef XI_STACK
#define SqshBuild_Read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(SqshBuild_Read)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define SqshBuild_Read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(SqshBuild_Read)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t SqshBuild_Read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SqshBuild_Read(sp, ...) (SqshBuild_Read)(__VA_ARGS__)
#endif
/* not converted yet: SqshPoints_Create */
#ifdef XI_JUDGE32
#include "SqshPoints_Create_102acb80.h"
#ifdef XI_STACK
#define SqshPoints_Create(sp, a1, a2, a3) (SqshPoints_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqshPoints_Create(sp, a1, a2, a3) (SqshPoints_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqshPoints_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshPoints_Create(sp, ...) (SqshPoints_Create)(__VA_ARGS__)
#endif
uintptr_t sqshPointsNew(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *machine_edi, struct o_10299e60_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    uintptr_t a_8;
    a_4 = arg_0x4;
    a_8 = arg_0x8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10291280_v9 *t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10299e60_8 *t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10299c50_7 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299e7b;
        case 2:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299e89;
        case 3:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e96;
        case 4:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299e9f;
        case 5:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ea7;
        case 6:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ead;
        case 7:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299eb7;
        case 8:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ec0;
        case 9:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ecc;
        case 10:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ed3;
        case 11:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299ed7;
        case 12:
            eax = (uintptr_t)((struct o_10299c50_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299eeb;
        default:
            break;
    }
E_10299e60:;
    l_4 = in_ebx;
    l_8 = in_esi;
    l_c = in_edi;
    t1 = arg_0x8;
    l_10 = t1;
    t2 = arg_0x4;
    l_14 = t2;
    l_18 = 1u;
    l_1c = 4u;
    l_20 = (uintptr_t)(&a_8);
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t3 = (SqScriptRead_ReadBlock(-36, (uintptr_t)(&a_8), 4u, 1u, t2, t1, out_eax, out_ecx, out_edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t1;
E_10299e7b:;
    if (arg_0x8 == 1u)
    {
        edi = eax;
        eax = arg_0x8;
        goto L_10299e9f;
    }
    eax = arg_0x8;
E_10299e89:;
    l_10 = 1u;
    l_14 = eax;
    l_18 = (uintptr_t)(&g_103bc26c);
    *out_ebx = ebx;
    sq_debug_printf(-28, (uintptr_t)(&g_103bc26c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc26c));
E_10299e96:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    return 0u;
L_10299e9f:;
E_10299e9f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (SqshPoints_Create(-16, out_eax, out_ecx, out_edx), (struct o_10299e60_8 *)0);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
    edi = (uint32_t)edi + 0x50u;
E_10299ea7:;
    if (((struct o_10299e60_8 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10299e60_8 *)eax);
        goto L_10299ec0;
    }
E_10299ead:;
    l_10 = (uintptr_t)(&g_103bc238);
    *out_ebx = ebx;
    sq_debug_printf(-20, (uintptr_t)(&g_103bc238), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc238));
E_10299eb7:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    return 0u;
L_10299ec0:;
E_10299ec0:;
    l_10 = ebx;
    l_14 = (uintptr_t)(&a_4);
    l_18 = (uintptr_t)((uintptr_t *)edi);
    *out_eax = (uintptr_t)((struct o_10299c50_11 *)eax);
    *out_edx = (uintptr_t)(&a_4);
    t9 = ((struct o_10299c50_7 *)SqshBuild_Read(-28, 0x0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)(&a_4), ebx, edx, esi, in_ebp, ebx, (uintptr_t)((uintptr_t *)edi), esi, (uintptr_t)((uintptr_t *)edi), (uintptr_t)(&a_4), ebx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((uintptr_t *)edi), (uintptr_t)(&a_4), ebx));
    t10 = (*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_10299ecc:;
    if (eax != 0)
    {
        goto L_10299ed7;
    }
E_10299ed3:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    return eax;
L_10299ed7:;
E_10299ed7:;
    ((struct o_10299e60_v143 *)esi)->f_34 = (uintptr_t)((struct o_10299c50_v276 *)eax);
    t11 = ((struct o_10299c50_v276 *)eax)->f_14;
    l_10 = t11;
    t12 = ((struct o_10299c50_v276 *)eax)->f_54;
    l_14 = (uintptr_t)t12;
    l_18 = (uintptr_t)(&((struct o_10299e60_v143 *)esi)->f_14);
    (SqBounds_ComputeBounds(-28, (uintptr_t)(&((struct o_10299e60_v143 *)esi)->f_14), (uintptr_t)t12, t11, ebx, edi, (uintptr_t)((struct o_10299e60_v143 *)esi), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_10299eeb:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    return esi;
    return eax;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef SqBounds_ComputeBounds
#undef SqshBuild_Read
#undef SqshPoints_Create
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshPointsNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) sqshPointsNew(((a0) == 0x10299e7bu ? 1u : (a0) == 0x10299e89u ? 2u : (a0) == 0x10299e96u ? 3u : (a0) == 0x10299e9fu ? 4u : (a0) == 0x10299ea7u ? 5u : (a0) == 0x10299eadu ? 6u : (a0) == 0x10299eb7u ? 7u : (a0) == 0x10299ec0u ? 8u : (a0) == 0x10299eccu ? 9u : (a0) == 0x10299ed3u ? 10u : (a0) == 0x10299ed7u ? 11u : (a0) == 0x10299eebu ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (struct o_10299e60_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
