/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216c80 */
#define XI_TYPED
#include "menu_logic_small_10216c80.h"

/* not converted yet: menu_compare_small */
#ifdef XI_JUDGE32
#include "menu_compare_small_10216ca0.h"
#define menu_compare_small(a0, a1) (menu_compare_small)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void menu_compare_small(uintptr_t, uintptr_t);
#endif
void menu_logic_small(struct o_10063b50_r *param_1, struct o_10063b50_r *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (menu_compare_small((uintptr_t)param_1, (uintptr_t)param_2), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_logic_small(a0, a1, a2, a3) menu_logic_small((struct o_10063b50_r *)(uintptr_t)(a0), (struct o_10063b50_r *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
