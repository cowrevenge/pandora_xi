/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmParentTask_Resume_wrapper_10074a80.h"
#include "YmParentTask_Resume_10074a50.h"

void YmParentTask_Resume_wrapper(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld16(self + (34)) == 0u)
    {
        eax = in_eax;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10074a97;
    }
    eax = in_eax;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10074a89: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YmParentTask_Resume(XI_CAST(unsigned char *, edx), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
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
