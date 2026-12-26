/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101531d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ReadArgCode_101531d0.h"
#include "TargetMenu_Read2Byte7Bit_101531b0.h"

uint32_t TargetMenu_ReadArgCode(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 1u)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - 1u;
        goto L_1015320a;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - 1u;
    if (ecx == 1u) goto L_101531f8;
    ecx = ecx - 1u;
    if (ecx != 1u)
    {
        eax = 0u;
        edx = arg2;
        goto L_10153223;
    }
    ecx = ecx - 1u;
    *out_edx = arg2 + 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (TargetMenu_Read2Byte7Bit(XI_CAST(uint32_t *, arg2 + 1u), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    *out_edx = t2;
    return 3u;
L_101531f8: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x7fu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    *out_edx = t3;
    return 2u;
L_1015320a: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3 + (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x7fu) * 4u - 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    eax = 2u;
    edx = arg3;
L_10153223: ;
    *out_edx = edx;
    return eax;
    return eax;
}
