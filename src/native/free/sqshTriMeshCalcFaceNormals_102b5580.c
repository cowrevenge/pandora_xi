/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5580 */
#define XI_TYPED
#include "sqshTriMeshCalcFaceNormals_102b5580.h"
#include "SqMem_AllocZeroed_10275d60.h"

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
/* not converted yet: sqshUtilMakeNormal */
#ifdef XI_JUDGE32
#include "sqshUtilMakeNormal_102b4250.h"
#ifdef XI_STACK
#define sqshUtilMakeNormal(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (sqshUtilMakeNormal)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define sqshUtilMakeNormal(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (sqshUtilMakeNormal)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void sqshUtilMakeNormal(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshUtilMakeNormal(sp, ...) (sqshUtilMakeNormal)(__VA_ARGS__)
#endif
void sqshTriMeshCalcFaceNormals(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102b5580_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5592;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b559d;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55ac;
        case 4:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55b6;
        case 5:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55ce;
        case 6:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55d5;
        case 7:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55d9;
        case 8:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55dc;
        case 9:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55e3;
        case 10:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b55ed;
        case 11:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b561e;
        case 12:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5623;
        case 13:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5649;
        default:
            break;
    }
    if (((struct o_102b5580_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b5580_10 *)arg_0x4)->f_34;
        ecx = (uintptr_t)self;
        goto L_102b5623;
    }
    eax = (uintptr_t)((struct o_102b5580_10 *)arg_0x4)->f_34;
    esi = (uintptr_t)((struct o_102b5580_10 *)arg_0x4);
E_102b5592:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102b5623;
    }
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
E_102b559d:;
    t1 = ((struct o_102b5580_v90 *)esi)->f_4c;
    t2 = ((struct o_102b5580_v90 *)esi)->f_4c;
    arg_0x4 = t1;
    if (t2 == 0u)
    {
        goto L_102b5649;
    }
E_102b55ac:;
    if (((struct o_102b5580_v94 *)esi)->f_50 != 0u)
    {
        ebp = ((struct o_102b5580_v94 *)esi)->f_44;
    }
    else
    {
        eax = ((struct o_102b5580_v94 *)esi)->f_50;
        ebp = ((struct o_102b5580_v94 *)esi)->f_44;
    E_102b55b6:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-32) SqMem_AllocZeroed(ebp, 0xcu, (uintptr_t)(&g_103c1fb0), 0xb4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        ((struct o_102b5580_v110 *)esi)->f_50 = t3;
    }
E_102b55ce:;
    if (((struct o_102b5580_v111 *)esi)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b5580_v111 *)esi)->f_34;
    E_102b55d9:;
        edi = ((struct o_10055780_v108 *)eax)->f_54;
    }
    else
    {
    E_102b55d5:;
        edi = 0u;
    }
E_102b55dc:;
    if (ebp == 0)
    {
        goto L_102b5649;
    }
    esi = ((struct o_102b5580_v110 *)esi)->f_50;
E_102b55e3:;
    ebx = esi;
    esi = (uint32_t)arg_0x4 + 4u;
L_102b55ed:;
E_102b55ed:;
    t4 = (uint32_t)edi + (((struct o_102b5580_v119 *)esi)->f_4 * 0xcu);
    t5 = (uint32_t)edi + (((struct o_102b5580_v119 *)esi)->f_0 * 0xcu);
    t6 = (uint32_t)edi + (((struct o_102b5580_v119 *)esi)[-1].f_8 * 0xcu);
    (sqshUtilMakeNormal(-36, (uintptr_t)((void *)(*out_ecx)), t4, ebx, t6, t5, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if (ebp != 1u)
    {
        ebx = (uint32_t)ebx + 0xcu;
        ebp = (uint32_t)ebp - 1u;
        esi = (uintptr_t)((((struct o_102b5580_v119 *)esi) + (1)));
        goto L_102b55ed;
    }
E_102b561e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102b5623:;
E_102b5623:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103c1fb0);
        t7 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    {
        l_1c.f_0 = (uintptr_t)(&g_103beac8);
        sq_debug_printf(-36, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
L_102b5649:;
E_102b5649:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef sqshUtilMakeNormal
#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriMeshCalcFaceNormals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) sqshTriMeshCalcFaceNormals(((a0) == 0x102b5592u ? 1u : (a0) == 0x102b559du ? 2u : (a0) == 0x102b55acu ? 3u : (a0) == 0x102b55b6u ? 4u : (a0) == 0x102b55ceu ? 5u : (a0) == 0x102b55d5u ? 6u : (a0) == 0x102b55d9u ? 7u : (a0) == 0x102b55dcu ? 8u : (a0) == 0x102b55e3u ? 9u : (a0) == 0x102b55edu ? 10u : (a0) == 0x102b561eu ? 11u : (a0) == 0x102b5623u ? 12u : (a0) == 0x102b5649u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102b5580_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
