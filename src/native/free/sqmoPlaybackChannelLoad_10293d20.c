/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293d20 */
#define XI_TYPED
#include "sqmoPlaybackChannelLoad_10293d20.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Create_10292510.h"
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
uintptr_t sqmoPlaybackChannelLoad(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_ebx, uintptr_t machine_edi, struct o_10293bc0_v107 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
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
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    uint32_t l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    uint32_t l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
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
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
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
    uint32_t t10;
    uint32_t t11;
    void *t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10293bc0_v107 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_10293d2c;
        case 2:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d40;
        case 3:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d4a;
        case 4:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_10293d54;
        case 5:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d63;
        case 6:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d6f;
        case 7:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d83;
        case 8:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d8d;
        case 9:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d97;
        case 10:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293d9e;
        case 11:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293daf;
        case 12:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293dbd;
        case 13:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293dcb;
        case 14:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293dd9;
        case 15:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293dea;
        case 16:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293df9;
        case 17:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293e0d;
        case 18:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293e24;
        case 19:
            eax = (uintptr_t)((struct o_10293bc0_v107 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293e3e;
        default:
            break;
    }
    l_54.f_0 = in_edi;
    if (arg_0x8 != 0)
    {
        edi = arg_0x8;
        goto L_10293d54;
    }
E_10293d2c:;
    l_58.f_0 = 0x560u;
    l_5c.f_0 = (uintptr_t)(&g_103bb254);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb254);
        t1 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10293d40:;
    l_64.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
E_10293d4a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0u;
L_10293d54:;
E_10293d54:;
    l_58.f_0 = edi;
    l_5c.f_0 = 1u;
    l_60.f_0 = 4u;
    l_64.f_0 = (uintptr_t)(&arg_at_8);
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
        (XI_AT(-104) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uintptr_t)(&arg_at_8), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10293d63:;
    if (((int32_t)arg_0x8) >= 3)
    {
        eax = arg_0x8;
        goto L_10293d97;
    }
    eax = arg_0x8;
E_10293d6f:;
    l_58.f_0 = 0x566u;
    l_5c.f_0 = (uintptr_t)(&g_103bb254);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb254);
        t6 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10293d83:;
    l_64.f_0 = (uintptr_t)(&g_103bb53c);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103bb53c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb53c));
    }
E_10293d8d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_54.f_0;
    return 0u;
L_10293d97:;
E_10293d97:;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-96) SqmoPlaybackChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10293bc0_v107 *)pnx_callee_eax));
    }
    t10 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_10293d9e:;
    l_60.f_0 = edi;
    l_64.f_0 = 0x50u;
    l_68.f_0 = 1u;
    l_6c.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)((struct o_10293bc0_v107 *)eax);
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
    esi = (uintptr_t)((struct o_10293bc0_v107 *)eax);
    eax = t11;
