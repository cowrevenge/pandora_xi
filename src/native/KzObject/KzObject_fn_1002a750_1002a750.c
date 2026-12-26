/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002a750_1002a750.h"
#include "KzObject_fn_10026e10_10026e10.h"
#include "KzObject_fn_1002a780_1002a780.h"

void KzObject_fn_1002a750(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (KzObject_fn_10026e10(arg2, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t1 = (*out_edx);
    (KzObject_fn_1002a780(XI_PTRP(struct KzObject *, self), arg1, arg2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
