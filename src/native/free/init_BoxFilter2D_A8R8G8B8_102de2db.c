/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de2db.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_BoxFilter2D_A8R8G8B8_102de2db.h"
#include "isMMXprocessor_102e7446.h"

void init_BoxFilter2D_A8R8G8B8(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(isMMXprocessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_ebp, in_edx, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102ddf3au);
;
        XI_GLOBAL(uint32_t, 0x103ccb4cu) = (uint32_t)(0x102de0b1u);
;
    }
    else
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102de199u);
;
        XI_GLOBAL(uint32_t, 0x103ccb4cu) = (uint32_t)(0x102de199u);
;
        eax = 0x102de199u;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((void)pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103ccb48u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx))); return;
}
