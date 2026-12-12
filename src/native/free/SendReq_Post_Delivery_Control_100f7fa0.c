/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

uint32_t SendReq_Post_Delivery_Control(uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f7bc0u)(arg1, 0xffffffffu, 0xffffffffu, 0xffffffffu);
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
