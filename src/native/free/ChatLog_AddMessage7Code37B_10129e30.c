/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t ChatLog_AddMessage7Code37B(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)arg_0x4 < 0)
    {
        eax = arg_0x4;
        goto L_10129e73;
    }
    eax = arg_0x4;
    if ((int32_t)eax >= 201) goto L_10129e73;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    arg_0x4 = (uint32_t)(0x7bu);
    arg_0x5 = (uint32_t)(3u);
    arg_0x6 = (uint32_t)(0u);
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(7u, eax);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, 1u, 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
L_10129e73: ;
    return eax & 0xffffff00u;
    return eax;
}
