/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_OnDestroyPrimitive_1019a930.h"
#include "gcConfSet2_100e46a0.h"

void FsMiscConfigMenu_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1019a936u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1019a936;
    case 0x1019a944u: eax = machine_eax; edx = machine_edx; goto E_1019a944;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = gcConfSet2(0u, t1, &pnx_callee_eax);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
E_1019a944:
    *out_edx = edx;
    return;
}
