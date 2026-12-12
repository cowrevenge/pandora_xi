/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x11D_jump_100a2720.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t send_0x11D_jump(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x11du, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100a275c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = machine_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (120));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, t4) + (116));
    xi_st16(XI_PTR(unsigned char *, esi) + (8), (uint16_t)((uint16_t)t7));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0xcu, 0u);
    return (t8 & 0xffffff00u) | 1u;
L_100a275c: ;
    return eax & 0xffffff00u;
    return eax;
}
