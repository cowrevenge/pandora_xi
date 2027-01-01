/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8930 */
#define XI_TYPED
#include "fclose_do_mdlview_printf_to_output_inner_step_102a8930.h"

void fclose_do_mdlview_printf_to_output_inner_step(uintptr_t self, struct o_10004f10_18 *arg1, uint32_t arg2, uintptr_t in_edi)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0u)
    {
        eax = (uintptr_t)arg1;
        ecx = self;
        ebp = arg2;
        esi = (uintptr_t)arg1;
        edi = in_edi;
    L_102a8941:;
        t1 = ((struct o_100024f0_v27 *)eax)->f_0;
        t2 = ((struct o_100024f0_v27 *)eax)->f_1;
        *((uint16_t *)esi) = (uint16_t)((uint16_t)((t1 << 8u) | t2));
        if (ebp != 1u)
        {
            eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
            ecx = ((uint32_t)ecx & 0xffff0000u) | t1;
            ebp = ebp - 1u;
            esi = (uintptr_t)(((uint16_t *)esi) + (1));
            edi = ((uint32_t)edi & 0xffff0000u) | t2;
            goto L_102a8941;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fclose_do_mdlview_printf_to_output_inner_step(a0, a1, a2, a3) fclose_do_mdlview_printf_to_output_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
