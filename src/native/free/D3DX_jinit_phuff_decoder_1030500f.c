/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030500f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_phuff_decoder_1030500f.h"

void D3DX_jinit_phuff_decoder(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x50u));
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (404), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x10304d6cu));
    edi = t2 + 0x38u;
    eax = 0u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) << 8u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(t4));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (140), (uint32_t)(t6));
    if ((int32_t)t7 <= 0)
    {
        edx = 0u;
        goto L_1030506c;
    }
    eax = t6;
    edx = 0u;
    ebx = t6;
L_10305056: ;
    edi = ebx;
    eax = 0xffffffffu;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)))
    {
        edx = edx + 1u;
        ebx = ebx + 0x100u;
        goto L_10305056;
    }
    edx = edx + 1u;
L_1030506c: ;
    *out_edx = edx;
    return;
}
