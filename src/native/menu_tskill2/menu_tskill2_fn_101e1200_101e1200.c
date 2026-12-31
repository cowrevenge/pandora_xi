/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1200 */
#define XI_TYPED
#include "menu_tskill2_fn_101e1200_101e1200.h"

uintptr_t menu_tskill2_fn_101e1200(struct o_101e1200_0 *arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg1->f_6_2 == 0u)
    {
        eax = in_eax;
        goto L_101e122c;
    }
    if (arg1->f_a_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_a_1;
        goto L_101e122c;
    }
    eax = 2u;
    ecx = (uintptr_t)(&arg1->f_c);
L_101e121a:;
    if (((int16_t)((struct o_101e1200_v6 *)ecx)->f_0) < 0)
    {
        goto L_101e122c;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 10)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)((((struct o_101e1200_v6 *)ecx) + (1)));
        goto L_101e121a;
    }
    eax = (uint32_t)eax + 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e122c:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e1200(a0, a1) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e1200((struct o_101e1200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
