/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TsFindRangeRect_wrapper_10183460.h"
#include "TsFindRangeRect_10170f10.h"

uint32_t TsFindRangeRect_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u);
    edi = 0u;
L_1018346c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1018347e;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (TsFindRangeRect(XI_CAST(uint32_t *, esi + 0x44u), arg1, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10183489;
    }
    edx = t2;
L_1018347e: ;
    if ((int32_t)(edi + 1u) < 2)
    {
        esi = esi + 0x78u;
        edi = edi + 1u;
        goto L_1018346c;
    }
    eax = 0u;
L_10183489: ;
    *out_edx = edx;
    return eax;
    return eax;
}
