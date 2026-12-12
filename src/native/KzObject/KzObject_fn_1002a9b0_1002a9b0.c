/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "Skel_GetRecordAt_100351f0.h"

uint32_t KzObject_fn_1002a9b0(struct KzObject *self, uint32_t arg1)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (Skel_GetRecordAt(arg1, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), 0u, &pnx_callee_eax), 0u);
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
    return (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
