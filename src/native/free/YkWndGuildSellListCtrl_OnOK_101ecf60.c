/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ecf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellListCtrl_OnOK_101ecf60.h"

uint32_t YkWndGuildSellListCtrl_OnOK(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_101ed017;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_101ed017;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u)) == 0u)
    {
        eax = (uint8_t)arg1 * 8u - (uint8_t)arg1;
        goto L_101ed017;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    if (esi != 1u) goto L_101ecfcd;
    xi_st8(self + (16), (uint8_t)(1u));
    xi_st8(self + (17), (uint8_t)((uint8_t)arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x106636b8u));
    xi_st16(XI_PTR(unsigned char *, t1) + (18), (uint16_t)(0u));
    *out_ebx = arg1;
    *out_eax = (XI_GLOBAL(uint32_t, 0x106636b8u));
    t2 = (XI_GLOBAL(uint32_t, 0x106636b8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t2);
    t4 = in_edx;
    *out_ebx = in_ebx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_101ecfcd: ;
    t5 = ((uint8_t)arg1 * 0x15u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_esi = esi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cba50u)(0u, t5);
    t7 = in_edx;
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101ed017;
    }
    eax = t6;
    edx = t7;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >= xi_ld8(XI_PTR(unsigned char *, esi) + (3)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (3));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
        goto L_101ed017;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    xi_st8(self + (16), (uint8_t)(1u));
    xi_st8(self + (17), (uint8_t)((uint8_t)arg1));
    t8 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636b8u))) + (18), (uint16_t)((uint16_t)t8));
    *out_ebx = arg1;
    *out_eax = (eax & 0xffff0000u) | t8;
    t9 = (XI_GLOBAL(uint32_t, 0x106636b8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t9);
    t11 = in_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101ed017: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
