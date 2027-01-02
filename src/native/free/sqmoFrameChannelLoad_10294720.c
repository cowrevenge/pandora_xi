/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294720 */
#define XI_TYPED
#include "sqmoFrameChannelLoad_10294720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "sqIOReadItems_10292420.h"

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
struct o_102851e0_v342 *sqmoFrameChannelLoad(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *machine_ebx, uintptr_t machine_edi, struct o_102851e0_v342 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    uint32_t l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    uint32_t l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    void *t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102851e0_v342 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_1029472c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294740;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029474a;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_10294754;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294763;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029476f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294783;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029478d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294797;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029479e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947af;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947bd;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947cb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947df;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947f1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102947ff;
        default:
            break;
    }
    l_54.f_0 = in_edi;
    if (arg_0x4 != 0)
    {
        edi = arg_0x4;
        goto L_10294754;
    }
E_1029472c:;
    l_58.f_0 = 0x1eeu;
    l_5c.f_0 = (uintptr_t)(&g_103bb558);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb558);
        t1 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10294740:;
    l_64.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
E_1029474a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0;
L_10294754:;
E_10294754:;
    l_58.f_0 = edi;
    l_5c.f_0 = 1u;
    l_60.f_0 = 4u;
    l_64.f_0 = (uintptr_t)(&arg_at_4);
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
        (XI_AT(-104) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uintptr_t)(&arg_at_4), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10294763:;
    if (((int32_t)arg_0x4) >= 4)
    {
        eax = arg_0x4;
        goto L_10294797;
    }
    eax = arg_0x4;
E_1029476f:;
    l_58.f_0 = 0x1f4u;
    l_5c.f_0 = (uintptr_t)(&g_103bb558);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb558);
        t6 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10294783:;
    l_64.f_0 = (uintptr_t)(&g_103bb614);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103bb614), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb614));
    }
E_1029478d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0;
L_10294797:;
E_10294797:;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-96) SqmoFrameChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102851e0_v342 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_1029479e:;
    l_60.f_0 = edi;
    l_64.f_0 = 0x50u;
    l_68.f_0 = 1u;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)((struct o_102851e0_v342 *)eax);
    *out_ecx = (uintptr_t)(&l_50);
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        t11 = (uint32_t)(XI_AT(-112) sqIOReadItems((void *)((struct o_100013c0_t3 *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t12;
    esi = (uintptr_t)((struct o_102851e0_v342 *)eax);
    eax = t11;
E_102947af:;
    l_70.f_0 = edi;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c = (uint32_t)((uint32_t)esi + 0x20u);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)esi + 0x20u;
    {
        l_6c.f_0 = (uintptr_t)(&l_50);
        l_68.f_0 = 1u;
        l_64.f_0 = 0x50u;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        t13 = (uint32_t)(XI_AT(-128) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uint32_t)esi + 0x20u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_102947bd:;
    l_80.f_0 = edi;
    l_84.f_0 = 1u;
    l_88.f_0 = 4u;
    l_8c = (uint32_t)((uint32_t)esi + 0x1cu);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_7c = l_7c;
        l_78.f_0 = 4u;
        l_74.f_0 = 1u;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = (uintptr_t)(&l_50);
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        (XI_AT(-144) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uint32_t)esi + 0x1cu, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
    ebx = (uint32_t)esi + 0x1cu;
E_102947cb:;
    l_90.f_0 = 0x201u;
    l_94.f_0 = (uintptr_t)(&g_103bb558);
    l_98.f_0 = 4u;
    l_9c.f_0 = ((struct o_10004ed0_0 *)ebx)->f_0;
    *out_eax = ((struct o_10004ed0_0 *)ebx)->f_0;
    *out_edx = edx;
    t18 = ((struct o_10004ed0_0 *)ebx)->f_0;
    {
        l_8c = l_8c;
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-160) SqMem_AllocZeroed(t18, 4u, (uintptr_t)(&g_103bb558), 0x201u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    edx = t20;
E_102947df:;
    t21 = *((uintptr_t *)ebx);
    ((struct o_10294720_v228 *)esi)->f_34 = eax;
    l_60.f_0 = edi;
    l_64.f_0 = t21;
    l_68.f_0 = 4u;
    l_6c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = t21;
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        t22 = (XI_AT(-112) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)edi, eax, 4u, t21, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
E_102947f1:;
    l_70.f_0 = edi;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c = (uint32_t)((uint32_t)esi + 0x24u);
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = 4u;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        (XI_AT(-128) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uint32_t)esi + 0x24u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
E_102947ff:;
    *out_ebx = l_58.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_54.f_0;
    return ((struct o_102851e0_v342 *)esi);
}

#undef sq_debug_printf
#undef arg_at_4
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoFrameChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) sqmoFrameChannelLoad(((a0) == 0x1029472cu ? 1u : (a0) == 0x10294740u ? 2u : (a0) == 0x1029474au ? 3u : (a0) == 0x10294754u ? 4u : (a0) == 0x10294763u ? 5u : (a0) == 0x1029476fu ? 6u : (a0) == 0x10294783u ? 7u : (a0) == 0x1029478du ? 8u : (a0) == 0x10294797u ? 9u : (a0) == 0x1029479eu ? 10u : (a0) == 0x102947afu ? 11u : (a0) == 0x102947bdu ? 12u : (a0) == 0x102947cbu ? 13u : (a0) == 0x102947dfu ? 14u : (a0) == 0x102947f1u ? 15u : (a0) == 0x102947ffu ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102851e0_v342 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
