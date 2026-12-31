/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a7d0 */
#define XI_TYPED
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_get_entry_get_member_helper_102295d0.h"

uintptr_t KaListBox_KaListBox_get_entry(struct o_1022a7d0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
        goto L_1022a7e7;
    }
    if (((int32_t)arg1) >= ((int32_t)self->a_10[0].f_34))
    {
        eax = arg1;
        goto L_1022a7e7;
    }
    if ((((uint32_t)arg1 * 8u) + (uint32_t)self->a_10[0].f_10) != 0u)
    {
        eax = ((uint32_t)arg1 * 8u) + (uint32_t)self->a_10[0].f_10;
        goto L_1022a7ed;
    }
    eax = ((uint32_t)arg1 * 8u) + (uint32_t)self->a_10[0].f_10;
L_1022a7e7:;
    return 0xffffffffu;
L_1022a7ed:;
    if ((*((struct o_1003de40_1 **)eax)) != 0)
    {
        eax = (uintptr_t)(*((struct o_1003de40_1 **)eax));
        goto L_1022a7f9;
    }
    eax = (uintptr_t)(*((struct o_1003de40_1 **)eax));
    return 0xffffffffu;
L_1022a7f9:;
    t1 = (KaListBox_get_entry_get_member_helper((struct o_1003de40_v44 *)((struct o_1003de40_1 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (uint32_t)((int16_t)t1);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_get_entry(a0, a1, a2, a3) ((uint32_t)(uintptr_t)KaListBox_KaListBox_get_entry((struct o_1022a7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
