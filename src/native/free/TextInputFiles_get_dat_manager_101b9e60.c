/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_get_dat_manager_101b9e60.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_Construct_101ba180.h"

uint32_t TextInputFiles_get_dat_manager(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10662db4u)) != 0u) goto L_101b9e8c;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0xcu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_101b9e84;
    eax = t1;
    edx = t2;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (TextInputFiles_Construct(XI_CAST(uint32_t *, eax)), 0u);
    XI_GLOBAL(uint32_t, 0x10662db4u) = (uint32_t)(t3);
;
    return t3;
L_101b9e84: ;
    XI_GLOBAL(uint32_t, 0x10662db4u) = (uint32_t)(0u);
;
    return 0u;
L_101b9e8c: ;
    return 0u;
    return eax;
}
