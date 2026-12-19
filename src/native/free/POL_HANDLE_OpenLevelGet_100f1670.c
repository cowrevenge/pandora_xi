/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_HANDLE_OpenLevelGet_100f1670.h"

uint32_t POL_HANDLE_OpenLevelGet(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f167cu: eax = in_eax; edx = machine_edx; goto E_100f167c;
    case 0x100f168eu: eax = in_eax; edx = machine_edx; goto E_100f168e;
    case 0x100f169bu: eax = in_eax; edx = machine_edx; goto E_100f169b;
    case 0x100f16a2u: eax = in_eax; edx = machine_edx; goto E_100f16a2;
    case 0x100f16a9u: eax = in_eax; edx = machine_edx; goto E_100f16a9;
    default: break;
    }
E_100f1670:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-40)));
    t1 = pnx_gcall(0x10310070u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        goto L_100f16a9;
    }
    eax = t1;
    edx = t2;
E_100f167c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t3 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        goto L_100f16a9;
    }
E_100f168e:
    if (xi_ld32(pnx_sp0 + (-40)) & 1u) goto L_100f16a2;
    eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
E_100f169b:
    return 0xffffffffu;
L_100f16a2: ;
E_100f16a2:
    eax = xi_ld32(pnx_sp0 + (-16)) & 3u;
L_100f16a9: ;
E_100f16a9:
    return eax;
    return eax;
}
