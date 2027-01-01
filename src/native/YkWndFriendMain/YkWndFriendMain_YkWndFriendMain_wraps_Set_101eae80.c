/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_wraps_Set_101eae80.h"
#include "YkWndFriendMain_YkWndFriendMain_wraps__aullshr_100e7740.h"
#include "YkWndListItem_Set_101f4b20.h"

void YkWndFriendMain_YkWndFriendMain_wraps_Set(struct YkWndFriendMain *self, uint32_t arg1, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    *out_eax = arg3;
    t1 = YkWndFriendMain_YkWndFriendMain_wraps__aullshr(XI_CAST(uint32_t *, arg3), (pnx_sp0_src - 0xcu), arg3, &pnx_callee_eax, &reg_ecx, &reg_edx);
    if ((int16_t)t1 >= 1)
    {
        eax = (uint32_t)(int16_t)t1;
        if ((int32_t)eax <= 14)
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)))) - 4u));
            YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 2u, 0xeu, t2, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)))), &reg_edx);
        }
    }
    return;
}
