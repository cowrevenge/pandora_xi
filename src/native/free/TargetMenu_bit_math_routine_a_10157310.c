/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_bit_math_routine_a_10157310.h"
#include "TargetMenu_copy_block_routine_101572c0.h"

uint32_t TargetMenu_bit_math_routine_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((TargetMenu_copy_block_routine((uint32_t)(uintptr_t)(self), t1, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t3 = (*out_edx);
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
