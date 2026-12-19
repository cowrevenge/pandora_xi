/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fea40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_free_buffers_101fea40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_free_buffers(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = operator_delete(eax, eax);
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = (file_buffer_free(XI_CAST(unsigned char *, edi), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        operator_delete(edi, eax);
        t6 = (*out_edx);
        xi_st32(self + (20), (uint32_t)(0u));
        edx = t6;
    }
    t7 = arg_0x4;
    arg_0x8 = (uint32_t)(2u);
    xi_st32(XI_PTR(unsigned char *, t7) + (64), (uint32_t)(0u));
    t8 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    TargetMenu_SetText(XI_CAST(unsigned char *, t8), arg_0x4, arg_0x8, t7, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
