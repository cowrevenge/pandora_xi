/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299d80 */
#define XI_TYPED
#include "SqshBuild_Read_10299d80.h"
#include "SqVtx_Create_102a9540.h"
#include "sqVtxAllocateField_102a99a0.h"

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
struct o_10299b50_v211 *SqshBuild_Read(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10299b50_v211 *machine_edi, void *machine_esi, uintptr_t arg_0x4, struct o_10004ed0_0 *arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#define a_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001e70_v187 a_4;
    struct o_10001e70_v187 a_c;
    a_4.f_0_4 = (uint32_t)arg_0x4;
    a_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_48;
    uintptr_t t1;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10299b50_v211 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10299d9d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10299dab;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            goto E_10299db6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10299dc7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299dcd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299de6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299df3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            goto E_10299df4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e04;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e14;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            goto E_10299e26;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e42;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e4e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10299e4f;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = arg_0xc;
    l_14.f_0 = t1;
    t2 = arg_0x4;
    l_18.f_0 = t2;
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24.f_0 = (uintptr_t)(&a_c);
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&a_c);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (SqScriptRead_ReadBlock(-40, (uintptr_t)(&a_c), 4u, 1u, t2, t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t1;
E_10299d9d:;
    if (((int32_t)arg_0xc) >= 1)
    {
        ebx = eax;
        eax = arg_0xc;
        goto L_10299dc7;
    }
    ebx = eax;
    eax = arg_0xc;
E_10299dab:;
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&g_103bc210);
    *out_ebx = ebx;
    {
        l_14.f_0 = eax;
        sq_debug_printf(-28, (uintptr_t)(&g_103bc210), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc210));
    }
E_10299db6:;
    arg_0x8->f_0 = ebx;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_10299dc7:;
E_10299dc7:;
    l_14.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-24) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10299b50_v211 *)pnx_callee_eax));
    }
    t7 = (*out_edx);
    eax = (uintptr_t)t6;
    edx = t7;
E_10299dcd:;
    l_18.f_0 = (uintptr_t)((void *)esi);
    l_1c.f_0 = ebx;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = (uintptr_t)(&l_4);
    t8 = arg_0xc;
    ((struct o_10299d80_v146 *)eax)->f_14 = t8;
    *out_eax = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (SqScriptRead_ReadBlock(-44, (uintptr_t)(&l_4), 4u, 1u, ebx, (uintptr_t)((void *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    edi = (uintptr_t)((struct o_10299d80_v146 *)eax);
    eax = t9;
E_10299de6:;
    if (((int32_t)l_4) <= 0)
    {
        ebp = in_ebp;
    }
    else
    {
        ecx = l_4;
    E_10299df3:;
        l_18.f_0 = in_ebp;
        ebx = 0u;
        loc_18 = in_ebp;
    L_10299df4:;
    E_10299df4:;
        l_1c.f_0 = (uintptr_t)((void *)esi);
        l_20.f_0 = eax;
        l_24.f_0 = 1u;
        l_28.f_0 = 4u;
        l_2c.f_0 = (uintptr_t)(&a_4);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&a_4);
        {
            pnx_callee_eax = (*out_eax);
            t10 = (SqScriptRead_ReadBlock(-48, (uintptr_t)(&a_4), 4u, 1u, eax, (uintptr_t)((void *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10299e04:;
        l_30.f_0 = (uintptr_t)((void *)esi);
        l_34.f_0 = eax;
        l_38.f_0 = 1u;
        l_3c.f_0 = 4u;
        l_40.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        {
            l_2c.f_0 = (uintptr_t)(&a_4);
            l_28.f_0 = 4u;
            l_24.f_0 = 1u;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            t13 = (SqScriptRead_ReadBlock(-68, (uintptr_t)(&l_8), 4u, 1u, eax, (uintptr_t)((void *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        eax = t13;
    E_10299e14:;
        t14 = l_8;
        l_44.f_0 = t14;
        t15 = arg_0x4;
        l_48.f_0 = t15;
        l_4c.f_0 = (uintptr_t)((struct o_10299d80_v190 *)edi);
        *out_edx = t15;
        {
            l_40.f_0 = (uintptr_t)(&l_8);
            l_3c.f_0 = 4u;
            l_38.f_0 = 1u;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-80) sqVtxAllocateField((struct o_102a99a0_0 *)((struct o_10299d80_v190 *)edi), t15, t14, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t16 = (*out_edx);
        edx = t16;
        ebp = eax;
        loc_48 = l_48.f_0;
    E_10299e26:;
        l_50.f_0 = (uintptr_t)((void *)esi);
        l_54.f_0 = ebp;
        t17 = (uint32_t)l_8 * (uint32_t)arg_0xc;
        l_58.f_0 = t17;
        l_5c.f_0 = 4u;
        t18 = ((struct o_10299d80_v190 *)edi)->a_54[(int32_t)((uint32_t)arg_0x4)];
        l_60.f_0 = t18;
        *out_eax = t18;
        {
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = loc_48;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = (uintptr_t)(&l_8);
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            pnx_callee_eax = (*out_eax);
            t19 = (SqScriptRead_ReadBlock(-100, t18, 4u, t17, ebp, (uintptr_t)((void *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        eax = t19;
    E_10299e42:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)l_4))
        {
            ecx = l_4;
            ebx = (uint32_t)ebx + 1u;
            loc_18 = l_18.f_0;
            goto L_10299df4;
        }
    E_10299e4e:;
        ebp = l_18.f_0;
    }
E_10299e4f:;
    arg_0x8->f_0 = eax;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
    return ((struct o_10299b50_v211 *)edi);
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef a_4
#undef a_c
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
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshBuild_Read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a10) SqshBuild_Read(((a0) == 0x10299d9du ? 1u : (a0) == 0x10299dabu ? 2u : (a0) == 0x10299db6u ? 3u : (a0) == 0x10299dc7u ? 4u : (a0) == 0x10299dcdu ? 5u : (a0) == 0x10299de6u ? 6u : (a0) == 0x10299df3u ? 7u : (a0) == 0x10299df4u ? 8u : (a0) == 0x10299e04u ? 9u : (a0) == 0x10299e14u ? 10u : (a0) == 0x10299e26u ? 11u : (a0) == 0x10299e42u ? 12u : (a0) == 0x10299e4eu ? 13u : (a0) == 0x10299e4fu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10299b50_v211 *)(uintptr_t)(a8), (void *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (struct o_10004ed0_0 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
