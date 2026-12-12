/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_MakeList_101eb040.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndFriendMain_MakeList(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (84));
    t2 = xi_ld32(self + (96));
    xi_st8(XI_PTR(unsigned char *, t1 * 0x88u + t2), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1 * 0x88u + t2 + 2u), (uint16_t)((uint16_t)arg2));
    t3 = t1 * 0x88u + t2;
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x90u));
    *out_eax = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t5 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x20u, t4, 0x80808080u, t2, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = in_edx;
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2cu);
    t9 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t8));
    if (xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 0xa4u)) != 0u)
    {
        eax = (t8 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 0xa4u));
        edx = t9;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 5u, 1u, 0x10381fbcu, 0x80808080u, edx, &pnx_callee_edx), 0u);
    }
    t10 = xi_ld32(self + (84)) + 1u;
    t11 = xi_ld32(self + (92));
    xi_st32(self + (84), (uint32_t)(t10));
    return t10 * 0x54u + t11;
    return eax;
}
