/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117f10 */
#define XI_TYPED
#include "CTkMenuCtrlData_logic_small_10117f10.h"

uintptr_t CTkMenuCtrlData_logic_small(struct o_10117f10_0 *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10005a40_v6471 **ecx;
    uint32_t t1;
    struct o_10005a40_v6471 *t2;
    uint32_t t3;
    if (self->f_c == 0)
    {
        goto L_10117f2c;
    }
    ecx = self->f_c;
    t1 = arg_0x8;
    t2 = *ecx;
    arg_0x8 = t1;
    t3 = arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    return XI_CALL_AT(0, (uintptr_t)t2->f_2c, 0x17u, (uintptr_t)t2, (uintptr_t)ecx, (uintptr_t)t3, 2u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8);
L_10117f2c:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_logic_small(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuCtrlData_logic_small((struct o_10117f10_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
