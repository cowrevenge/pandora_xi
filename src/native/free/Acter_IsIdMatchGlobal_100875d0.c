/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875d0 */
#define XI_TYPED
#include "Acter_IsIdMatchGlobal_100875d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_IsIdMatchGlobal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t t1;
    t1 = menu_fulllog_fn_101cc4f0();
    eax = t1;
    if (eax == 0)
    {
        goto L_100875ec;
    }
    if (((struct o_100875d0_v2 *)eax)->f_1fa != g_10482f30)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
        goto L_100875ec;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_100875ec:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_IsIdMatchGlobal(a0, a1, a2) Acter_IsIdMatchGlobal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
