/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_next_char_to_sq_1011d050.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t KaHelpMes_next_char_to_sq(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (menu_cnqframe_fn_1011c900(t1, eax, ecx, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1011d072;
    }
    eax = t2;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    t6 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    return ((eax & 0xffff0000u) | t6) - 0x20u;
L_1011d072: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = Sjis_ToJisIndex(0u, t7, eax, ecx, edx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7 + 2u));
    return t8;
    return eax;
}
