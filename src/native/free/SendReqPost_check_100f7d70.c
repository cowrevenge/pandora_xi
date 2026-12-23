/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_check_100f7d70.h"

uint32_t SendReqPost_check(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)arg1 < -1) goto L_100f7d7e;
    if ((int32_t)arg1 <= 2)
    {
        eax = arg1;
        goto L_100f7d81;
    }
L_100f7d7e: ;
    eax = 0xffffffffu;
L_100f7d81: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x100f7bc0u, 0x0u, 0u, 0u, 0u, 4u, 5u, (uint32_t)(uintptr_t)(eax), 0xffffffffu, 0xffffffffu);
    return (t1 & 0xffffff00u) | t1 != 0u;
    return eax;
}
