/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "Skel_GetRecordAt_100351f0.h"

uint32_t KzObject_fn_1002a9b0(struct KzObject *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (Skel_GetRecordAt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1002a9c6;
    }
    eax = t1;
    return eax;
L_1002a9c6: ;
    if (arg1 < 0x80u) goto L_1002a9d4;
    return 0u;
L_1002a9d4: ;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)));
    return eax;
}
