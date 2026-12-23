/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_clearRemainingEvents_101a0cc0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_clearRemainingEvents(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = t1;
    }
    else
    {
        if ((int32_t)(xi_ld32(self + (20)) - 1u) >= 0)
        {
            eax = xi_ld32(self + (20)) - 1u;
        }
        else
        {
            eax = xi_ld32(self + (8)) - 1u;
        }
        if (eax == xi_ld32(self + (16)))
        {
            edx = xi_ld32(self + (16));
        }
        else
        {
L_101a0ceb: ;
            xi_st32(XI_PTR(unsigned char *, eax * 0x124u + xi_ld32(self + (4)) + 4u), (uint32_t)(0xau));
            if ((int32_t)(eax - 1u) >= 0)
            {
                edx = eax * 0x49u;
                eax = eax - 1u;
            }
            else
            {
                edx = eax * 0x49u;
                eax = xi_ld32(self + (8)) - 1u;
            }
            if (eax != xi_ld32(self + (16))) goto L_101a0ceb;
        }
        if (xi_ld8(self + (24)) != 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (24));
        }
        else
        {
            t2 = xi_ld32(self + (4));
            xi_st32(XI_PTR(unsigned char *, eax * 0x124u + t2 + 4u), (uint32_t)(0xau));
            eax = eax * 0x49u;
            edx = t2;
        }
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    return 1u;
    return eax;
}
