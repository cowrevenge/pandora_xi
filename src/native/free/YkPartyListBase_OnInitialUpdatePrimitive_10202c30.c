/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_OnInitialUpdatePrimitive_10202c30.h"
#include "get_font_by_index_101c8c30.h"

void YkPartyListBase_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    eax = t1;
    ecx = 0x1038529cu;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
L_10202c47: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t2));
    if ((int32_t)(ecx + 2u) < (int32_t)0x103852acu)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_10202c47;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (get_font_by_index(8u, &pnx_callee_eax), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (24));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t6 = xi_ld32(self + (8));
    xi_st32(self + (52), (uint32_t)(t4));
    xi_st8(self + (56), (uint8_t)(0u));
    xi_st16(self + (58), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, t6) + (133), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    return;
}
