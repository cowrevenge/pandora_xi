/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x03D_black_edit_100e0c30.h"

uint32_t send_0x03D_black_edit(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x3du, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100e0c45;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e0c45: ;
    esi = arg1;
    edi = eax + 4u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, eax) + (24), (uint8_t)((uint8_t)arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x1cu, 0u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
