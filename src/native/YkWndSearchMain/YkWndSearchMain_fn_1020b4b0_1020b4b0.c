/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase_1020b4a0.h"

uint32_t YkWndSearchMain_fn_1020b4b0(struct YkWndSearchMain *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((int32_t)(((uint32_t)((int32_t)arg_0x4 >> 4u) & 0xfu) + 0xbu) >= 25) goto L_1020b4cb;
    eax = ((uint32_t)((int32_t)arg_0x4 >> 4u) & 0xfu) + 0xbu;
    arg_0x4 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((uint32_t)(uintptr_t)(self), in_edx, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_1020b4cb: ;
    return 0u;
    return eax;
}
