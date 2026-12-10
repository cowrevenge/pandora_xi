/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacro_getName_101a19a0.h"

uint32_t FsMacroContainer_getName(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_101a1c57;
    }
    if ((int32_t)arg1 >= 20)
    {
        edx = in_edx;
        goto L_101a1c57;
    }
    *out_edx = arg1 * 0x60u - arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((FsMacro_getName((uint32_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101a1c59;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_101a1c59;
L_101a1c57: ;
    eax = 0u;
L_101a1c59: ;
    *out_edx = edx;
    return eax;
    return eax;
}
