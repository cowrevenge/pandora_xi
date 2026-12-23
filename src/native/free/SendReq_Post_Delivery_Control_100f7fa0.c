/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

uint32_t SendReq_Post_Delivery_Control(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)arg1 < 13)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    if ((int32_t)arg1 <= 14) goto L_100f7fb8;
    if (arg1 != 0xfu)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
L_100f7fbc: ;
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x100f7bc0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), 0xffffffffu, 0xffffffffu, 0xffffffffu);
    if (t1 != 0u)
    {
        eax = (t1 & 0xffffff00u) | 1u;
        goto L_100f7fd3;
    }
    eax = (t1 & 0xffffff00u) | 1u;
L_100f7fd1: ;
    eax = eax & 0xffffff00u;
L_100f7fd3: ;
    return eax;
L_100f7fb8: ;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    goto L_100f7fbc;
    return eax;
}
