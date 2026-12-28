/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_100bd960.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "XiAtelMess_fn_10223930_10223930.h"

uint32_t XiAtelMess_XiAtelMess_wraps_GetObjectOnce(struct XiAtelMess *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiAtelMess_fn_10223930((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    return (uint32_t)(FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), t1, 0u, (pnx_esp - 0x8u)));
}
