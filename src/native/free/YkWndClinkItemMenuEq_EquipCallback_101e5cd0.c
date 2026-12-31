/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5cd0 */
#define XI_TYPED
#include "YkWndClinkItemMenuEq_EquipCallback_101e5cd0.h"

/* not converted yet: gcGroupComlinkActiveSet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveSet_100e95e0.h"
#ifdef XI_STACK
#define gcGroupComlinkActiveSet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define gcGroupComlinkActiveSet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t gcGroupComlinkActiveSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcGroupComlinkActiveSet(sp, ...) (gcGroupComlinkActiveSet)(__VA_ARGS__)
#endif
/* not converted yet: item_container_is_accessible */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_101cb7a0.h"
#define item_container_is_accessible(a0, a1) ((uintptr_t)(uint32_t)(item_container_is_accessible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t item_container_is_accessible(uintptr_t, uintptr_t);
#endif
uintptr_t YkWndClinkItemMenuEq_EquipCallback(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (g_10663558 == 1u)
        {
            eax = (in_eax & 0xffffff00u) | g_10663558;
            goto L_101e5ce6;
        }
        eax = (in_eax & 0xffffff00u) | g_10663558;
        if (((uint8_t)eax) != 2u)
        {
            edx = in_edx;
            goto L_101e5d56;
        }
    L_101e5ce6:;
        t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_10663559));
        *out_ecx = t1;
        *out_edx = in_edx;
        t2 = ((uint32_t)gcGroupComlinkActiveSet(-40, (*out_ecx), 1u, (uintptr_t)(&g_1037f448), 0u, 0u, 0u, eax, t1, arg1, edx, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            *out_ecx = ecx;
            *out_edx = g_10663559;
            t5 = g_10663559;
            t6 = ((uintptr_t *)item_container_is_accessible(t5, (uint8_t)arg1));
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            if (t6 == 0)
            {
                edx = t8;
            }
            else
            {
                eax = (uintptr_t)t6;
                ecx = t7;
                edx = t8;
                t9 = *((uintptr_t *)eax);
                ((struct o_10663514 *)&g_10663510.p_4)->f_0_1 = (uint8_t)g_10663558;
                *(&g_10663510.f_8) = t9;
                ((struct o_1066351c *)&g_10663510.p_c)->f_0_1 = (uint8_t)1u;
                ((struct o_1066351d *)&g_10663510.p_d)->f_0_1 = (uint8_t)0x3cu;
            }
            if (g_10663520 == 0)
            {
                eax = g_10663520;
            }
            else
            {
                eax = g_10663520;
                ((struct o_101d1e90_v156 *)eax)->f_65 = (uint8_t)(((struct o_101d1e90_v156 *)eax)->f_65 | 1u);
            }
        }
    }
L_101e5d56:;
    *out_edx = edx;
    return eax;
}

#undef gcGroupComlinkActiveSet
#undef item_container_is_accessible

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenuEq_EquipCallback(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndClinkItemMenuEq_EquipCallback((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
