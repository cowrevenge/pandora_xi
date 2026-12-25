/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_PossibleCheck_wrapper_a_100f1790.h"
#include "POL_PossibleCheck_100f1410.h"

uint32_t POL_PossibleCheck_wrapper_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = POL_PossibleCheck(XI_CAST(unsigned char *, (*out_ecx)), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_100f17a2;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return 0xffffffffu;
L_100f17a2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a2cu))) + (752))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456a2cu))), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx));
    return eax;
}
