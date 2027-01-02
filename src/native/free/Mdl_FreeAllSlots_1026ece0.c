/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ece0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ClearSlotFlags_1026ee20.h"
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "SceneRecord_ClearCurrentField4_102738c0.h"
#include "SceneRecord_ClearGroupField4_10273890.h"
#include "sqmdModelFindDMBHdr_10277ad0.h"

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
uint32_t Mdl_FreeAllSlots(void *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    void *t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    SceneRecord_ClearGroupField4(1u);
    t1 = 0u;
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    SceneRecord_ClearGroupField4(2u);
    t4 = 0u;
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    SceneRecord_ClearCurrentField4();
    t7 = 0u;
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    Mdl_ClearSlotFlags();
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)g_1099aecc) <= 0)
    {
        edx = t11;
    }
    else
    {
        ecx = (uintptr_t)t10;
        edx = t11;
        loc_4 = g_1099aecc;
        ebp = 0xffffffffu;
        esi = 0u;
        edi = 0u;
        loc_8 = 0u;
    L_1026ed1e:;
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) != 0u)
        {
            ebx = (uintptr_t)(((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
            esi = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)esi))));
            if ((((struct o_1026e480_v71 *)esi)->f_0_4 & 0x20u) == 0u)
            {
                eax = ((struct o_1026e480_v71 *)esi)->f_0_4;
                goto L_1026ed72;
            }
            eax = ((struct o_1026e480_v71 *)esi)->f_0_4;
            if (((int32_t)ebp) < 0)
            {
                goto L_1026ed90;
            }
            *out_ebx = ebx;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_18.f_0 = in_edi;
                t12 = sq_debug_printf(-32, (uintptr_t)(&g_103b1a2c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1a2c));
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            *out_ebx = ebx;
            *out_ecx = t13;
            *out_edx = t14;
            {
                l_24.f_0 = edi;
                sq_debug_printf(-44, (uintptr_t)(&g_103b1a0c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1a0c));
            }
            t15 = ((void *)(*out_ecx));
            t16 = (*out_edx);
            if (!((((struct o_1026e480_v71 *)esi)->f_0_4 >> 8u) & 1u))
            {
                eax = ((struct o_1026e480_v71 *)esi)->f_0_4;
                ecx = (uintptr_t)t15;
                edx = t16;
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_18.f_0 = in_edi;
                    l_14.f_0 = in_esi;
                    l_10.f_0 = in_ebp;
                    l_c.f_0 = in_ebx;
                    ((XI_AT(-32) sqmdModelFindDMBHdr(((void *)(*out_ecx)), (struct o_1026ece0_v112 **)ebx, reg_ebp, (*out_ebx), reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t17 = ((void *)(*out_ecx));
                t18 = (*out_edx);
                ecx = (uintptr_t)t17;
                edx = t18;
            }
            else
            {
                ecx = (uintptr_t)t15;
                edx = t16;
                ((struct o_1026ece0_v27 *)ebx)->f_0_4 = 0u;
            }
        L_1026ed8a:;
            g_1099aecc = (uint32_t)((uint32_t)g_1099aecc - 1u);
        }
    L_1026ed90:;
        if (((int32_t)(edi + 1u)) < ((int32_t)loc_4))
        {
            esi = loc_8 + 0xacu;
            edi = edi + 1u;
            loc_8 = loc_8 + 0xacu;
            goto L_1026ed1e;
        }
    }
    if (((int32_t)g_1099aecc) > 0)
    {
        ebx = 0u;
        edi = 0u;
    L_1026edbd:;
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)edi) * XI_BY(1, 5)))) != 0u)
        {
            eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)edi) * XI_BY(1, 5)));
            ecx = g_1099aed0;
            esi = (uintptr_t)(((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)edi) * XI_BY(1, 5)));
            if (((uint32_t)((struct o_1026ece0_v82 *)eax)->f_a8 & 0x8000u) == 0u)
            {
                loc_1c = 1u;
            }
            else
            {
                loc_1c = 2u;
            }
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                l_18.f_0 = in_edi;
                l_14.f_0 = in_esi;
                l_10.f_0 = in_ebp;
                l_c.f_0 = in_ebx;
                t21 = ((XI_AT(-36) SceneCamera_ApplySceneToModel((void *)(*out_ecx), (struct o_1024d6d0_v37 *)eax, loc_1c, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t22 = (uintptr_t)((void *)(*out_ecx));
            *out_ebx = ebx;
            *out_edx = ((struct o_1026ece0_v27 *)esi)->f_0_4;
            t23 = ((struct o_1026ece0_v27 *)esi)->f_0_4;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-36) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)t23, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (struct o_10273830_11 *)t23, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t24 = (*out_edx);
            edx = t24;
        }
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)g_1099aecc))
        {
            ebx = (uint32_t)ebx + 1u;
            edi = edi + 0xacu;
            goto L_1026edbd;
        }
    }
    *out_ebx = in_ebx;
    return 0u;
L_1026ed72:;
    if (!((((uint32_t)eax) >> 8u) & 1u))
    {
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_ebx;
            ((XI_AT(-32) sqmdModelFindDMBHdr(((void *)(*out_ecx)), (struct o_1026ece0_v112 **)ebx, reg_ebp, (*out_ebx), reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        ecx = (uintptr_t)t19;
        edx = t20;
    }
    else
    {
        ((struct o_1026ece0_v27 *)ebx)->f_0_4 = 0u;
    }
    ebp = edi;
    goto L_1026ed8a;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_FreeAllSlots(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) Mdl_FreeAllSlots((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
