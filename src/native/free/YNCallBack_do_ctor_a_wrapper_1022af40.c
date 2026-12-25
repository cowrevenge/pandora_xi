/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022af40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_do_ctor_a_wrapper_1022af40.h"
#include "YNCallBack_do_ctor_a_1022ae40.h"

uint32_t YNCallBack_do_ctor_a_wrapper(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* Original sets these before the call; the callee may observe them. */
    *out_eax = arg3;
    *out_edx = arg1;

    /*
     * Original stack at the call:
     *   [esp]     = arg1
     *   [esp + 4] = arg2
     *   [esp + 8] = arg3
     *   ecx       = arg0
     *
     * The callee ends in `ret 12`, so it pops the three stack arguments.
     */
    *out_eax = (YNCallBack_do_ctor_a(0u, XI_CAST(unsigned char *, arg0), arg1, arg2, arg3, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* eax and edx are whatever the callee left there. */
    return (*out_eax);
    return 0u;
}
