/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_pack_dos_time_101c8c90.h"
#include "sqLocalTime_101c8d10.h"

void YkZip_pack_dos_time(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (sqLocalTime(arg1, 0u, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_101c8cf9;
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    t5 = xi_ld16(XI_PTR(unsigned char *, eax) + (16));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (12));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)((t4 + 0x30u) << 9u | (t5 * 0x20u + 0x20u & 0x1e0u) | (t6 & 0x1fu))));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)(((xi_ld8(XI_PTR(unsigned char *, eax) + (4)) & 0x3fu) | xi_ld16(XI_PTR(unsigned char *, eax) + (8)) << 6u) << 5u | ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x1fu)) >> 1u) & 0x1fu))));
    return;
L_101c8cf9: ;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(0x21u));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(0u));
    return;
}
