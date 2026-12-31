/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211010 */
#define XI_TYPED
#include "YkWndYesno_OnDrawCalc_10211010.h"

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
/* not converted yet: menu_holdtime_fn_10211340 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10211340_10211340.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10211340(sp, a1, a2, a3) (menu_holdtime_fn_10211340)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_holdtime_fn_10211340(sp, a1, a2, a3) (menu_holdtime_fn_10211340)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_holdtime_fn_10211340(uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10211340(sp, ...) (menu_holdtime_fn_10211340)(__VA_ARGS__)
#endif
uintptr_t YkWndYesno_OnDrawCalc(struct o_10211010_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    self->f_3c = (uint8_t)((uint8_t)arg1);
    if (((uint8_t)arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (self->f_40 == 0)
        {
            eax = self->f_40;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = (uintptr_t)g_10578188;
            t2 = menu_fep_fn_1011ba40(-8, t1, edx, 0u, out_edx, &pnx_callee_esi);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                edx = t4;
            }
            else
            {
                ecx = (uint32_t)t3;
                edx = t4;
                if (g_10578188->f_24 == 0u)
                {
                    eax = (uintptr_t)g_10578188;
                }
                else
                {
                    eax = (uintptr_t)g_10578188;
                    *out_eax = eax;
                    *out_edx = edx;
                    t5 = (menu_holdtime_fn_10211340(-8, out_eax, out_ecx, out_edx), (*out_eax));
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef menu_fep_fn_1011ba40
#undef menu_holdtime_fn_10211340

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndYesno_OnDrawCalc((struct o_10211010_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
