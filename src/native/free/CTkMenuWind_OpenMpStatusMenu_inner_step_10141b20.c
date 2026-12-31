/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141b20 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_10141b20.h"

/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(a0) (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(uintptr_t *);
#endif
/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step() ((uintptr_t)(uint32_t)(CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step)())
#else
extern uintptr_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step(void);
#endif
/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(a0) ((uintptr_t)(uint32_t)(CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(uintptr_t);
#endif
void CTkMenuWind_OpenMpStatusMenu_inner_step(uint32_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    edi = (uintptr_t)(&g_1057825c);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_104dfd98 != 0)
    {
        g_1057825c.f_0_2 = (uint16_t)0u;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t1 = (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        *((uint16_t *)&g_1057825c.p_2) = (uint16_t)((uint16_t)t1);
        *out_edx = t3;
        t4 = ((uint32_t)CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step());
        t5 = (*out_edx);
        g_10578260 = (uint8_t)((uint8_t)t4);
        edi = (uintptr_t)(&g_10578262);
        eax = 0u;
        ecx = 6u;
        while (ecx)
        {
            *((uint32_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_ecx = ecx;
        *out_edx = t5;
        t6 = ((uint32_t)CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(eax));
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        g_1057827a.a_0[0] = (uint8_t)((uint8_t)t6);
        t9 = ((uint32_t)CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(1u));
        *(&g_1057827a.a_0[1]) = (uint8_t)((uint8_t)t9);
    }
    return;
}

#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a
#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step
#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenMpStatusMenu_inner_step(a0, a1, a2, a3, a4) CTkMenuWind_OpenMpStatusMenu_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
