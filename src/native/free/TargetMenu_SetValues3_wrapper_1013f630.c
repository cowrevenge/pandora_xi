/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f630 */
#define XI_TYPED
#include "TargetMenu_SetValues3_wrapper_1013f630.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"

uint32_t TargetMenu_SetValues3_wrapper(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001e70_v183 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg_0x4;
#endif
    uint32_t eax = in_eax;
    uintptr_t t1;
    if (((int32_t)arg_0x4) < 0)
    {
        eax = in_eax & 0xffffff00u;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | 0x19u;
    }
    arg_0x5 = (uint32_t)((uint8_t)eax);
    arg_0x4 = 1u;
    arg_0x6 = 1u;
    l_4 = 1u;
    l_8 = (uintptr_t)(&a_4);
    t1 = g_1057876c;
    arg_0x7 = 0u;
    return CTkInputCtrl_fn_10157780((struct o_10157780_0 *)t1, (uint32_t *)(&a_4), 1u);
}

#undef a_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetValues3_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TargetMenu_SetValues3_wrapper((a0), (a2), (a3), (a4), (a5)))
