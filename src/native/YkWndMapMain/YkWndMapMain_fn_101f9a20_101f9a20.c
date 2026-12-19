/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

uint32_t YkWndMapMain_fn_101f9a20(struct YkWndMapMain *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (arg1 == 4u)
    {
        eax = in_eax;
        goto L_101f9a36;
    }
    if ((self->field_0x6c4) == 0u)
    {
        eax = (self->field_0x6c4);
        goto L_101f9a36;
    }
    eax = (self->field_0x6c4);
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_101f9a3f;
L_101f9a36: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = KaMenuEvitem_fn_10087650(eax);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101f9a44;
    }
    eax = t1;
L_101f9a3f: ;
    return eax & 0xffffff00u;
L_101f9a44: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
