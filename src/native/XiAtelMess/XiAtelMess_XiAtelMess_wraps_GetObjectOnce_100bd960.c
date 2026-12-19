/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_100bd960.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "XiAtelMess_fn_10223930_10223930.h"

void XiAtelMess_XiAtelMess_wraps_GetObjectOnce(struct XiAtelMess *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int16_t)arg1 < 4352)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    t1 = (uint32_t)(int16_t)eax + 0x200u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (XiAtelMess_fn_10223930(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    FsWordCategory_do_GetCell(XI_CAST(unsigned char *, t1), t1, 0u);
    return;
}
