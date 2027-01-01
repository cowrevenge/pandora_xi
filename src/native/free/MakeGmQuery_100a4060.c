/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MakeGmQuery_100a4060.h"
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void MakeGmQuery(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x10487f14u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487f14u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487f14u));
        *out_eax = eax;
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-4), (uint32_t)(eax)); reg_ecx = 0x10621838u; CTkMenuMng_DestroyGMTellWindow((pnx_sp0_src - 0x8u), &reg_ecx); t1 = 0u; }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0u);
    }
    *out_eax = eax;
    t3 = CTkMenuMng_CreateGMTellWindow(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx);
    eax = t3;
    XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(eax);
    XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(1u);
    return;
}
