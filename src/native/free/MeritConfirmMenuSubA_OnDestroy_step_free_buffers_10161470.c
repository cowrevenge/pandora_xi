/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnDestroy_step_free_buffers_10161470.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void MeritConfirmMenuSubA_OnDestroy_step_free_buffers(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = operator_delete(eax, in_eax);
        t2 = machine_edx;
        xi_st32(self + (32), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)((CTkMenuResource_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, edi, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t4 = machine_edx;
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = t3;
        edx = t4;
        edi = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = (file_buffer_free(XI_CAST(unsigned char *, edi), eax, edi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        operator_delete(edi, in_eax);
        xi_st32(self + (24), (uint32_t)(0u));
    }
    xi_st8(self + (28), (uint8_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    return;
}
