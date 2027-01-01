/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_get_entry_wrapper_1022a6f0.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_do_GetInstance_1022a710.h"

uint32_t KaListBox_get_entry_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x30u));
    reg_eax = t1;
    *out_edx = in_edx;
    t2 = KaListBox_KaListBox_get_entry(XI_CAST(struct KaListBox *, param_1), t1, (pnx_sp0_src - 0xcu), out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    KaListBox_do_GetInstance(XI_CAST(unsigned char *, param_1), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0xcu), eax, &pnx_callee_ebx, out_ecx, out_edx);
    *out_esi = in_esi;
    return reg_eax;
}
