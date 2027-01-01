/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a51b0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_102a51b0.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_102a48c0.h"
#include "sqmoMayaChannelLoad_step_sqIOReadItems_102a53a0.h"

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
/* not converted yet: sqmoMayaChannelLoad_inner_step */
#ifdef XI_JUDGE32
#include "sqmoMayaChannelLoad_inner_step_102a5450.h"
#ifdef XI_STACK
#define sqmoMayaChannelLoad_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqmoMayaChannelLoad_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define sqmoMayaChannelLoad_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqmoMayaChannelLoad_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void sqmoMayaChannelLoad_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoMayaChannelLoad_inner_step(sp, ...) (sqmoMayaChannelLoad_inner_step)(__VA_ARGS__)
#endif
uintptr_t sqmoMayaChannelLoad(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_102a51b0_7 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102a51b0_7 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_102a51bc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a51d0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a51da;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_102a51e4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a51f3;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a51ff;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5213;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a521d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5227;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a522d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a523e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5245;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a524b;
        default:
            break;
    }
    l_54.f_0 = in_edi;
    if (arg_0x4 != 0)
    {
        edi = arg_0x4;
        goto L_102a51e4;
    }
E_102a51bc:;
    l_58.f_0 = 0x28cu;
    l_5c.f_0 = (uintptr_t)(&g_103bdbd4);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bdbd4);
        t1 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a51d0:;
    l_64.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
E_102a51da:;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0u;
L_102a51e4:;
E_102a51e4:;
    l_58.f_0 = edi;
    l_5c.f_0 = 1u;
    l_60.f_0 = 4u;
    l_64.f_0 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_54.f_0 = in_edi;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        (XI_AT(-104) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)edi, (uintptr_t)(&a_4), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_102a51f3:;
    if (((int32_t)arg_0x4) >= 2)
    {
        eax = arg_0x4;
        goto L_102a5227;
    }
    eax = arg_0x4;
E_102a51ff:;
    l_58.f_0 = 0x292u;
    l_5c.f_0 = (uintptr_t)(&g_103bdbd4);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bdbd4);
        t6 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102a5213:;
    l_64.f_0 = (uintptr_t)(&g_103bb53c);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103bb53c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb53c));
    }
E_102a521d:;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0u;
L_102a5227:;
E_102a5227:;
    l_58.f_0 = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-92) sqmoMayaChannelLoad_in_file_sqmoMayaChannel(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a51b0_7 *)pnx_callee_eax));
    }
    t10 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_102a522d:;
    l_5c.f_0 = edi;
    l_60.f_0 = 0x50u;
    l_64.f_0 = 1u;
    l_68.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)((struct o_102a51b0_7 *)eax);
    *out_ecx = (uintptr_t)(&l_50);
    *out_edx = edx;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        t11 = (XI_AT(-108) sqIOReadItems((void *)((struct o_100013c0_t3 *)(*out_ecx)), (struct o_100de9a0_0 *)edi, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)((struct o_102a51b0_7 *)eax);
    eax = t11;
E_102a523e:;
    l_6c.f_0 = edi;
    l_70.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_68.f_0 = (uintptr_t)(&l_50);
        l_64.f_0 = 1u;
        l_60.f_0 = 0x50u;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-116) sqmoMayaChannelLoad_step_sqIOReadItems(esi, edi, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102a5245:;
    l_74.f_0 = (uintptr_t)((struct o_102a51b0_v163 *)esi);
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = (uintptr_t)(&l_50);
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = (*out_eax);
        (sqmoMayaChannelLoad_inner_step(-120, 0x0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)((struct o_102a51b0_v163 *)esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
E_102a524b:;
    *out_esi = l_58.f_0;
    *out_edi = l_54.f_0;
    return esi;
}

#undef sq_debug_printf
#undef sqmoMayaChannelLoad_inner_step
#undef a_4
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqmoMayaChannelLoad(((a0) == 0x102a51bcu ? 1u : (a0) == 0x102a51d0u ? 2u : (a0) == 0x102a51dau ? 3u : (a0) == 0x102a51e4u ? 4u : (a0) == 0x102a51f3u ? 5u : (a0) == 0x102a51ffu ? 6u : (a0) == 0x102a5213u ? 7u : (a0) == 0x102a521du ? 8u : (a0) == 0x102a5227u ? 9u : (a0) == 0x102a522du ? 10u : (a0) == 0x102a523eu ? 11u : (a0) == 0x102a5245u ? 12u : (a0) == 0x102a524bu ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102a51b0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
