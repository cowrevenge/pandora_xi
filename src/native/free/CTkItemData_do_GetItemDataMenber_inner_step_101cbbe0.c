/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbbe0 */
#define XI_TYPED
#include "CTkItemData_do_GetItemDataMenber_inner_step_101cbbe0.h"
#include "CTkItemData_do_GetItemDataMenber_inner_step_inner_step_101cbb80.h"

uintptr_t CTkItemData_do_GetItemDataMenber_inner_step(uint32_t arg2, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t arg_at_4;
    arg_at_4 = arg_0x4;
#endif
    uint32_t eax;
    struct o_101cbbe0_3 *ecx;
    if (((struct o_101cbbe0_3 *)arg_0x4) == 0)
    {
        goto L_101cbc07;
    }
    ecx = ((struct o_101cbbe0_3 *)arg_0x4);
    if (((int32_t)ecx->f_0) < 513)
    {
        goto L_101cbc07;
    }
    eax = ecx->f_0;
    if (((int32_t)eax) > 515)
    {
        goto L_101cbc07;
    }
    arg_0x4 = (uintptr_t)(&ecx->p_10);
    arg_at_4 = (uintptr_t)(&ecx->p_10);
    return CTkItemData_do_GetItemDataMenber_inner_step_inner_step((struct o_101cbb80_0 *)(&ecx->p_10), in_edx);
L_101cbc07:;
    return arg2;
    return eax;
}

#undef arg_at_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetItemDataMenber_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkItemData_do_GetItemDataMenber_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
