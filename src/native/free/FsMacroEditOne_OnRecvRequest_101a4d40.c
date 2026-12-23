/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_OnRecvRequest_101a4d40.h"
#include "TargetMenu_SetText_10150ce0.h"

void FsMacroEditOne_OnRecvRequest(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 8u) goto L_101a4d55;
    if (arg1 == 0x20u) goto L_101a4d55;
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a4d64;
    }
L_101a4d55: ;
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_101a4d64: ;
    *out_edx = edx;
    return;
}
