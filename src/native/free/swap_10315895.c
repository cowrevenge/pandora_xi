/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315895 */
#define XI_TYPED
#include "swap_10315895.h"

void swap(struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uintptr_t arg3, uintptr_t in_ebx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != arg2)
    {
        if (arg3 != 0)
        {
            eax = (uintptr_t)arg1;
            ecx = (uintptr_t)arg2;
            edx = (uint32_t)arg3 - 1u;
            ebx = in_ebx;
            esi = arg3;
        L_103158b1:;
            t1 = *((uint8_t *)eax);
            t2 = *((uint8_t *)ecx);
            *((uint8_t *)eax) = (uint8_t)((uint8_t)t2);
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)t1);
            if (esi != 1u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = (edx & 0xffffff00u) | t1;
                ebx = ((uint32_t)ebx & 0xffffff00u) | t2;
                esi = (uint32_t)esi - 1u;
                goto L_103158b1;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define swap(a0, a1, a2, a3) swap((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
