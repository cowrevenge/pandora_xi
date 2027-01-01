/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebe00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_create_101ebe00.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndList_create_step_ClearWords_101ec0d0.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndList_create(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    Yk_InitBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10339e48u));
    if ((XI_GLOBAL(uint32_t, 0x106636a0u)) != 0u)
    {
        edx = t2;
        goto L_101ebe41;
    }
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = Allocator_Generic(0x50u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_101ebe37;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t5 = (YkWndList_create_step_ClearWords(eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106636a0u) = (uint32_t)(t5);
    *out_edx = t6;
    return (uint32_t)(uintptr_t)(self);
L_101ebe37: ;
    XI_GLOBAL(uint32_t, 0x106636a0u) = (uint32_t)(0u);
L_101ebe41: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
