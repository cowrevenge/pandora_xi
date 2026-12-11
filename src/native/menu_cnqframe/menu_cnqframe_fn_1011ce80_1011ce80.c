/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ce80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t menu_cnqframe_fn_1011ce80(struct menu_cnqframe *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (menu_cnqframe_fn_1011c900(t1, 0u, ecx, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t1;
        goto L_1011cea4;
    }
    edi = t1;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    *out_edx = t5;
    return xi_ld8(XI_PTR(unsigned char *, edi) + (0)) - 0x20u;
L_1011cea4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = Sjis_ToJisIndex(0u, edi, 0u, ecx, edx, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
    return 0u;
}
