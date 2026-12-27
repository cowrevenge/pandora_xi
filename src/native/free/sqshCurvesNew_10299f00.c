/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299f00 */
#define XI_TYPED
#include "sqshCurvesNew_10299f00.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"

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
uintptr_t sqshCurvesNew(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10299f00_9 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_54;
    uint32_t l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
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
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t t1;
    struct o_10299c50_7 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10291280_v9 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10299f00_v158 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299f1b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299f2d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f3a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10299f43;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f48;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f4e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f58;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f61;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f6d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f74;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f78;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299f8d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            goto E_10299fa0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299faf;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299fca;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299fe1;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10299fe7;
        default:
            break;
    }
E_10299f00:;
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
E_10299f1b:;
    t6 = arg_0x8;
    arg_0x4 = eax;
    if (t6 == 1u)
    {
        edi = eax;
        eax = t6;
        goto L_10299f43;
    }
    eax = t6;
E_10299f2d:;
    l_10 = 1u;
    l_14 = eax;
    l_18 = (uintptr_t)(&g_103bc2d8);
    *out_ebx = ebx;
    sq_debug_printf(-28, (uintptr_t)(&g_103bc2d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc2d8));
E_10299f3a:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    *out_ebp = in_ebp;
    return 0u;
L_10299f43:;
E_10299f43:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = ((XI_AT(-16) SqshCurves_Create(out_eax, out_ecx, out_edx)), (struct o_10299f00_v158 *)0);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    ecx = t8;
    edx = t9;
E_10299f48:;
    if (((struct o_10299f00_9 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10299f00_9 *)eax);
        goto L_10299f61;
    }
E_10299f4e:;
    l_10 = (uintptr_t)(&g_103bc2a4);
    *out_ebx = ebx;
    sq_debug_printf(-20, (uintptr_t)(&g_103bc2a4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc2a4));
E_10299f58:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    *out_ebp = in_ebp;
    return 0u;
L_10299f61:;
E_10299f61:;
    l_10 = ebx;
    l_14 = (uintptr_t)(&a_4);
    l_18 = edi;
    *out_eax = (uintptr_t)((struct o_10299c50_11 *)eax);
    *out_edx = (uintptr_t)(&a_4);
    t10 = ((struct o_10299c50_7 *)SqshBuild_Read(-28, 0x0u, edi, (uintptr_t)(&a_4), ebx, edx, esi, ebp, ebx, edi, esi, edi, (uintptr_t)(&a_4), ebx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, edi, (uintptr_t)(&a_4), ebx));
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
E_10299f6d:;
    if (eax != 0)
    {
        goto L_10299f78;
    }
E_10299f74:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    *out_ebp = in_ebp;
    return eax;
L_10299f78:;
E_10299f78:;
    ((struct o_10299e60_v143 *)esi)->f_34 = (uintptr_t)((struct o_10299c50_v276 *)eax);
    l_10 = in_ebp;
    t12 = ((struct o_10299c50_v276 *)eax)->f_14;
    l_14 = t12;
    t13 = ((struct o_10299c50_v276 *)eax)->f_54;
    l_18 = (uintptr_t)t13;
    l_1c = (uintptr_t)(&((struct o_10299e60_v143 *)esi)->f_14);
    *out_ecx = (uintptr_t)(&((struct o_10299e60_v143 *)esi)->f_14);
    (SqBounds_ComputeBounds(-32, (uintptr_t)(&((struct o_10299e60_v143 *)esi)->f_14), (uintptr_t)t13, t12, ebx, edi, (uintptr_t)((struct o_10299e60_v143 *)esi), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t14 = (*out_ecx);
    ecx = t14;
E_10299f8d:;
    l_20 = ebx;
    t15 = arg_0x4;
    l_24 = t15;
    l_28 = 1u;
    l_2c = 4u;
    l_30 = (uint32_t)((uint32_t)esi + 0x4cu);
    *out_eax = (uint32_t)esi + 0x4cu;
    *out_ecx = ecx;
    *out_edx = t15;
    t16 = (SqScriptRead_ReadBlock(-52, (uint32_t)esi + 0x4cu, 4u, 1u, t15, ebx, out_eax, out_ecx, out_edx), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    loc_24 = l_24;
E_10299fa0:;
    l_34 = ebx;
    l_38 = eax;
    l_3c = 1u;
    l_40 = 4u;
    l_44 = (uint32_t)((uint32_t)esi + 0x44u);
    *out_eax = eax;
    *out_edx = edx;
    t19 = XI_CALL_AT(-16, (uintptr_t)c_1028a110, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 13u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)esi + 0x44u))), (uintptr_t)4u, (uintptr_t)1u, (uintptr_t)eax, (uintptr_t)ebx, (uintptr_t)l_30, (uintptr_t)4u, (uintptr_t)1u, (uintptr_t)loc_24, (uintptr_t)l_20, (uintptr_t)l_1c, (uintptr_t)l_18, (uintptr_t)l_14);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    edi = (uint32_t)esi + 0x44u;
