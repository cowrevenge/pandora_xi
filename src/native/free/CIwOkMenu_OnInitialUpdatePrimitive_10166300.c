/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10166300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwOkMenu_OnInitialUpdatePrimitive_10166300.h"
#include "CTkMenuCtrlData_CenteringWindow_1011acc0.h"

uint32_t CIwOkMenu_OnInitialUpdatePrimitive(struct o_10164430_0 *self, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_10164350_t3 *t1;
    (*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
    (*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    (*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_86 = (uint8_t)0u;
    t1 = *(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_84 = (uint8_t)0u;
    *out_edx = (uintptr_t)t1;
    return (uint32_t)(XI_AT(0) CTkMenuCtrlData_CenteringWindow((struct o_1011acc0_0 *)(*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, reg_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) CIwOkMenu_OnInitialUpdatePrimitive((struct o_10164430_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
