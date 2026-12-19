/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ead70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_set_row_from_friend_101ead70.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "gcFriendHandleIdGet_100e7610.h"
#include "gcFriendHandleNameGet_100e7650.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendOrderGet_100e7680.h"

void YkWndFriendMain_YkWndFriendMain_set_row_from_friend(struct YkWndFriendMain *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (YkWndFriendMain_fn_100e7660(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t3));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = (gcFriendHandleIdGet(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (44), (uint32_t)(t6));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t7 = gcFriendHandleNoGet(XI_CAST(unsigned char *, arg3), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg2) + (32), (uint8_t)((uint8_t)t7));
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t10 = (gcFriendOrderGet(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg2) + (48), (uint16_t)((uint16_t)t10));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t13 = (gcFriendHandleNameGet(arg3, &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, t13) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, t13) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(t16));
    xi_st8(XI_PTR(unsigned char *, arg2) + (31), (uint8_t)(0u));
    *out_eax = t16;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
    t17 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x26u, arg2 + 0x10u, 0x80808080u, arg2 + 0x10u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    t19 = (self->field_0x68);
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0xeu, t19, 0x80808080u, t18, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
