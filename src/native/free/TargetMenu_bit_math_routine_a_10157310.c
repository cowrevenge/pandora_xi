/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_bit_math_routine_a_10157310.h"
#include "TargetMenu_copy_block_routine_101572c0.h"

uint32_t TargetMenu_bit_math_routine_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x410u);
L_1015731d: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == arg2) goto L_10157355;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        edx = edx + 0x40u;
        goto L_1015731d;
    }
    if (xi_ld32(self + (8)) != arg1)
    {
        edx = arg1;
        goto L_10157363;
    }
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (arg2 & 0xfu) * 0x40u + 0x4bu)) != 0xffu)
    {
        edx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (arg2 & 0xfu) * 0x40u + 0x4bu));
        goto L_10157363;
    }
    edx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (arg2 & 0xfu) * 0x40u + 0x4bu));
    t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (arg2 & 0xfu) * 0x40u + 0xcu);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((TargetMenu_copy_block_routine((uint32_t)(uintptr_t)(self), t1, &pnx_callee_eax), 0u));
    t3 = in_edx;
    *out_edx = t3;
    return t2 + 4u;
L_10157355: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(eax * 0x40u + (uint32_t)(uintptr_t)(self) + 0x414u);
L_10157363: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
