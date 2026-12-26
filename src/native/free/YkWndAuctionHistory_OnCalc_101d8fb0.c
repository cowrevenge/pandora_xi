/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionHistory_OnCalc_101d8fb0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_Open_1013e3b0.h"

void YkWndAuctionHistory_OnCalc(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = t2;
    }
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        t3 = (eax & 0xffff0000u) | xi_ld16(self + (2200));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), t3, 0u, 0u, 0u, t3, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
