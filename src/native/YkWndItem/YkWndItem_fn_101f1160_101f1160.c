/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_fn_101f1160_101f1160.h"

uint32_t YkWndItem_fn_101f1160(struct YkWndItem *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((int16_t)(uintptr_t)(self->m_idx) <= 0) goto L_101f1199;
    eax = (in_eax & 0xffff0000u) | (self->m_idx);
    if ((int16_t)(uintptr_t)(self->field_0x52) <= 0) goto L_101f1199;
    if ((self->field_0x58) == 0u) goto L_101f1199;
    ecx = (self->field_0x58);
    if ((int32_t)arg1 < 0) goto L_101f1199;
    if ((int32_t)arg1 >= (int16_t)eax) goto L_101f1199;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 0x54u + ecx + 0x48u));
L_101f1199: ;
    return 0u;
    return eax;
}
