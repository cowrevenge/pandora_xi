/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234f90 */
#define XI_TYPED
#include "rand_wrapper_10234f90.h"
#include "fn_103149e0_103149e0.h"

uintptr_t rand_wrapper(uint32_t pnx_entry, void *self, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            goto E_10234fb2;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            goto E_10234fbc;
        default:
            break;
    }
E_10234f90:;
    t1 = (uint32_t)(XI_AT(-4) fn_103149e0(self, in_edx, out_edx));
    t2 = xi_divs(t1, g_10386c70[(int32_t)((uint32_t)arg2)]);
    t3 = xi_mods(t1, g_10386c70[(int32_t)((uint32_t)arg2)]);
    eax = t3 * 3u;
    ecx = (uintptr_t)((struct o_n18546 *)&g_10386a60.a_0[(int32_t)t3])->a_0[(int32_t)((uint32_t)arg2)];
    edx = (uintptr_t)arg1;
L_10234fb2:;
E_10234fb2:;
    t4 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t4;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10234fb2;
    }
E_10234fbc:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rand_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) rand_wrapper(((a0) == 0x10234fb2u ? 1u : (a0) == 0x10234fbcu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
