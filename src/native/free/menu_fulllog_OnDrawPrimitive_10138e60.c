/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fulllog_OnDrawPrimitive_10138e60.h"

void menu_fulllog_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (1112)) == 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1112));
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1112));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u));
        t3 = xi_ld32(pnx_sp0 + (-6)) + 6u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8)) + 4u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x64u));
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9d50u)(0x64u, t4, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u), 0x80808080u));
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
