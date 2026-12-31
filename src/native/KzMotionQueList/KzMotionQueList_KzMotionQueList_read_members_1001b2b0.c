/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_read_members_1001b2b0.h"

uint32_t KzMotionQueList_KzMotionQueList_read_members(struct KzMotionQueList *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->start) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (self->start);
        edx = in_edx;
L_1001b2bd: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (64))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1));
        t3 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            edx = t3;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1001b2bd;
        }
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}
