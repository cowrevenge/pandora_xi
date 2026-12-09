/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_SetHideMode_10160710.h"

void CTkMenuMng_CTkMenuMng_SetHideMode(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if ((self->field_0xb2) != 0u) goto L_1016073c;
    eax = (in_eax & 0xffffff00u) | (self->field_0xb2);
    if ((self->field_0xb3) != 0u) goto L_1016073c;
    eax = (eax & 0xffffff00u) | (self->field_0xb3);
    if ((int8_t)arg1 >= 2) goto L_10160735;
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    self->m_MenuHideMode = (uint8_t)((uint8_t)eax);
;
    return;
L_10160735: ;
    self->m_MenuHideMode = (uint8_t)(0u);
;
L_1016073c: ;
    return;
}
