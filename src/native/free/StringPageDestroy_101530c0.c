/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101530c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StringPageDestroy_101530c0.h"
#include "TargetMenu_GetEntryPtr_10153090.h"

uint32_t StringPageDestroy(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (10)) >= 2)
    {
        edx = arg_0x4;
        goto L_101530d4;
    }
    edx = arg_0x4;
    arg_0x4 = (uint32_t)(edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((TargetMenu_GetEntryPtr((uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), *out_eax));
L_101530d4: ;
    if ((int32_t)arg2 < 0) goto L_101530f5;
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (36))) goto L_101530f5;
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (36));
    *out_edx = edx;
    return eax * 0xcu + edx + xi_ld32(XI_PTR(unsigned char *, arg2 * 0xcu + edx + 0x38u)) + 0x38u;
L_101530f5: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
