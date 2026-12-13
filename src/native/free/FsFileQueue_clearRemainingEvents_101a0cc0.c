/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_clearRemainingEvents_101a0cc0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_clearRemainingEvents(unsigned char *self, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    return 1u;
    return eax;
}
