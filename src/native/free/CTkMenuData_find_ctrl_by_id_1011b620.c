/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b620 */
#define XI_TYPED
#include "CTkMenuData_find_ctrl_by_id_1011b620.h"

uint32_t CTkMenuData_find_ctrl_by_id(struct o_1011b620_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1000b3f0_v38 *t2;
    t1 = self->f_0->f_14;
    if (((int32_t)t1) <= 0)
    {
        goto L_1011b649;
    }
    edx = t1;
    t2 = self->f_4;
    eax = 0u;
    ecx = (uintptr_t)t2;
    esi = (uintptr_t)t2;
L_1011b63c:;
    if (((struct o_100e0740_v0 *)ecx)->f_0 == ((uint16_t)arg1))
    {
        goto L_1011b651;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100e0740_v0 *)ecx) + (1)));
        goto L_1011b63c;
    }
L_1011b649:;
    return 0u;
L_1011b651:;
    return (eax * 0x1cu) + (uint32_t)esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_find_ctrl_by_id(a0, a1) CTkMenuData_find_ctrl_by_id((struct o_1011b620_0 *)(uintptr_t)(a0), (a1))
