/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetSCItemNamePtrKansi_100b2550.h"
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"

uint32_t GetSCItemNamePtrKansi(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        goto L_100b255d;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_100b255d: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndMapMain_fn_101f9a20(XI_CAST(struct YkWndMapMain *, ecx), arg1, arg1, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    return t1;
    return 0u;
}
