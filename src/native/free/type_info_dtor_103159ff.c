/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103159ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "type_info_dtor_103159ff.h"
#include "fn_10312eed_10312eed.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void type_info_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    xi_st32(self + (0), (uint32_t)(0x1034a1f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1bu, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = t1;
        ecx = 0x1bu;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(self + (4));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (fn_10312eed(XI_CAST(unsigned char *, 0x1bu), esi, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        ecx = esi;
        edx = t4;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    free_unlock_1031d077(0x1bu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
