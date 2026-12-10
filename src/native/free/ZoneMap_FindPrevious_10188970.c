/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

uint32_t ZoneMap_FindPrevious(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (ZoneMap_GetCurrent(&pnx_callee_eax), 0u);
    t2 = in_edx;
    if (t1 == 0u) goto L_1018898b;
    eax = t1;
    edx = t2;
L_1018897e: ;
    if (eax == (uint32_t)(uintptr_t)(self)) goto L_1018898f;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1018897e;
    }
L_1018898b: ;
    return 0u;
L_1018898f: ;
    return edx;
    return eax;
}
