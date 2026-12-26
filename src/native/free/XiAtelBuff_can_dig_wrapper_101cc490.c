/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_can_dig_wrapper_101cc490.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"

uint32_t XiAtelBuff_can_dig_wrapper(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        goto L_101cc4b4;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_101cc4b4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiAtelBuff_XiAtelBuff_can_dig(ecx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | (uint8_t)t1 == 1u;
L_101cc4b4: ;
    return eax & 0xffffff00u;
    return eax;
}
