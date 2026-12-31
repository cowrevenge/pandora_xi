/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0f30 */
#define XI_TYPED
#include "sqinIOSaveSkinBinary_102b0f30.h"
#include "sqIOWrite_10292200.h"
#include "sqinIOPrintClusters_shared_step_1029a400.h"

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
/* not converted yet: sqinIOMakeSqoFileName */
#ifdef XI_JUDGE32
#include "sqinIOMakeSqoFileName_102b10f0.h"
#ifdef XI_STACK
#define sqinIOMakeSqoFileName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) (sqinIOMakeSqoFileName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define sqinIOMakeSqoFileName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) (sqinIOMakeSqoFileName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void sqinIOMakeSqoFileName(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinIOMakeSqoFileName(sp, ...) (sqinIOMakeSqoFileName)(__VA_ARGS__)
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
void sqinIOSaveSkinBinary(uint32_t pnx_entry, void *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *machine_ebp, uint32_t machine_ebx, struct o_102b0f30_17 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uintptr_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (-80)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    uintptr_t l_b0;
    uint32_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uint32_t l_9c;
    uintptr_t l_98;
    uintptr_t l_94;
    uintptr_t l_90;
    uintptr_t l_8c;
    uint32_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uint32_t l_70;
    uint32_t l_6c;
    uint32_t l_68;
    uint32_t l_64;
    uintptr_t l_60;
    uintptr_t l_5c;
    uint32_t l_58;
    uint32_t l_54;
    struct o_10001e70_v183 l_50;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = (uint32_t)in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_60;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102b0f30_v206 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_102b0f30_v206 *t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_102b0f30_20 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_70;
            in_esi = l_6c;
            in_ebp = l_68;
            in_ebx = l_64;
            *out_ebp = l_68;
            *out_ebx = l_64;
            *out_edi = l_70;
            *out_esi = l_6c;
            goto E_102b0f41;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_70;
            in_esi = l_6c;
            in_ebp = l_68;
            in_ebx = l_64;
            *out_ebp = l_68;
            *out_ebx = l_64;
            *out_edi = l_70;
            *out_esi = l_6c;
            goto E_102b0f6a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = l_60;
            goto E_102b0fd7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0ffa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b1005;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = l_60;
            goto E_102b1009;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = l_60;
            goto E_102b1019;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_60 = l_60;
            goto E_102b101b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b104b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b106e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b10ba;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b10d3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b10e7;
        default:
            break;
    }
E_102b0f30:;
    l_64 = in_ebx;
    l_68 = in_ebp;
    l_6c = in_esi;
    l_70 = in_edi;
    if (arg_0x8 != 0)
    {
        ebx = arg_0x8;
        goto L_102b0f6a;
    }
    ebx = arg_0x8;
E_102b0f41:;
    l_74 = 0x12bu;
    l_78 = (uintptr_t)(&g_103bf904);
    l_7c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-128, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_80 = (uintptr_t)(&g_103bf998);
    *out_ebx = ebx;
    sq_debug_printf(-132, (uintptr_t)(&g_103bf998), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf998));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102b0f6a:;
