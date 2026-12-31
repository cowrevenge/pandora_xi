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
uintptr_t menu_link_make_comlink(void *self, uintptr_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    uintptr_t a_4;
    a_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_4 = in_esi;
    l_8 = arg1;
    l_c = 0u;
    l_10 = 0u;
    l_14 = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t1 = gcGroupComlinkActiveGet((uintptr_t)self, arg1, (uintptr_t)(&a_4), 0u, 0u, eax, out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
        l_8 = 0u;
        l_c = arg1;
        t4 = gcGroupComlinkMakeSet(((void *)(*out_ecx)), arg1, 0u, edx, &pnx_callee_eax, out_ecx, out_edx);
        if (((uint8_t)t4) != 0u)
        {
            if ((*(&g_10662e98.f_688)) != 0)
            {
                eax = *(&g_10662e98.f_688);
                ((struct o_101d1e90_v156 *)eax)->f_65 = (uint8_t)(((struct o_101d1e90_v156 *)eax)->f_65 | 2u);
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
#define menu_link_make_comlink(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_link_make_comlink((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
