/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d050 */
#define XI_TYPED
#include "KaHelpMes_next_char_to_sq_1011d050.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t KaHelpMes_next_char_to_sq(uintptr_t self, uintptr_t *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = (menu_cnqframe_fn_1011c900(t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1011d072;
    }
    eax = t2;
    t5 = (*arg1) + 1u;
    t6 = ((struct o_100384b0_v27 *)(*arg1))->f_0_1;
    *arg1 = t5;
    return ((((uint32_t)eax) & 0xffff0000u) | t6) - 0x20u;
L_1011d072:;
    t7 = *arg1;
    t8 = Sjis_ToJisIndex(0u, (struct o_1000de20_2 *)t7, eax, ecx, out_edx);
    *arg1 = (uint32_t)((uint32_t)t7 + 2u);
    return t8;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_next_char_to_sq(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KaHelpMes_next_char_to_sq((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
