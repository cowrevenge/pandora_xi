/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029abf0 */
#define XI_TYPED
#include "sqinSkinBuildBinary_1029abf0.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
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
/* not converted yet: SqinSkin_ResizeItemArray */
#ifdef XI_JUDGE32
#include "SqinSkin_ResizeItemArray_1029a350.h"
#ifdef XI_STACK
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqinSkin_ResizeItemArray(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqinSkin_ResizeItemArray(sp, ...) (SqinSkin_ResizeItemArray)(__VA_ARGS__)
#endif
void sqinSkinBuildBinary(uint32_t pnx_entry, uintptr_t arg4, struct o_1029abf0_2 *arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_10 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_100013c0_t3 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_10001e70_v187 a_10;
    a_10.f_0_4 = (uint32_t)arg4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029ac00;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029ac18;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ac3e;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ac54;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ac71;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ac87;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029acad;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029acaf;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029acb3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029acd8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ace0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029acff;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ad37;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ad62;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ad95;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029adaa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029adb2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029add1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029adf0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ae04;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg_0xc == 2u)
    {
        goto L_1029ac18;
    }
    eax = arg_0xc;
E_1029ac00:;
    l_20.f_0 = 2u;
    l_24.f_0 = eax;
    l_28.f_0 = (uintptr_t)(&g_103bc554);
    {
        l_24.f_0 = eax;
        sq_debug_printf(-44, (uintptr_t)(&g_103bc554), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc554));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1029ac18:;
E_1029ac18:;
    l_20.f_0 = arg4;
    t1 = (uint32_t)arg_0x8 + 0x50u;
    l_24.f_0 = t1;
    l_28.f_0 = 1u;
    l_2c.f_0 = 4u;
    l_30.f_0 = (uintptr_t)(&a_10);
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (SqScriptRead_ReadBlock(-52, (uintptr_t)(&a_10), 4u, 1u, t1, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)arg4) > 0)
    {
        eax = t2;
        goto L_1029ac54;
    }
    eax = t2;
    edx = t3;
E_1029ac3e:;
    l_20.f_0 = arg4;
    l_24.f_0 = (uintptr_t)(&g_103bc514);
    {
        l_20.f_0 = arg4;
        sq_debug_printf(-40, (uintptr_t)(&g_103bc514), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc514));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1029ac54:;
E_1029ac54:;
    l_20.f_0 = arg4;
    l_24.f_0 = eax;
    l_28.f_0 = 1u;
    l_2c.f_0 = 4u;
    l_30.f_0 = (uintptr_t)(&l_c);
    *out_eax = eax;
    *out_ecx = arg4;
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqScriptRead_ReadBlock(-52, (uintptr_t)(&l_c), 4u, 1u, eax, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)l_c) > 0)
    {
        edx = t6;
        esi = t4;
        goto L_1029ac87;
    }
    eax = l_c;
    ecx = t5;
    edx = t6;
E_1029ac71:;
    l_20.f_0 = eax;
    l_24.f_0 = (uintptr_t)(&g_103bc4dc);
    {
        l_20.f_0 = eax;
        sq_debug_printf(-40, (uintptr_t)(&g_103bc4dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc4dc));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1029ac87:;
E_1029ac87:;
    l_20.f_0 = arg4;
    l_24.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)arg1;
    {
        l_1c.f_0 = l_1c.f_0;
        ((uint32_t)SqinSkin_ResizeItemArray(-40, (uintptr_t)arg1, arg4, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi)));
    }
    t7 = (*out_ecx);
    arg_0xc = 0u;
    if (((int32_t)arg4) <= 0)
    {
        goto L_1029ae04;
    }
    ecx = t7;
E_1029acad:;
    eax = arg4;
    ebx = in_ebx;
