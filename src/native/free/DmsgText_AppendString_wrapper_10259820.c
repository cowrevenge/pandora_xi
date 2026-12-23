/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendString_wrapper_10259820.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_inner_step_10259020.h"

uint32_t DmsgText_AppendString_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 != 0xffffffffu) goto L_10259832;
    return 0u;
L_10259832: ;
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (DmsgText_AppendString_wrapper_inner_step(arg1, arg2, arg3, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return t3;
    return 0u;
}
