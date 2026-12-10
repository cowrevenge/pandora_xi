/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_setName_101a1c00.h"
#include "FsMacro_setName_101a1940.h"

uint32_t FsMacroContainer_FsMacroContainer_setName(struct FsMacroContainer *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0) goto L_101a1c26;
    if ((int32_t)arg1 >= 20) goto L_101a1c26;
    *out_edx = arg1 * 0x60u - arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = FsMacro_setName(XI_CAST(unsigned char *, arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), arg2, 0u, &pnx_callee_edx);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
L_101a1c26: ;
    return 0xffffffffu;
    return 0u;
}
