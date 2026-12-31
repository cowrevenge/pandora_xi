/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_OnDestroyPrimitive_1019a930.h"
#include "gcConfSet2_100e46a0.h"

uint32_t FsMiscConfigMenu_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1019a936u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1019a936;
    case 0x1019a944u: eax = (*out_eax); edx = (*out_edx); goto E_1019a944;
    default: break;
    }
E_1019a930:
    if (xi_ld8(self + (60)) != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_1019a936:
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (56));
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = gcConfSet2(0u, t1, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_1019a944:
    *out_edx = edx;
    return eax;
}
