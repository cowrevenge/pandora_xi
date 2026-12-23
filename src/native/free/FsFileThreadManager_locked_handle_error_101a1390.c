/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_locked_handle_error_101a1390.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileThreadManager_locked_handle_error(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if ((int32_t)xi_ld32(self + (132)) <= 0)
    {
        edx = t1;
        goto L_101a13e1;
    }
    ecx = xi_ld32(self + (132));
    edx = t1;
    t2 = xi_ld32(self + (136)) + 1u;
    t3 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (136)) * 4u + 4u));
    t4 = xi_ld32(self + (136));
    xi_st32(self + (136), (uint32_t)(t2));
    if (t4 + 1u != 0x20u)
    {
        edi = t3;
    }
    else
    {
        edi = t3;
        xi_st32(self + (136), (uint32_t)(0u));
    }
    xi_st32(self + (132), (uint32_t)(ecx - 1u));
    pnx_esp = pnx_sp0_src - 0x8u;
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0u);
    return edi;
L_101a13e1: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0u);
    return 0u;
    return 0u;
}