L_1029acb3:;
E_1029acb3:;
    l_20.f_0 = arg4;
    l_24.f_0 = esi;
    l_28.f_0 = 2u;
    l_2c.f_0 = 4u;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_8);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (SqScriptRead_ReadBlock(-52, (uintptr_t)(&l_8), 4u, 2u, esi, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (((int32_t)l_8) < 0)
    {
        eax = l_4;
        ecx = l_8;
        edx = t9;
        goto L_1029adf0;
    }
    eax = l_4;
    ecx = l_8;
    edx = t9;
    esi = t8;
E_1029acd8:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1029adf0;
    }
E_1029ace0:;
    l_20.f_0 = 0x5bu;
    l_24.f_0 = (uintptr_t)(&g_103bc4ac);
    l_28.f_0 = (uint32_t)((uint32_t)eax << 2u);
    l_2c.f_0 = 1u;
    *out_eax = (uint32_t)eax << 2u;
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c = l_c;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = sqMemPoolAlloc(-48, 0x0u, 0x5bu, 1u, (uint32_t)eax << 2u, (uintptr_t)(&g_103bc4ac), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        edx = t11;
        ebx = t10;
        goto L_1029adb2;
    }
    eax = t10;
    edx = t11;
    ebx = t10;
E_1029acff:;
    l_20.f_0 = arg4;
    l_24.f_0 = esi;
    t12 = l_4;
    l_28.f_0 = t12;
    l_2c.f_0 = 4u;
    l_30.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (SqScriptRead_ReadBlock(-52, ebx, 4u, t12, esi, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    l_34.f_0 = 0x69u;
    l_38.f_0 = (uintptr_t)(&g_103bc4ac);
    t15 = (uint32_t)l_4 * 4u;
    l_3c.f_0 = t15;
    l_40.f_0 = 1u;
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = l_4;
    t16 = l_4;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = 4u;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = arg4;
        pnx_callee_eax = (*out_eax);
        t17 = sqMemPoolAlloc(-68, 0x0u, 0x69u, 1u, t15, (uintptr_t)(&g_103bc4ac), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0)
    {
        ecx = t18;
        goto L_1029add1;
    }
    eax = t17;
    edx = t19;
    esi = t17;
    edi = t13;
E_1029ad37:;
    l_20.f_0 = arg4;
    l_24.f_0 = edi;
    t20 = l_4;
    l_28.f_0 = t20;
    l_2c.f_0 = 4u;
    l_30.f_0 = esi;
    *out_eax = eax;
    *out_ecx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (SqScriptRead_ReadBlock(-52, esi, 4u, t20, edi, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = l_8;
    arg_0x8 = t21;
    l_34.f_0 = t23;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = t22;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (sqskSkeleton_GetNodeByIndex((struct o_1029a440_0 *)arg1, t23, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 != 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        edi = t24;
    E_1029ad62:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t27 = ((XI_AT(-32) sqinClusterNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t28 = l_4;
        ((struct o_1029abf0_v317 *)t27)->f_9c = edi;
        l_20.f_0 = t27;
        l_24.f_0 = (uintptr_t)arg1;
        ((struct o_1029abf0_v317 *)t27)->f_50 = t28;
        ((struct o_1029abf0_v317 *)t27)->a_0[12] = ebx;
        ((struct o_1029abf0_v317 *)t27)->a_0[14] = esi;
        ((struct o_1029abf0_v317 *)t27)->a_0[15] = 0u;
        ((struct o_1029abf0_v317 *)t27)->f_58 = (uint32_t)((uint32_t)edi + 0x24u);
        {
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            pnx_callee_eax = t27;
            ((XI_AT(-40) SqinSkinAppend_Append((struct o_1029a3a0_0 *)arg1, t27, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
E_1029ad95:;
    t29 = (uint32_t)arg_0xc + 1u;
    t30 = (uint32_t)arg_0xc;
    arg_0xc = t29;
    if (((int32_t)(t30 + 1u)) < ((int32_t)arg4))
    {
        eax = t29;
        goto L_1029acaf;
    }
E_1029adaa:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1029acaf:;
E_1029acaf:;
    ecx = arg4;
    esi = arg_0x8;
    goto L_1029acb3;
L_1029adb2:;
E_1029adb2:;
    t33 = l_4;
    l_20.f_0 = t33;
    t34 = arg_0xc;
    l_24.f_0 = t34;
    l_28.f_0 = (uintptr_t)(&g_103bc478);
    *out_ebx = ebx;
    {
        l_24.f_0 = t34;
        sq_debug_printf(-44, (uintptr_t)(&g_103bc478), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc478));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1029add1:;
E_1029add1:;
    t31 = l_4;
    l_20.f_0 = t31;
    t32 = arg_0xc;
    l_24.f_0 = t32;
    l_28.f_0 = (uintptr_t)(&g_103bc440);
    *out_ebx = ebx;
    {
        l_24.f_0 = t32;
        sq_debug_printf(-44, (uintptr_t)(&g_103bc440), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc440));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1029adf0:;
E_1029adf0:;
    l_20.f_0 = eax;
    l_24.f_0 = ecx;
    t35 = arg_0xc;
    l_28.f_0 = t35;
    l_2c.f_0 = (uintptr_t)(&g_103bc414);
    *out_ebx = ebx;
    {
        l_28.f_0 = t35;
        sq_debug_printf(-48, (uintptr_t)(&g_103bc414), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc414));
    }
L_1029ae04:;
E_1029ae04:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
}

#undef sqMemPoolAlloc
#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef SqinSkin_ResizeItemArray
#undef a_10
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinSkinBuildBinary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) sqinSkinBuildBinary(((a0) == 0x1029ac00u ? 1u : (a0) == 0x1029ac18u ? 2u : (a0) == 0x1029ac3eu ? 3u : (a0) == 0x1029ac54u ? 4u : (a0) == 0x1029ac71u ? 5u : (a0) == 0x1029ac87u ? 6u : (a0) == 0x1029acadu ? 7u : (a0) == 0x1029acafu ? 8u : (a0) == 0x1029acb3u ? 9u : (a0) == 0x1029acd8u ? 10u : (a0) == 0x1029ace0u ? 11u : (a0) == 0x1029acffu ? 12u : (a0) == 0x1029ad37u ? 13u : (a0) == 0x1029ad62u ? 14u : (a0) == 0x1029ad95u ? 15u : (a0) == 0x1029adaau ? 16u : (a0) == 0x1029adb2u ? 17u : (a0) == 0x1029add1u ? 18u : (a0) == 0x1029adf0u ? 19u : (a0) == 0x1029ae04u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1029abf0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
