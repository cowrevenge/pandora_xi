/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_do_free_lists_shared_step_a_wrapper_10087cf0.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uint32_t YkWndClinkItem_do_free_lists_shared_step_a_wrapper(uint32_t sp0, uint32_t param1, uint32_t param2, uint32_t edx, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax = XiAtelMess_fn_10087cb0(param2);

    /* Original: add esp, 4 after the cdecl call. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    if (eax == 0u)
    {
        /* Original: xor al, al; ret.
           eax is already zero here, so this leaves eax == 0 and preserves
           the high bits (which are also zero). edx is whatever FUN_10087cb0
           left in it. */
        eax = 0u;
        return eax;
    }

    /* Original: mov dword ptr [esp + 8], eax; jmp 0x10087d10.
       Reproduce the stack write, then tail-call with the updated second
       argument. */
    arg_0x8 = (uint32_t)(eax);

    eax = XiEvent_read_password_digits_shared_step(param1, eax, 0u, eax);

    /* FUN_10087d10 ends in a bare ret, so this function returns with 0 bytes
       popped by itself. */
    return eax;
    return eax;
}
