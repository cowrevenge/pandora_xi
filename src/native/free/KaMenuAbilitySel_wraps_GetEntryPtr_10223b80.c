/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_wraps_GetEntryPtr_10223b80.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"

void KaMenuAbilitySel_wraps_GetEntryPtr(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = param_2;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, param_1 + 0x10u), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_esi, (pnx_sp0_src - 0x8u), param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0u) goto L_10223b94;
    return;
L_10223b94: ;
    DmsgText_GetEntryPtr(0u, eax, 0u, (*out_eax), out_edx);
    return;
}
