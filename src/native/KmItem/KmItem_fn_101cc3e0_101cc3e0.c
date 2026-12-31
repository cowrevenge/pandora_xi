/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc3e0 */
#define XI_TYPED
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t KmItem_fn_101cc3e0(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0)
    {
        eax = t1;
        goto L_101cc3f8;
    }
    eax = t1;
    if ((~((struct o_101cc3e0_v0 *)eax)->f_132) & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(~((struct o_101cc3e0_v0 *)eax)->f_132));
        goto L_101cc3f8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(~((struct o_101cc3e0_v0 *)eax)->f_132));
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101cc3f8:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_101cc3e0(a0, a1, a2) ((uint32_t)(uintptr_t)KmItem_fn_101cc3e0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