E_102b0f6a:;
    l_74 = ebx;
    l_78 = 1u;
    l_7c = 4u;
    l_80 = (uintptr_t)(&l_54);
    l_54 = 0x10002u;
    (XI_AT(-132) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, (uintptr_t)(&l_54), 4u, 1u, in_df, ebp, ebx, edi, edx, esi, (struct o_102795c0_v118 *)ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    edi = (uintptr_t)(&l_50);
    eax = 0u;
    ecx = 0x14u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = ((struct o_102b0f30_20 *)arg_0x4);
    l_1 = (uint8_t)0xau;
    t5 = t4->f_3c;
    l_84 = t5;
    l_88 = 2u;
    l_8c = (uintptr_t)(&g_103bf978);
    l_90 = (uintptr_t)(&l_50);
    *out_ebx = ebx;
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&l_50);
    ((uint32_t)fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103bf978), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103bf978)));
    t6 = ((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    l_94 = ebx;
    l_98 = 0x50u;
    l_9c = 1u;
    l_a0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    (XI_AT(-164) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, (uintptr_t)(&l_50), 1u, 0x50u, in_df, ebp, ebx, edi, edx, esi, (struct o_102795c0_v118 *)ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_60 = 1u;
    t10 = t4->f_3c;
    arg_0x8 = 0u;
    if (((int32_t)t10) <= 0)
    {
        eax = t10;
        ecx = t8;
        edx = t9;
        ebp = (uintptr_t)(&t4->f_3c);
        edi = (uintptr_t)t4;
        goto L_102b101b;
    }
    ebp = (uintptr_t)(&t4->f_3c);
    edi = (uintptr_t)t4;
    loc_60 = 1u;
L_102b0fd7:;
E_102b0fd7:;
    t11 = (uintptr_t)((struct o_102b0f30_17 *)edi)->f_38[(int32_t)((uint32_t)arg_0x8)]->f_9c;
    l_74 = t11;
    l_78 = (uintptr_t)((struct o_102b0f30_17 *)edi);
    *out_eax = t11;
    *out_edx = arg_0x8;
    t12 = arg_0x8;
    t13 = ((struct o_102b0f30_17 *)edi)->f_38[(int32_t)((uint32_t)arg_0x8)];
    t14 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)((struct o_102b0f30_17 *)edi), t11);
    t15 = (*out_edx);
    l_58 = t14;
    if (t14 == 0xffffffffu)
    {
        edx = t15;
        loc_60 = l_60;
    }
    else
    {
        edx = t15;
        esi = (uintptr_t)t13;
    E_102b0ffa:;
        if (((int32_t)l_60) >= ((int32_t)((struct o_1029a730_v406 *)esi)->f_50))
        {
            loc_60 = l_60;
        }
        else
        {
            esi = ((struct o_1029a730_v406 *)esi)->f_50;
        E_102b1005:;
            l_60 = esi;
            loc_60 = esi;
        }
    }
E_102b1009:;
    t16 = (uint32_t)arg_0x8 + 1u;
    t17 = *((uintptr_t *)ebp);
    t18 = arg_0x8;
    arg_0x8 = t16;
    if (((int32_t)((uint32_t)t18 + 1u)) < ((int32_t)t17))
    {
        goto L_102b0fd7;
    }
    eax = t16;
    ecx = t17;
E_102b1019:;
L_102b101b:;
E_102b101b:;
    l_74 = ebx;
    l_78 = 1u;
    l_7c = 4u;
    l_80 = (uintptr_t)((uintptr_t *)ebp);
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-132) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, (uintptr_t)((uintptr_t *)ebp), 4u, 1u, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, edi, edx, esi, (struct o_102795c0_v118 *)ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    l_84 = ebx;
    l_88 = 1u;
    l_8c = 4u;
    l_90 = (uintptr_t)(&l_60);
    (XI_AT(-148) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, (uintptr_t)(&l_60), 4u, 1u, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, edi, edx, esi, (struct o_102795c0_v118 *)ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = *((uintptr_t *)ebp);
    arg_0x4 = 0u;
    arg_0x8 = 0u;
    if (((int32_t)t21) <= 0)
    {
        goto L_102b10e7;
    }
L_102b104b:;
E_102b104b:;
    t22 = ((struct o_102b0f30_17 *)edi)->f_38[(int32_t)((uint32_t)arg_0x8)]->f_9c;
    l_74 = (uintptr_t)t22;
    l_78 = (uintptr_t)((struct o_102b0f30_17 *)edi);
    *out_eax = arg_0x8;
    *out_ecx = (uintptr_t)t22;
    *out_edx = (uintptr_t)((struct o_102b0f30_17 *)edi)->f_38;
    t23 = arg_0x8;
    t24 = (uintptr_t)((struct o_102b0f30_17 *)edi)->f_38;
    t25 = ((struct o_102b0f30_17 *)edi)->f_38[(int32_t)((uint32_t)arg_0x8)];
    t26 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)((struct o_102b0f30_17 *)edi), (uintptr_t)t22);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_58 = t26;
    if (t26 == 0xffffffffu)
    {
        edx = t28;
        esi = (uintptr_t)t25;
    E_102b10ba:;
        t38 = arg_0x4;
        l_74 = t38;
        l_78 = esi;
        l_7c = (uintptr_t)((struct o_102b0f30_17 *)edi);
        arg_0x4 = (uint32_t)((uint32_t)t38 + 1u);
        (sqinIOMakeSqoFileName(-128, 0x0u, (uintptr_t)((struct o_102b0f30_17 *)edi), esi, t38, in_af, in_cf, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), esi, in_of, in_pf, in_sf, in_zf, ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    else
    {
        ecx = t27;
        esi = (uintptr_t)t25;
    E_102b106e:;
        l_74 = ebx;
        l_78 = 1u;
        l_7c = 4u;
        l_80 = (uintptr_t)(&l_58);
        t29 = ((struct o_102b0f30_v314 *)esi)->f_50;
        l_5c = t29;
        *out_eax = (uintptr_t)(&l_58);
        *out_edx = t29;
        t30 = (XI_AT(-132) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, (uintptr_t)(&l_58), 4u, 1u, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), edx, (uintptr_t)((struct o_102b0f30_v314 *)esi), (struct o_102795c0_v118 *)ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), (uintptr_t)((struct o_102b0f30_v314 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t31 = (*out_edx);
        l_84 = ebx;
        l_88 = 1u;
        l_8c = 4u;
        l_90 = (uintptr_t)(&l_5c);
        *out_ecx = (uintptr_t)(&l_5c);
        (XI_AT(-148) sqIOWrite(0u, (void *)((uintptr_t *)(*out_ecx)), ebx, (uintptr_t)(&l_5c), 4u, 1u, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), edx, (uintptr_t)((struct o_102b0f30_v314 *)esi), (struct o_102795c0_v118 *)ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), (uintptr_t)((struct o_102b0f30_v314 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t32 = ((void *)(*out_ecx));
        l_94 = ebx;
        t33 = l_5c;
        l_98 = t33;
        l_9c = 4u;
        t34 = ((struct o_102b0f30_v314 *)esi)->f_30;
        l_a0 = t34;
        *out_eax = t34;
        t35 = (XI_AT(-164) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, t34, 4u, t33, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), edx, (uintptr_t)((struct o_102b0f30_v314 *)esi), (struct o_102795c0_v118 *)ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), (uintptr_t)((struct o_102b0f30_v314 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        l_a4 = ebx;
        t36 = l_5c;
        l_a8 = t36;
        l_ac = 4u;
        t37 = ((struct o_102b0f30_v314 *)esi)->f_38;
        l_b0 = t37;
        (XI_AT(-180) sqIOWrite(0u, ((void *)(*out_ecx)), ebx, t37, 4u, t36, in_df, (uintptr_t)((uintptr_t *)ebp), ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), edx, (uintptr_t)((struct o_102b0f30_v314 *)esi), (struct o_102795c0_v118 *)ebx, (uintptr_t)((struct o_102b0f30_17 *)edi), (uintptr_t)((struct o_102b0f30_v314 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_102b10d3:;
    t39 = arg_0x8 + 1u;
    t40 = arg_0x8;
    t41 = *((uintptr_t *)ebp);
    arg_0x8 = t39;
    if (((int32_t)((uint32_t)t40 + 1u)) < ((int32_t)t41))
    {
        goto L_102b104b;
    }
L_102b10e7:;
E_102b10e7:;
    *out_ebx = l_64;
    *out_esi = l_6c;
    *out_edi = l_70;
    *out_ebp = l_68;
    return;
}

#undef sq_debug_printf
#undef sqinIOMakeSqoFileName
#undef fn_10312031
#undef l_1
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOSaveSkinBinary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a19) sqinIOSaveSkinBinary(((a0) == 0x102b0f41u ? 1u : (a0) == 0x102b0f6au ? 2u : (a0) == 0x102b0fd7u ? 3u : (a0) == 0x102b0ffau ? 4u : (a0) == 0x102b1005u ? 5u : (a0) == 0x102b1009u ? 6u : (a0) == 0x102b1019u ? 7u : (a0) == 0x102b101bu ? 8u : (a0) == 0x102b104bu ? 9u : (a0) == 0x102b106eu ? 10u : (a0) == 0x102b10bau ? 11u : (a0) == 0x102b10d3u ? 12u : (a0) == 0x102b10e7u ? 13u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (a16), (struct o_102b0f30_17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