E_10293daf:;
    l_70.f_0 = edi;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c.f_0 = (uint32_t)((uint32_t)esi + 0x20u);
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
E_10293dbd:;
    l_80.f_0 = edi;
    l_84.f_0 = 1u;
    l_88.f_0 = 4u;
    l_8c = (uint32_t)((uint32_t)esi + 0x1cu);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_7c.f_0 = l_7c.f_0;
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
E_10293dcb:;
    l_90.f_0 = edi;
    l_94.f_0 = 1u;
    l_98.f_0 = 4u;
    l_9c = (uint32_t)((uint32_t)esi + 0x24u);
    *out_eax = (uint32_t)esi + 0x24u;
    *out_edx = edx;
    {
        l_8c = l_8c;
        l_88.f_0 = 4u;
        l_84.f_0 = 1u;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        t18 = (uint32_t)(XI_AT(-160) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, (uint32_t)esi + 0x24u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10293dd9:;
    l_60.f_0 = edi;
    l_64.f_0 = 1u;
    l_68.f_0 = 4u;
    l_6c.f_0 = (uint32_t)((uint32_t)esi + 0x30u);
    *out_eax = eax;
    *out_ecx = (uint32_t)esi + 0x30u;
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        t20 = (uint32_t)(XI_AT(-112) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)edi, (uint32_t)esi + 0x30u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = ((void *)(*out_ecx));
    eax = t20;
    ecx = (uintptr_t)t21;
E_10293dea:;
    l_70.f_0 = edi;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c.f_0 = arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = arg1;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = 4u;
        l_64.f_0 = 1u;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        (XI_AT(-128) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)edi, arg1, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
E_10293df9:;
    l_80.f_0 = 0x579u;
    l_84.f_0 = (uintptr_t)(&g_103bb254);
    l_88.f_0 = 4u;
    l_8c = *((uint32_t *)ebx);
    *out_eax = *((uint32_t *)ebx);
    *out_edx = edx;
    t24 = *((uint32_t *)ebx);
    {
        l_7c.f_0 = arg1;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = ((XI_AT(-144) SqMem_AllocZeroed(t24, 4u, (uintptr_t)(&g_103bb254), 0x579u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t26 = (uint32_t)(*out_edx);
    eax = t25;
    edx = t26;
E_10293e0d:;
    l_90.f_0 = 0x57au;
    l_94.f_0 = (uintptr_t)(&g_103bb254);
    l_98.f_0 = 4u;
    l_9c = *((uint32_t *)ebx);
    t27 = *((uint32_t *)ebx);
    ((struct o_10293d20_v297 *)esi)->f_38 = eax;
    *out_eax = eax;
    *out_ecx = t27;
    {
        l_8c = l_8c;
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-160) SqMem_AllocZeroed(t27, 4u, (uintptr_t)(&g_103bb254), 0x57au, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_ecx);
    eax = t28;
    ecx = t29;
E_10293e24:;
    t30 = ((struct o_100013c0_t3 *)ebx)->f_0;
    ((struct o_10293d20_v315 *)esi)->f_3c = eax;
    l_60.f_0 = 0x57bu;
    l_64.f_0 = (uintptr_t)(&g_103bb254);
    l_68.f_0 = 4u;
    l_6c.f_0 = t30;
    *out_eax = eax;
    {
        l_5c.f_0 = l_5c.f_0;
        pnx_callee_eax = (*out_eax);
        t31 = ((XI_AT(-112) SqMem_AllocZeroed(t30, 4u, (uintptr_t)(&g_103bb254), 0x57bu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t31;
E_10293e3e:;
    ((struct o_10293d20_v330 *)esi)->f_40 = eax;
    t32 = (*((uint32_t *)ebx)) << 2u;
    ((struct o_10293d20_v330 *)esi)->f_44 = t32;
    *out_ebx = l_58.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_54.f_0;
    return (uintptr_t)((struct o_10293d20_v330 *)esi);
}

#undef sq_debug_printf
#undef arg_at_8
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
#define sqmoPlaybackChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmoPlaybackChannelLoad(((a0) == 0x10293d2cu ? 1u : (a0) == 0x10293d40u ? 2u : (a0) == 0x10293d4au ? 3u : (a0) == 0x10293d54u ? 4u : (a0) == 0x10293d63u ? 5u : (a0) == 0x10293d6fu ? 6u : (a0) == 0x10293d83u ? 7u : (a0) == 0x10293d8du ? 8u : (a0) == 0x10293d97u ? 9u : (a0) == 0x10293d9eu ? 10u : (a0) == 0x10293dafu ? 11u : (a0) == 0x10293dbdu ? 12u : (a0) == 0x10293dcbu ? 13u : (a0) == 0x10293dd9u ? 14u : (a0) == 0x10293deau ? 15u : (a0) == 0x10293df9u ? 16u : (a0) == 0x10293e0du ? 17u : (a0) == 0x10293e24u ? 18u : (a0) == 0x10293e3eu ? 19u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10293bc0_v107 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
