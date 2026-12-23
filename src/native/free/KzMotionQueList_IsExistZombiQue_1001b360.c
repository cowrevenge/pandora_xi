/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_IsExistZombiQue_1001b360.h"

uint32_t KzMotionQueList_IsExistZombiQue(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        goto L_1001b37a;
    }
    edx = in_edx;
    esi = xi_ld32(self + (4));
L_1001b368: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (60))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        goto L_1001b37e;
    }
    eax = t2;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_1001b368;
    }
L_1001b37a: ;
    return eax & 0xffffff00u;
L_1001b37e: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
