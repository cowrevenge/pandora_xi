/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x053_systemmes_100a2000.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t recv_0x053_systemmes(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (120));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-76), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
    *out_eax = t4 & 0xffffff00u;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x54u;
    t6 = pnx_gcall_at(pnx_esp, 0x100a1ab0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t3));
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return 0u;
}
