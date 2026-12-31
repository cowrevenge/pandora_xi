/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"

uint32_t item_container_is_accessible_wrapper_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_101cbacd;
    return in_eax & 0xffffff00u;
L_101cbacd: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
        goto L_101cbad8;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
    return eax & 0xffffff00u;
L_101cbad8: ;
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkChat_OnDrawPrimitive_shared_step_c((uint32_t)(uintptr_t)(self), 0u, esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax));
        esi = t1;
        edi = arg2;
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = t1;
    }
    if (arg3 != 0u)
    {
        t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        t3 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (7)) & 0xfu) * 0xdu + 0x38u | (t2 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t2 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
        eax = ((t2 & 0xfu) * 0xdu << 0x10u) + 0x380000u;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
