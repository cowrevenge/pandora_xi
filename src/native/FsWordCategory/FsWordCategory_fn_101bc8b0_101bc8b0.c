/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_fn_101bc8b0_101bc8b0.h"

uint32_t FsWordCategory_fn_101bc8b0(struct FsWordCategory *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 != 0u) goto L_101bc8c0;
    return 1u;
L_101bc8c0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = t1;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t2 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
