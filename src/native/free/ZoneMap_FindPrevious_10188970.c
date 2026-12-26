/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

uint32_t ZoneMap_FindPrevious(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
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
