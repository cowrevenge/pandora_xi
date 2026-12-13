/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GSellYnCallBack_101ed300.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

uint32_t GSellYnCallBack(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
        goto L_101ed384;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_101ed384;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u)) == 0u)
    {
        eax = (uint8_t)arg1 * 8u - (uint8_t)arg1;
        goto L_101ed384;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    *out_edx = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, esi, eax, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101ed384;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (32))))((uint32_t)(uintptr_t)(self), esi, eax));
    t6 = in_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101ed384;
    }
    eax = t5;
    edx = t6;
    if (eax == 0x80404040u) goto L_101ed384;
    xi_st8(self + (16), (uint8_t)(1u));
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st8(self + (17), (uint8_t)((uint8_t)t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = (eax & 0xffffff00u) | t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578200u))), 1u, t8, 0x101ed390u, esi, 0u, in_ebx, (XI_GLOBAL(uint32_t, 0x10578200u)), in_edi, edx, esi, in_zf, in_ebx, &pnx_callee_ebx, &pnx_callee_esi), 0u);
    t10 = in_edx;
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_101ed384: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
