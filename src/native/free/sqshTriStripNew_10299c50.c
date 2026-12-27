/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299c50 */
#define XI_TYPED
#include "sqshTriStripNew_10299c50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVtx_PackFloatsToBytes_102a9fd0.h"
#include "SqshTriStrip_GetGlobal_102abed0.h"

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
/* not converted yet: SqshTriStrip_Create */
#ifdef XI_JUDGE32
#include "SqshTriStrip_Create_102aa2f0.h"
#ifdef XI_STACK
#define SqshTriStrip_Create(sp, a1, a2, a3) (SqshTriStrip_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqshTriStrip_Create(sp, a1, a2, a3) (SqshTriStrip_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqshTriStrip_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshTriStrip_Create(sp, ...) (SqshTriStrip_Create)(__VA_ARGS__)
#endif
uintptr_t sqshTriStripNew(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t *machine_edi, struct o_10299c50_9 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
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
    uint32_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uint32_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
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
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_3c;
    uintptr_t t1;
    struct o_10299c50_7 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10291280_v9 *t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10299c50_9 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            in_esi = l_c;
            in_ebp = l_8;
            *out_ebp = l_8;
            *out_esi = l_c;
            goto E_10299c6b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            in_esi = l_c;
            in_ebp = l_8;
            *out_ebp = l_8;
            *out_esi = l_c;
            goto E_10299c7b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299c88;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            in_esi = l_c;
            in_ebp = l_8;
            *out_ebp = l_8;
            *out_esi = l_c;
            goto E_10299c91;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10299c9b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10299ca1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10299cab;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10299cb4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299cc4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299ccd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299cd1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299ce5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299cfd;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            goto E_10299d11;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d26;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d33;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299d46;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d4f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            goto E_10299d56;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d5f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d64;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299d72;
        default:
            break;
    }
E_10299c50:;
    l_4 = in_ebx;
    l_8 = in_ebp;
    l_c = in_esi;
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
    ebp = t1;
E_10299c6b:;
    arg_0x4 = eax;
    if (((int32_t)arg_0x8) <= 2)
    {
        eax = arg_0x8;
        goto L_10299c91;
    }
    eax = arg_0x8;
E_10299c7b:;
    l_10 = 2u;
    l_14 = eax;
    l_18 = (uintptr_t)(&g_103bc1d8);
    *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103bc1d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc1d8));
E_10299c88:;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = in_edi;
    *out_ebp = l_8;
    return 0u;
L_10299c91:;
E_10299c91:;
    arg_0x4 = (uint32_t)((uint32_t)arg_0x4 + 0x50u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (SqshTriStrip_Create(-16, out_eax, out_ecx, out_edx), (struct o_10299c50_9 *)0);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
E_10299c9b:;
    if (((struct o_10299c50_9 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10299c50_9 *)eax);
        goto L_10299cb4;
    }
E_10299ca1:;
    l_10 = (uintptr_t)(&g_103bc1a4);
    *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103bc1a4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc1a4));
E_10299cab:;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = in_edi;
    *out_ebp = l_8;
    return 0u;
L_10299cb4:;
E_10299cb4:;
    l_10 = ebp;
    l_14 = (uintptr_t)(&a_4);
    t9 = arg_0x4;
    l_18 = t9;
    *out_eax = t9;
    *out_edx = (uintptr_t)(&a_4);
    t10 = ((struct o_10299c50_7 *)SqshBuild_Read(-28, 0x0u, t9, (uintptr_t)(&a_4), ebp, edx, esi, ebp, ebx, edi, esi, t9, (uintptr_t)(&a_4), ebp, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t9, (uintptr_t)(&a_4), ebp));
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
E_10299cc4:;
    if (((struct o_10299c50_7 *)eax) != 0)
    {
        ebx = (uintptr_t)((struct o_10299c50_7 *)eax);
        goto L_10299cd1;
    }
E_10299ccd:;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = in_edi;
    *out_ebp = l_8;
    return eax;
L_10299cd1:;
E_10299cd1:;
    l_10 = in_edi;
    l_14 = ebp;
    t12 = arg_0x4;
    l_18 = t12;
    l_1c = 1u;
    l_20 = 4u;
    l_24 = (uint32_t)((uint32_t)esi + 0x4cu);
    *out_eax = eax;
    *out_ecx = t12;
    t13 = (SqScriptRead_ReadBlock(-40, (uint32_t)esi + 0x4cu, 4u, 1u, t12, ebp, out_eax, out_ecx, out_edx), 0u);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    edi = (uint32_t)esi + 0x4cu;
    loc_18 = l_18;
