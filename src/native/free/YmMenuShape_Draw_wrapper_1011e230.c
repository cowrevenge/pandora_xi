/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMenuShape_Draw_wrapper_1011e230.h"
#include "YmMenuShape_Draw_1011fb60.h"

void YmMenuShape_Draw_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 >= (int32_t)xi_ld16(self + (60)))
    {
        eax = arg1;
        edx = xi_ld16(self + (60));
    }
    else
    {
        *out_eax = arg1;
        *out_edx = (uint32_t)(int16_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(self + (32))))), (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
