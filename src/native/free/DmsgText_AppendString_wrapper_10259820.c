/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendString_wrapper_10259820.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_inner_step_10259020.h"

uint32_t DmsgText_AppendString_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 != 0xffffffffu) goto L_10259832;
    return 0u;
L_10259832: ;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (DmsgText_AppendString_wrapper_inner_step(arg1, arg2, arg3, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u));
    return t3;
    return 0u;
}
