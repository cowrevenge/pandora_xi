/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_clearMacro_101a2a90.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

uint32_t FsMacroContainer_clearMacro(unsigned char *self, uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0) goto L_101a2ab3;
    if ((int32_t)arg1 >= 20) goto L_101a2ab3;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ClearRecord6x3D((uint32_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u)), 0u));
    return (t1 & 0xffffff00u) | 1u;
L_101a2ab3: ;
    return arg1 & 0xffffff00u;
    return 0u;
}
