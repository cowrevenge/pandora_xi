/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipOpenInspectWindow_10134650.h"
#include "CTkInspect_OpenWindows_10134670.h"

uint32_t gcEquipOpenInspectWindow(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x105781b8u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781b8u));
        reg_eax = in_eax;
        t1 = (CTkInspect_OpenWindows(0u, XI_CAST(unsigned char *, ecx), 0xffffffffu, 1u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        eax = t1;
    }
    return eax;
}
