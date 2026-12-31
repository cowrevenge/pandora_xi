/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_ExitMyroom2_101d6190.h"
#include "XiAtelBuff_MyroomOut_1008aec0.h"

uint32_t YkWndMogOut_ExitMyroom2(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631dcu))) + (21));
        *out_eax = t1;
        *out_edx = (XI_GLOBAL(uint32_t, 0x106631dcu));
        t2 = (XI_GLOBAL(uint32_t, 0x106631dcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = XiAtelBuff_MyroomOut(XI_CAST(unsigned char *, ecx), t1);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
