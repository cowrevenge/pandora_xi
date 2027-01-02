/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b6a0 */
#define XI_TYPED
#include "XiZone_SetFile_1018b6a0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "SetDefault_9XiWeatherFP9XiWeather_native_1018b010.h"
#include "SqsSePlay_10072290.h"
#include "XiZone_SetCurrentArea_1018b8d0.h"
#include "pc_XiArea_RegionLoop_10186d00.h"

uintptr_t XiZone_SetFile(struct o_1018b6a0_0 *self, struct o_10001520_v178 *arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010d20_v859 *l_4;
    struct o_100013c0_t3 *arg_at_4;
    arg_at_4 = (struct o_100013c0_t3 *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    struct o_100013c0_t3 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_t3 **t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10010d20_v859 **t9;
    l_4 = (struct o_10010d20_v859 *)self;
    l_8.f_0 = in_esi;
    self->f_1ac = (uintptr_t)arg1;
    self->f_14 = (uintptr_t)arg1;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 != 0u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_9_1;
        }
        else
        {
            l_c.f_0 = 0u;
            l_10.f_0 = 0x2fu;
            l_14.f_0 = (uintptr_t)(&arg_at_4);
            *out_ecx = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(&arg_at_4);
            t1 = ((struct o_100013c0_t3 **)(XI_AT(-24) SqsSePlay((void *)((struct o_10001520_v178 *)(*out_ecx)), (struct x_XiDateTime *)(&arg_at_4), 0x2fu, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), out_edx)));
            t2 = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            t3 = (*out_edx);
            if ((*t1) == 0)
            {
                eax = (uintptr_t)(*t1);
                ecx = t2;
                edx = t3;
                goto L_1018b6e5;
            }
            eax = (uintptr_t)(*t1);
            ecx = t2;
            edx = t3;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
                goto L_1018b6e5;
            }
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
            l_c.f_0 = (uint32_t)(((uint32_t)eax) + 0x30u);
            loc_c = ((uint32_t)eax) + 0x30u;
            eax = ((uint32_t)eax) + 0x30u;
        L_1018b6e7:;
            *out_esi = (uintptr_t)self;
            *out_edx = edx;
            ((XI_AT(-16) SetDefault_9XiWeatherFP9XiWeather_native((void *)((struct o_10001520_v178 *)(*out_ecx)), (*out_edx), loc_c, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t4 = (*out_edx);
            edx = t4;
        }
        l_c.f_0 = 0x74616577u;
        l_10.f_0 = 5u;
        t5 = self->f_1ac;
        l_14.f_0 = t5;
        l_18.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = edx;
        t6 = ((struct o_100013c0_t3 **)CMoResource_FindInScope((uintptr_t *)(&arg_at_4), (struct o_10072430_1 *)t5, 5u, 0x74616577u));
        t7 = (*out_edx);
        if ((*t6) == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)(*t6);
            edx = t7;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                goto L_1018b744;
            }
            esi = ((struct o_100013c0_t3 *)eax)->f_0;
        L_1018b713:;
            l_c.f_0 = 0u;
            t8 = (XI_AT(-16) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)((struct o_1018b6a0_v46 *)esi), 0u, eax, edx, &pnx_callee_eax, out_edx));
            if (((struct o_1018b6a0_v46 *)esi)->f_8 == 0)
            {
                eax = t8;
                ecx = 0u;
            }
            else
            {
                eax = t8;
                esi = (uintptr_t)((struct o_1018b6a0_v46 *)esi)->f_8;
                ecx = ((struct o_100013c0_t3 *)esi)->f_0;
            }
            l_c.f_0 = 0u;
            l_10.f_0 = 5u;
            l_14.f_0 = ecx;
            l_18.f_0 = (uintptr_t)(&l_4);
            *out_edx = (uintptr_t)(&l_4);
            t9 = ((struct o_10010d20_v859 **)CMoResource_FindInScope((uintptr_t *)(&l_4), (struct o_10072430_1 *)ecx, 5u, 0u));
            t10 = (*out_edx);
            if ((*t9) == 0)
            {
                edx = t10;
                goto L_1018b744;
            }
            eax = (uintptr_t)(*t9);
            edx = t10;
            if (((struct o_10010d20_v859 *)eax)->f_0 != 0)
            {
                esi = ((struct o_10010d20_v859 *)eax)->f_0;
                goto L_1018b713;
            }
        }
    L_1018b744:;
        t11 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
        l_c.f_0 = t11;
        *out_eax = g_1065cb04;
        *out_edx = edx;
        t12 = g_1065cb04;
        {
            pnx_callee_ebx = reg_ebx;
            pnx_callee_edi = reg_edi;
            (XI_AT(-16) pc_XiArea_RegionLoop(g_10631f24, t11, (*out_eax), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
            t13 = 0u;
        }
        t14 = (*out_edx);
        l_c.f_0 = g_1065cb04;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (XiZone_SetCurrentArea((struct o_1018b8d0_0 *)g_1065cb04, g_1065cb04, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t15;
    }
    *out_esi = in_esi;
    return eax;
L_1018b6e5:;
    l_c.f_0 = 0u;
    loc_c = 0u;
    goto L_1018b6e7;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiZone_SetFile((struct o_1018b6a0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
