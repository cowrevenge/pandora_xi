/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_OnCreate_101d9640.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t YkWndItemCtrlAuction_OnCreate(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st8(self + (4), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x36u, 0u, pnx_esp, 0xeu, 0x36u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
