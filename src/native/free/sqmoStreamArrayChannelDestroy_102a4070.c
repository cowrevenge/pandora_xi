/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoStreamArrayChannelDestroy_102a4070.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_d_10294020.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqmoStreamArrayChannelDestroy(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        esi = arg_0x4;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (56)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            sqMemFree(eax, 0x103bd8d4u, 0x14au, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            edx = t5;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        esi = arg_0x4;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x8u;
        sq_debug_printf(0x103bda70u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) != 0u)
    {
        eax = esi + 0x3cu;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (SqmoFrameChannel_in_file_sqmoFrameChannel_d(XI_CAST(uint32_t *, eax), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        edx = t6;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (36)) <= -1) goto L_102a40e1;
    eax = esi + 0x24u;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    arg_0x4 = (uint32_t)(eax);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    free_close_wrapper_1027d9a0(ecx, eax, esi, esi, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi); return;
    return;
L_102a40e1: ;
    return;
}
