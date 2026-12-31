/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102352d0 */
#define XI_TYPED
#include "Create_wraps_rand_102352d0.h"
#include "fn_103149e0_103149e0.h"

uint32_t Create_wraps_rand(void *self, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (uint32_t)(XI_AT(-4) fn_103149e0(self, in_edx, &pnx_callee_edx));
    t2 = xi_divs(t1, g_103873dc[(int32_t)((uint32_t)arg2)]);
    t3 = xi_mods(t1, g_103873dc[(int32_t)((uint32_t)arg2)]);
    eax = (uint32_t)arg2 + (t3 * 7u);
    ecx = (uintptr_t)((struct o_n17161 *)&g_10386c88.a_0[(int32_t)t3])->a_0[(int32_t)((uint32_t)arg2)];
    edx = (uintptr_t)arg1;
L_102352f7:;
    t4 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (eax & 0xffffff00u) | t4;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_102352f7;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Create_wraps_rand(a0, a1, a2, a3, a4) (XI_SP(a4) Create_wraps_rand((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
