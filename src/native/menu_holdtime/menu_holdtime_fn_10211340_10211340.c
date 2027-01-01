/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211340 */
#define XI_TYPED
#include "menu_holdtime_fn_10211340_10211340.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndYesno_answer_no_1012cad0.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
void menu_holdtime_fn_10211340(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = (uintptr_t)g_10578188;
    t2 = ((uint32_t)menu_fep_fn_1011ba40(-4, t1, in_edx, reg_esi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        if (g_10578188->f_24_1 == 0u)
        {
            eax = (uintptr_t)g_10578188;
        }
        else
        {
            eax = (uintptr_t)g_10578188;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_10578188->f_24_1;
            *out_eax = eax;
            *out_edx = edx;
            t5 = (XI_AT(-4) SetMusicTrackVolume_B((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    YkWndYesno_answer_no((struct o_1012cad0_0 *)g_10578188);
    return;
}

#undef menu_fep_fn_1011ba40

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_fn_10211340(a0, a1, a2, a3) (XI_SP(a0) menu_holdtime_fn_10211340((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
