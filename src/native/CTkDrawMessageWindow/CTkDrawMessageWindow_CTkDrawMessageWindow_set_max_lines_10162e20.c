/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines_10162e20.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(struct CTkDrawMessageWindow *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    if ((int16_t)arg1 > 24) goto L_10162e37;
    if ((int16_t)arg1 < 4) goto L_10162e37;
    self->m_cfgDspLineMAX = (uint16_t)((uint16_t)arg1);
;
L_10162e3d: ;
    if ((int16_t)(uintptr_t)(self->m_cfgDspLineMAX) < (int16_t)(uintptr_t)(self->field_0x50))
    {
        eax = (in_eax & 0xffff0000u) | (self->m_cfgDspLineMAX);
        edx = in_edx;
        goto L_10162e4e;
    }
    eax = (in_eax & 0xffff0000u) | (self->m_cfgDspLineMAX);
    if ((self->field_0x58) != 0u)
    {
        edx = (in_edx & 0xffffff00u) | (self->field_0x58);
        goto L_10162e52;
    }
    edx = (in_edx & 0xffffff00u) | (self->field_0x58);
L_10162e4e: ;
    self->field_0x50 = (uint16_t)((uint16_t)eax);
;
L_10162e52: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX(XI_PTRP(unsigned char *, self)), 0u);
    return;
L_10162e37: ;
    self->m_cfgDspLineMAX = (uint16_t)(0x18u);
;
    goto L_10162e3d;
}
