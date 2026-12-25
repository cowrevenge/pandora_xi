/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eded0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_cc8_wrapper_100eded0.h"
#include "sqPolconCheckMessageService_10310d12.h"

uint32_t pol_viewer_api_slot_cc8_wrapper(uint32_t pnx_entry, uint32_t in_eax, uint32_t *out_ecx)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100eded5u: eax = in_eax; goto E_100eded5;
    case 0x100eded9u: eax = in_eax; goto E_100eded9;
    case 0x100ededeu: eax = in_eax; goto E_100edede;
    case 0x100edee2u: eax = in_eax; goto E_100edee2;
    default: break;
    }
E_100eded0:
    t1 = (sqPolconCheckMessageService(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    eax = t1;
E_100eded5:
    if (eax == 0u) goto L_100edee2;
E_100eded9:
    if (eax == 1u) goto L_100edee2;
E_100edede:
    return 0xffffffffu;
L_100edee2: ;
E_100edee2:
    return 0u;
    return eax;
}
