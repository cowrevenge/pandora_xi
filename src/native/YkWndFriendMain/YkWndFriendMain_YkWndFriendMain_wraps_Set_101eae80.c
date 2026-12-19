/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_wraps_Set_101eae80.h"
#include "YkWndFriendMain_YkWndFriendMain_wraps__aullshr_100e7740.h"
#include "YkWndListItem_Set_101f4b20.h"

void YkWndFriendMain_YkWndFriendMain_wraps_Set(struct YkWndFriendMain *self, uint32_t arg1, uint32_t arg3, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkWndFriendMain_YkWndFriendMain_wraps__aullshr(XI_CAST(uint32_t *, arg3), arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((int16_t)t1 >= 1)
    {
        eax = (uint32_t)(int16_t)t1;
        if ((int32_t)eax <= 14)
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, self->field_0x8c)) - 4u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0xeu, t2, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, self->field_0x8c))), &pnx_callee_edx), 0u);
        }
    }
    return;
}
