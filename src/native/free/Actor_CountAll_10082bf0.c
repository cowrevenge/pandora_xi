/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_CountAll_10082bf0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

uint32_t Actor_CountAll(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiActor_GetHead(eax, 0u, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        esi = 0u;
        goto L_10082c08;
    }
    eax = t1;
    edx = t2;
    esi = 0u;
L_10082bfc: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (XiActor_GetNext(XI_CAST(uint32_t *, eax), eax, eax, edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = esi + 1u;
        goto L_10082bfc;
    }
    edx = t4;
    esi = esi + 1u;
L_10082c08: ;
    *out_edx = edx;
    return esi;
    return eax;
}
