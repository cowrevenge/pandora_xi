/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fea40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_free_buffers_101fea40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_free_buffers(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (12));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        edi = xi_ld32(self + (20));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = (file_buffer_free(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        xi_st32(self + (20), (uint32_t)(0u));
        edx = t6;
    }
    t7 = arg_0x4;
    arg_0x8 = (uint32_t)(2u);
    xi_st32(XI_PTR(unsigned char *, t7) + (64), (uint32_t)(0u));
    t8 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    TargetMenu_SetText(XI_CAST(unsigned char *, t8), arg_0x4, arg_0x8, t7, edx, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
