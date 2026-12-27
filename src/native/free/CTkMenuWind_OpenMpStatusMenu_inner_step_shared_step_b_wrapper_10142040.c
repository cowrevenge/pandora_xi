/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142040 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper_10142040.h"

/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(a0) ((uintptr_t)(uint32_t)(CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(uintptr_t);
#endif
uintptr_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_1014204c;
    }
    loc_4 = 0u;
L_10142052:;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(loc_4));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return (uintptr_t)(&g_10370480.a_0[(uint8_t)t1]);
L_1014204c:;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_10142068;
    }
    loc_4 = 1u;
    goto L_10142052;
L_10142068:;
    return 0u;
    return 0u;
}

#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
