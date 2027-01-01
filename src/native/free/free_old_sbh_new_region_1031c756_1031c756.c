/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031c756 */
#define XI_TYPED
#include "free_old_sbh_new_region_1031c756_1031c756.h"

/* not converted yet: fn_10316dd0 */
#ifdef XI_JUDGE32
#include "fn_10316dd0_10316dd0.h"
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(fn_10316dd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t fn_10316dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t free_old_sbh_new_region_1031c756(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_1031c756_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1031c756_10 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1031c756_9 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c763;
        case 2:
            in_eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c76a;
        case 3:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c787;
        case 4:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7a7;
        case 5:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7bf;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7c8;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7d1;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7d6;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7df;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7e6;
        case 11:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c7fb;
        case 12:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c81d;
        case 13:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c83a;
        case 14:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c846;
        case 15:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c84f;
        case 16:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c86a;
        case 17:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c86e;
        case 18:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c87c;
        case 19:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c884;
        case 20:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c893;
        case 21:
            eax = (uintptr_t)((struct o_1031b616_v84 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031c895;
        default:
            break;
    }
    if (*((uintptr_t *)&g_103d09b8.f_10) != 0xffffffffu)
    {
        goto L_1031c76a;
    }
E_1031c763:;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_103d09b8);
L_1031c787:;
E_1031c787:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = g_10329228;
    t5 = (struct o_1031c756_9 *)((struct o_1031c756_9 *)(XI_CALL_AT(-16, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0x400000u, (uintptr_t)0x2000u, (uintptr_t)4u)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
        goto L_1031c87c;
    }
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = t7;
    ebp = t4;
    edi = (uintptr_t)t5;
E_1031c7a7:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-16, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x10000u, (uintptr_t)0x1000u, (uintptr_t)4u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_1031c86e;
    }
E_1031c7bf:;
    if (esi != (uintptr_t)(&g_103d09b8))
    {
    E_1031c7e6:;
        ((struct o_1031c756_v148 *)esi)->f_0 = (uintptr_t)(&g_103d09b8);
        ((struct o_1031c756_v148 *)esi)->f_4 = (struct o_n18958 *)(*((struct o_1031c8f0_v147 **)&g_103d09b8.f_4));
        *((struct o_1031c8f0_v147 **)&g_103d09b8.f_4) = (struct o_1031c8f0_v147 *)((struct o_1031c756_v148 *)esi);
        ((struct o_1031c756_v148 *)esi)->f_4->f_0 = (uintptr_t)((struct o_1031c756_v148 *)esi);
    }
    else
    {
    E_1031c7c8:;
        if (g_103d09b8.f_0 == 0)
        {
        E_1031c7d1:;
            g_103d09b8.f_0 = (struct o_n18957 *)(&g_103d09b8);
        }
    E_1031c7d6:;
        if ((*((struct o_1031c8f0_v147 **)&g_103d09b8.f_4)) == 0)
        {
        E_1031c7df:;
            *((struct o_1031c8f0_v147 **)&g_103d09b8.f_4) = (struct o_1031c8f0_v147 *)(&g_103d09b8);
        }
    }
E_1031c7fb:;
    ((struct o_1031c756_v153 *)esi)->f_14 = (uint32_t)((uint32_t)edi + 0x400000u);
    ((struct o_1031c756_v153 *)esi)->f_c = (uintptr_t)(&((struct o_1031c756_v153 *)esi)->p_98);
    ((struct o_1031c756_v153 *)esi)->f_10 = edi;
    ((struct o_1031c756_v153 *)esi)->f_8 = (uintptr_t)(&((struct o_1031c756_v153 *)esi)->a_18[0]);
    eax = (uintptr_t)(&((struct o_1031c756_v153 *)esi)->a_18[0]);
    ebp = 0u;
L_1031c81d:;
E_1031c81d:;
    t11 = (((((int32_t)ebp) >= 16) - 1u) & 0xf1u) - 1u;
    ((struct o_1031c756_v163 *)eax)->f_0 = t11;
    ((struct o_1031c756_v163 *)eax)->f_4 = 0xf1u;
    if (((int32_t)((uint32_t)ebp + 1u)) < 1024)
    {
        eax = (uintptr_t)((((struct o_1031c756_v163 *)eax) + (1)));
        ebp = (uint32_t)ebp + 1u;
        goto L_1031c81d;
    }
    eax = (uintptr_t)((((struct o_1031c756_v163 *)eax) + (1)));
    edx = t11;
E_1031c83a:;
    *out_edx = edx;
    fn_10316dd0(edi, 0u, 0x10000u, 0u, out_edx);
    t12 = (uint32_t)(*out_edx);
    edx = t12;
L_1031c846:;
E_1031c846:;
    if ((uint32_t)edi >= ((uint32_t)((struct o_1031c756_v177 *)esi)->f_10 + 0x10000u))
    {
        goto L_1031c86a;
    }
E_1031c84f:;
    ((struct o_1031c756_v178 *)edi)->f_f8 = (uint8_t)(((struct o_1031c756_v178 *)edi)->f_f8 | 0xffu);
    ((struct o_1031c756_v178 *)edi)->f_0 = (uintptr_t)(&((struct o_1031c756_v178 *)edi)->p_8);
    ((struct o_1031c756_v178 *)edi)->f_4 = 0xf0u;
    edi = (uintptr_t)((((struct o_1031c756_v178 *)edi) + (1)));
    goto L_1031c846;
L_1031c76a:;
E_1031c76a:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (struct o_1031c756_10 *)((struct o_1031c756_10 *)(XI_CALL_AT(-16, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)0x2020u)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        goto L_1031c893;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
    goto L_1031c787;
L_1031c86a:;
E_1031c86a:;
    eax = esi;
L_1031c895:;
E_1031c895:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1031c86e:;
E_1031c86e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(-16, (uintptr_t)g_1032922c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)0x8000u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
L_1031c87c:;
E_1031c87c:;
    if (esi != (uintptr_t)(&g_103d09b8))
    {
    E_1031c884:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)esi);
        t16 = (*out_edx);
        edx = t16;
    }
L_1031c893:;
E_1031c893:;
    eax = 0u;
    goto L_1031c895;
    return 0u;
}

#undef fn_10316dd0
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_old_sbh_new_region_1031c756(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) free_old_sbh_new_region_1031c756(((a0) == 0x1031c763u ? 1u : (a0) == 0x1031c76au ? 2u : (a0) == 0x1031c787u ? 3u : (a0) == 0x1031c7a7u ? 4u : (a0) == 0x1031c7bfu ? 5u : (a0) == 0x1031c7c8u ? 6u : (a0) == 0x1031c7d1u ? 7u : (a0) == 0x1031c7d6u ? 8u : (a0) == 0x1031c7dfu ? 9u : (a0) == 0x1031c7e6u ? 10u : (a0) == 0x1031c7fbu ? 11u : (a0) == 0x1031c81du ? 12u : (a0) == 0x1031c83au ? 13u : (a0) == 0x1031c846u ? 14u : (a0) == 0x1031c84fu ? 15u : (a0) == 0x1031c86au ? 16u : (a0) == 0x1031c86eu ? 17u : (a0) == 0x1031c87cu ? 18u : (a0) == 0x1031c884u ? 19u : (a0) == 0x1031c893u ? 20u : (a0) == 0x1031c895u ? 21u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1031c756_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
