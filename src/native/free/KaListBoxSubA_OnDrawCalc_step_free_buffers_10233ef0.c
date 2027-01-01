/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_OnDrawCalc_step_free_buffers_10233ef0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaListBoxSubA_OnDrawCalc_step_free_buffers(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    (KaListBox_free_buffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u));
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (KaMenuMagicSel_fn_10221900(0u, 0u, t2, t2, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    t4 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u));
    *out_edx = t3;
    KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, 0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x10233dc0u));
    if ((uint8_t)t7 == 0u)
    {
        edx = t6;
        goto L_10233f43;
    }
    eax = 0u;
    edx = t6;
L_10233f2a: ;
    *out_edx = edx;
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, eax + 1u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u)))
    {
        eax = eax + 1u;
        edx = t8;
        goto L_10233f2a;
    }
    edx = t8;
L_10233f43: ;
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u)) < 8)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u));
        edi = eax + 1u;
L_10233f50: ;
        *out_eax = eax;
        *out_edx = edx;
        t9 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, edi, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_edx);
        if ((int32_t)(edi + 1u) < 9)
        {
            eax = t9;
            edx = t10;
            edi = edi + 1u;
            goto L_10233f50;
        }
    }
    return;
}
