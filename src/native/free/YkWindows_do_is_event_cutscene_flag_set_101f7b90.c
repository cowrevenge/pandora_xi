/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7b90 */
#define XI_TYPED
#include "YkWindows_do_is_event_cutscene_flag_set_101f7b90.h"
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"

/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
uintptr_t YkWindows_do_is_event_cutscene_flag_set(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_106638a0 *)&g_10662e98.f_a08)->f_0_1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_106638a0 *)&g_10662e98.f_a08)->f_0_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_106638a0 *)&g_10662e98.f_a08)->f_0_1;
        *out_edx = in_edx;
        t1 = CTkMenuMng_fn_10087070(-16, (uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if ((*(&g_10662e98.f_9f0)) != 0)
            {
                ecx = *(&g_10662e98.f_9f0);
                if (((uint8_t)(((struct o_100b2550_v1 *)ecx)->f_a51 + 1u)) < ((struct o_100b2550_v1 *)ecx)->f_a50)
                {
                    loc_4 = (l_4 & 0xffffff00u) | ((struct o_100b2550_v1 *)ecx)->f_a50;
                    loc_8 = (l_8 & 0xffffff00u) | ((uint8_t)(((struct o_100b2550_v1 *)ecx)->f_a51 + 1u));
                }
                else
                {
                    loc_4 = (l_4 & 0xffffff00u) | ((struct o_100b2550_v1 *)ecx)->f_a50;
                    loc_8 = (l_8 & 0xffffff00u) | ((uint8_t)(((struct o_100b2550_v1 *)ecx)->f_a51 + 1u));
                    loc_8 = ((uint32_t)loc_8) & 0xffffff00u;
                }
                t3 = ((struct o_100b2550_v1 *)ecx)->f_a4c;
                *out_eax = t3;
                *out_edx = loc_4;
                t4 = ((XI_AT(-24) YkWndMapMain_YkWndMapMain_Open_wrapper((struct o_101fb140_0 *)ecx, t3, loc_4, loc_8, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_fn_10087070
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_do_is_event_cutscene_flag_set(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWindows_do_is_event_cutscene_flag_set((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
