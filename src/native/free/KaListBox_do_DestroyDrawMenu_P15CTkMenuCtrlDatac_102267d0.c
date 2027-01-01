/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102267d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_102267d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaMenuMount_Open_10226490.h"

void KaListBox_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, self + 8u));
    *out_edx = in_edx;
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (KaMenuMount_Open(0u, 1u, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
