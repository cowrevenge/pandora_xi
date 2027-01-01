/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_do_free_buffers_10226650.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuMount_do_free_buffers_inner_step_10226600.h"
#include "MenuPanels_TestBit_wrapper_102264e0.h"

void KaMenuMount_do_free_buffers(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (KaListBox_free_buffers(XI_CAST(unsigned char *, param_1), in_edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = param_1; t3 = (KaMenuMagicSel_fn_10221900(0x102266e0u, 0x40u, 0u, 0xcu, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = 0u;
    esi = 0u;
L_10226670: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (KaMenuMount_do_free_buffers_inner_step(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = MenuPanels_TestBit_wrapper(eax, (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    loc_4 = eax;
    eax = t9;
    if ((uint8_t)eax != 0u)
    {
        if ((int32_t)esi >= 0)
        {
            if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x44u)))
            {
                if (esi * 8u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u)) == 0u)
                {
                    eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u));
                }
                else
                {
                    eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u));
                    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(loc_4));
                    ecx = loc_4;
                    esi = esi + 1u;
                }
            }
        }
    }
    if ((int32_t)(ebx + 1u) < 64)
    {
        ebx = ebx + 1u;
        goto L_10226670;
    }
    KaListBox_SetListCnt(XI_CAST(unsigned char *, param_1), esi, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    edx = t12;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x58u), (uint32_t)(1u));
    if ((int32_t)param_2 < (int32_t)esi)
    {
        eax = param_2;
    }
    else
    {
        eax = esi - 1u;
    }
    KaListBox_SetCursor(XI_CAST(unsigned char *, param_1), eax, (*out_eax), (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
