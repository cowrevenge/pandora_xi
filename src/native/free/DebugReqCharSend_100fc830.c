/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugReqCharSend_100fc830.h"

uint32_t DebugReqCharSend(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x17u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100fc87b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)((uint16_t)arg4));
    xi_st16(XI_PTR(unsigned char *, eax) + (18), (uint16_t)((uint16_t)arg5));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg3));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x14u, 0u);
    return (t4 & 0xffffff00u) | 1u;
L_100fc87b: ;
    return eax & 0xffffff00u;
    return eax;
}
