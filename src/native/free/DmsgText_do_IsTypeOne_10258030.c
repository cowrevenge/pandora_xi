/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_IsTypeOne_10258030.h"
#include "DmsgText_IsTypeOne_10258000.h"
#include "DmsgText_IsTypeRange_10258010.h"

uint32_t DmsgText_do_IsTypeOne(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
    t1 = (DmsgText_IsTypeOne(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if (t1 != 0u)
    {
        edx = t3;
        goto L_1025804f;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = DmsgText_IsTypeRange(XI_CAST(uint32_t *, edx), eax, edx, &pnx_callee_edx);
    t5 = in_edx;
    if (t4 != 0u)
    {
        edx = t5;
        goto L_1025804f;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
L_1025804f: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
