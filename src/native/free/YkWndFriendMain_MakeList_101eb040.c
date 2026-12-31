/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_MakeList_101eb040.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndFriendMain_MakeList(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 0u, 0x20u, t4, t2, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2cu, 0u, pnx_esp, 0xeu, 0x2cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t8));
    if (xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 0xa4u)) != 0u)
    {
        eax = (t8 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 0xa4u));
        edx = t9;
        pnx_esp = pnx_sp0_src - 0xcu;
        YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 5u, 1u, 0x10381fbcu, edx, (uint32_t *)(uintptr_t)(out_edx));
    }
    t10 = xi_ld32(self + (84)) + 1u;
    t11 = xi_ld32(self + (92));
    xi_st32(self + (84), (uint32_t)(t10));
    return t10 * 0x54u + t11;
    return eax;
}
