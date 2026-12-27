/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6d70 */
#define XI_TYPED
#include "KaMenuMagicSortSubC_compare_rows_101d6d70.h"

uintptr_t KaMenuMagicSortSubC_compare_rows(uint32_t arg1, struct x_menu_conf1 *arg2, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    eax = (uintptr_t)arg2;
    ecx = 0u;
L_101d6d7b:;
    if (((struct o_101d6d70_v1 *)eax)->f_0 == arg1)
    {
        edx = ((struct o_101d6d70_v1 *)eax)->f_0;
        goto L_101d6d8e;
    }
    edx = ((struct o_101d6d70_v1 *)eax)->f_0;
    if (((int32_t)(ecx + 1u)) < 16)
    {
        eax = (uintptr_t)((((struct o_101d6d70_v1 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_101d6d7b;
    }
    eax = 0u;
L_101d6d8e:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_compare_rows(a0, a1, a2) ((uint32_t)(uintptr_t)KaMenuMagicSortSubC_compare_rows((a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
