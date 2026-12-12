/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

void KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(struct KaMenuEvitem *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = KaMenuEvitem_fn_10087650(in_eax);
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, t3 + 0x20u), 1u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    (KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u);
    self->field_0x90 = (uint32_t)(0u);
;
    return;
L_1022979e: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x1022a2d0u)();
    self->field_0x90 = (uint32_t)(1u);
;
    return;
}
