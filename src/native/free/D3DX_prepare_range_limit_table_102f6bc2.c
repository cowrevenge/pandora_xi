/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6bc2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_prepare_range_limit_table_102f6bc2.h"

void D3DX_prepare_range_limit_table(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102f6bf1u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f6bf1;
    case 0x102f6bfcu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f6bfc;
    default: break;
    }
E_102f6bc2:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_eax), 1u, 0x580u));
    xi_st32(XI_PTR(unsigned char *, in_eax) + (284), (uint32_t)(t2 + 0x100u));
    edi = t2;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = t2 + 0x100u;
L_102f6bf1: ;
E_102f6bf1:
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)eax));
    if ((int32_t)(eax + 1u) <= 255)
    {
        eax = eax + 1u;
        goto L_102f6bf1;
    }
    eax = eax + 1u;
E_102f6bfc:
    edi = edx + 0x100u;
    eax = 0xffffffffu;
    ecx = 0x60u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = edx + 0x280u;
    eax = 0u;
    ecx = 0x60u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = xi_ld32(XI_PTR(unsigned char *, in_eax) + (284));
    edi = edx + 0x400u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx + 0x80u;
    return;
}