E_10299ce5:;
    arg_0x4 = eax;
    l_28 = 0x84u;
    l_2c = (uintptr_t)(&g_103bc174);
    l_30 = 4u;
    l_34 = *((uintptr_t *)edi);
    *out_eax = eax;
    t15 = *((uintptr_t *)edi);
    t16 = ((XI_AT(-56) SqMem_AllocZeroed(t15, 4u, (uintptr_t)(&g_103bc174), 0x84u, ebp, ebx, (uintptr_t)((uintptr_t *)edi), esi, out_eax, out_ecx, out_edx)), 0u);
    eax = t16;
E_10299cfd:;
    t17 = *((uintptr_t *)edi);
    ((struct o_10299c50_v259 *)esi)->f_48 = eax;
    l_38 = ebp;
    t18 = arg_0x4;
    l_3c = t18;
    l_40 = t17;
    l_44 = 4u;
    l_48 = eax;
    *out_eax = eax;
    t19 = (SqScriptRead_ReadBlock(-76, eax, 4u, t17, t18, ebp, out_eax, out_ecx, out_edx), 0u);
    eax = t19;
    loc_3c = l_3c;
E_10299d11:;
    arg_0x4 = eax;
    t20 = ((struct o_10299c50_v276 *)ebx)->f_14;
    l_4c = t20;
    t21 = ((struct o_10299c50_v276 *)ebx)->f_54;
    l_50 = (uintptr_t)t21;
    l_54 = (uint32_t)((uint32_t)esi + 0x14u);
    *out_ecx = t20;
    *out_edx = (uint32_t)esi + 0x14u;
    (SqBounds_ComputeBounds(-88, (uint32_t)esi + 0x14u, (uintptr_t)t21, t20, l_48, 4u, l_40, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    ecx = t22;
    edx = t23;
E_10299d26:;
    if (((int32_t)arg_0x8) <= 1)
    {
        eax = arg_0x8;
        edi = l_10;
    E_10299d4f:;
        ((struct o_10299c50_v292 *)esi)->f_50 = 0u;
    }
    else
    {
        edi = l_10;
    E_10299d33:;
        l_10 = ebp;
        t24 = arg_0x4;
        l_14 = t24;
        l_18 = 1u;
        l_1c = 4u;
        l_20 = (uint32_t)((uint32_t)esi + 0x50u);
        *out_eax = t24;
        *out_ecx = (uint32_t)esi + 0x50u;
        *out_edx = edx;
        t25 = (SqScriptRead_ReadBlock(-36, (uint32_t)esi + 0x50u, 4u, 1u, t24, ebp, out_eax, out_ecx, out_edx), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    E_10299d46:;
        arg_0x4 = eax;
    }
E_10299d56:;
    l_10 = ebx;
    l_14 = 0u;
    l_18 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    t28 = XI_CALL_AT(-12, (uintptr_t)c_102abee0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)ebx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_10299d5f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = (SqshTriStrip_GetGlobal(out_eax), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_10299d64:;
    l_1c = 3u;
    l_20 = ebx;
    ((struct o_10299c50_v335 *)esi)->f_44 = eax;
    ((struct o_10299c50_v335 *)esi)->f_34 = ebx;
    *out_eax = ((XI_AT(-36) SqVtx_PackFloatsToBytes((struct o_102a9fd0_0 *)ebx, 3u, 0u, ebp, ebx, edi, (uintptr_t)((struct o_10299c50_v335 *)esi), &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx)), 0u);
E_10299d72:;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = edi;
    *out_ebp = l_8;
    return esi;
    return eax;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef SqBounds_ComputeBounds
#undef SqshBuild_Read
#undef SqshTriStrip_Create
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
#define sqshTriStripNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) sqshTriStripNew(((a0) == 0x10299c6bu ? 1u : (a0) == 0x10299c7bu ? 2u : (a0) == 0x10299c88u ? 3u : (a0) == 0x10299c91u ? 4u : (a0) == 0x10299c9bu ? 5u : (a0) == 0x10299ca1u ? 6u : (a0) == 0x10299cabu ? 7u : (a0) == 0x10299cb4u ? 8u : (a0) == 0x10299cc4u ? 9u : (a0) == 0x10299ccdu ? 10u : (a0) == 0x10299cd1u ? 11u : (a0) == 0x10299ce5u ? 12u : (a0) == 0x10299cfdu ? 13u : (a0) == 0x10299d11u ? 14u : (a0) == 0x10299d26u ? 15u : (a0) == 0x10299d33u ? 16u : (a0) == 0x10299d46u ? 17u : (a0) == 0x10299d4fu ? 18u : (a0) == 0x10299d56u ? 19u : (a0) == 0x10299d5fu ? 20u : (a0) == 0x10299d64u ? 21u : (a0) == 0x10299d72u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_10299c50_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
