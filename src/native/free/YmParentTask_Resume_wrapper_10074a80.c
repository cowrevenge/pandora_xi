/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmParentTask_Resume_wrapper_10074a80.h"
#include "YmParentTask_Resume_10074a50.h"

void YmParentTask_Resume_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld16(self + (34)) == 0u)
    {
        eax = in_eax;
    edx = (uint32_t)(uintptr_t)(self);
        goto L_10074a97;
    }
    eax = in_eax;
    edx = (uint32_t)(uintptr_t)(self);
L_10074a89: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (YmParentTask_Resume(XI_CAST(unsigned char *, edx), eax, edx, edx, &pnx_callee_edx), 0u);
    t2 = in_edx;
    if (xi_ld16(XI_PTR(unsigned char *, t2) + (34)) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10074a89;
    }
    eax = t1;
    edx = t2;
L_10074a97: ;
    *out_edx = edx;
    return;
}
