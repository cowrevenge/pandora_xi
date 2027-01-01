/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

void KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(struct KaMenuEvitem *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    t1 = KaMenuEvitem_fn_10087650(in_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1022979e;
    }
    edx = t2;
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t4 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, t3 + 0x20u), 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(0u));
    return;
L_1022979e: ;
    (KaMenuEvitem_do_GetInstance(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(1u));
    return;
}
