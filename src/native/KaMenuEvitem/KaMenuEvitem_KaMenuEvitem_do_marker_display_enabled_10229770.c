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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, t3 + 0x20u), 1u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    (KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u);
    self->field_0x90 = (uint32_t)(0u);
;
    return;
L_1022979e: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaMenuEvitem_do_GetInstance(0u, XI_PTRP(unsigned char *, self), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    self->field_0x90 = (uint32_t)(1u);
;
    return;
}
