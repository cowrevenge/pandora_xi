/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f87e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPreferenceSaveSend_100f87e0.h"
#include "gcPreferenceSaveSend_inner_step_a_10103dd0.h"

uint32_t gcPreferenceSaveSend(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x100fc3c0u, 0x0u, 0u, 0u, 0u, 3u, 0x8du, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100f8830;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = pnx_gcall(0x10103e10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0xcu), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg2));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t7 = gcPreferenceSaveSend_inner_step_a(arg1, arg2, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (62), (uint8_t)((uint8_t)t7));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t10 = pnx_gcall(0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x40u, 0u);
    return (t10 & 0xffffff00u) | 1u;
L_100f8830: ;
    return eax & 0xffffff00u;
    return eax;
}
