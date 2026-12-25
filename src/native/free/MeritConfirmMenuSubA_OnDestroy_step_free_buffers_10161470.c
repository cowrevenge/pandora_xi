/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnDestroy_step_free_buffers_10161470.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void MeritConfirmMenuSubA_OnDestroy_step_free_buffers(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)((CTkMenuResource_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi), 0u));
    t4 = (*out_edx);
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = t3;
        edx = t4;
        edi = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = (file_buffer_free(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (24), (uint32_t)(0u));
    }
    xi_st8(self + (28), (uint8_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    return;
}