E_10299faf:;
    l_48 = 0xe1u;
    l_4c = (uintptr_t)(&g_103bc174);
    l_50 = 4u;
    l_54 = *((uintptr_t *)edi);
    t21 = *((uintptr_t *)edi);
    arg_0x4 = eax;
    *out_eax = eax;
    *out_ecx = t21;
    t22 = ((XI_AT(-88) SqMem_AllocZeroed(t21, 4u, (uintptr_t)(&g_103bc174), 0xe1u, ebp, ebx, (uintptr_t)((uintptr_t *)edi), esi, out_eax, out_ecx, out_edx)), 0u);
    t23 = ((uintptr_t *)(*out_ecx));
    eax = t22;
    ecx = (uintptr_t)t23;
    ebp = (uint32_t)esi + 0x48u;
E_10299fca:;
    t24 = arg_0x4;
    *((uintptr_t *)ebp) = eax;
    l_14 = ebx;
    l_18 = t24;
    l_1c = *((uintptr_t *)edi);
    l_20 = 4u;
    l_24 = (uintptr_t)((uintptr_t *)ebp);
    *out_eax = *((uintptr_t *)edi);
    *out_ecx = (uintptr_t)((uintptr_t *)ecx);
    *out_edx = t24;
    t25 = *((uintptr_t *)edi);
    t26 = (SqScriptRead_ReadBlock(-40, (uintptr_t)((uintptr_t *)ebp), 4u, t25, t24, ebx, out_eax, out_ecx, out_edx), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_10299fe1:;
    l_28 = (uintptr_t)((struct o_10299f00_v282 *)esi);
    ((XI_AT(-44) SqshCurves_RebuildIndex(0u, ((uintptr_t *)(*out_ecx)), (struct o_102ad9b0_2 *)((struct o_10299f00_v282 *)esi), edi, edx, (uintptr_t)((struct o_10299f00_v282 *)esi), (uintptr_t)((struct o_10299f00_v282 *)esi), out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
E_10299fe7:;
    *out_ebx = l_4;
    *out_esi = l_8;
    *out_edi = l_c;
    *out_ebp = l_10;
    return esi;
    return eax;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef SqBounds_ComputeBounds
#undef SqshBuild_Read
#undef a_4
#undef a_8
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) sqshCurvesNew(((a0) == 0x10299f1bu ? 1u : (a0) == 0x10299f2du ? 2u : (a0) == 0x10299f3au ? 3u : (a0) == 0x10299f43u ? 4u : (a0) == 0x10299f48u ? 5u : (a0) == 0x10299f4eu ? 6u : (a0) == 0x10299f58u ? 7u : (a0) == 0x10299f61u ? 8u : (a0) == 0x10299f6du ? 9u : (a0) == 0x10299f74u ? 10u : (a0) == 0x10299f78u ? 11u : (a0) == 0x10299f8du ? 12u : (a0) == 0x10299fa0u ? 13u : (a0) == 0x10299fafu ? 14u : (a0) == 0x10299fcau ? 15u : (a0) == 0x10299fe1u ? 16u : (a0) == 0x10299fe7u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10299f00_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
