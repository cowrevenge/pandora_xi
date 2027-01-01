/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5c10 */
#define XI_TYPED
#include "menu_link_make_comlink_101e5c10.h"
#include "gcGroupComlinkMakeSet_100e96f0.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t menu_link_make_comlink(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10004eb0_0 a_4;
    a_4.f_0 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_4.f_0 = in_esi;
    l_8.f_0 = arg1;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t1 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)self, arg1, (uintptr_t)(&a_4), 0u, 0u, eax, out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
        l_8.f_0 = 0u;
        l_c.f_0 = arg1;
        t4 = gcGroupComlinkMakeSet(((void *)(*out_ecx)), arg1, 0u, edx, &pnx_callee_eax, out_ecx, out_edx);
        if (((uint8_t)t4) != 0u)
        {
            if (g_10663520 != 0)
            {
                eax = g_10663520;
                ((struct o_10140400_v598 *)eax)->f_65 = (uint8_t)(((struct o_10140400_v598 *)eax)->f_65 | 2u);
            }
        }
    }
    return eax;
}

#undef gcGroupComlinkActiveGet
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_make_comlink(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_link_make_comlink((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
