/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void CTkPersonaMainSubB_do_free_buffers(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CTkMenuResource_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, esi, 0u, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t2 = machine_edx;
    if (xi_ld32(self + (1564)) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(self + (1564));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = (file_buffer_free(XI_CAST(unsigned char *, esi), eax, esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        operator_delete(esi, in_eax);
        xi_st32(self + (1564), (uint32_t)(0u));
    }
    return;
}
