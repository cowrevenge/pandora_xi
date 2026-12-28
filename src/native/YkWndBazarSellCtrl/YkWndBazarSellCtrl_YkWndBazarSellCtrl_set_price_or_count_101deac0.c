/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count_101deac0.h"

uint32_t YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count(struct YkWndBazarSellCtrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((self->field_0xd) == 1u) goto L_101deacb;
    eax = (in_eax & 0xffffff00u) | (self->field_0xd);
    if ((uint8_t)eax != 2u)
    {
        edx = in_edx;
        goto L_101deaea;
    }
L_101deacb: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + (uint32_t)(int16_t)(uintptr_t)(self->field_0xe);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = (self->field_0xe);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t2 + (uint32_t)(int16_t)t3 != 0u)
    {
        ecx = t1;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx + 0xfu));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
    eax = arg2;
    edx = t4;
L_101deaea: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
