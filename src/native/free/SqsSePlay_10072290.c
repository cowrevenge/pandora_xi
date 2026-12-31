/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsSePlay_10072290.h"
#include "YmGenerater_fn_100722c0_100722c0.h"

uint32_t SqsSePlay(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    t1 = (XI_GLOBAL(uint32_t, 0x1047d130u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t1);
;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YmGenerater_fn_100722c0(0u, (struct YmGenerater *)(uintptr_t)(uintptr_t)(self), t1, arg1, arg2, arg3, in_ebp, in_ebx, in_edi, in_esi, in_ebp, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return arg1;
    return 0u;
}
