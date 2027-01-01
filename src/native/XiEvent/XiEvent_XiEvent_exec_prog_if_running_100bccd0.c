/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bccd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"
#include "XiEvent_ExecProg_100bc280.h"

void XiEvent_XiEvent_exec_prog_if_running(struct XiEvent *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(0u));
    edx = in_edx;
L_100bccda: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t1 = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u))));
        *out_eax = eax;
        *out_edx = t1;
        t2 = XiEvent_ExecProg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au)) == 0u) goto L_100bccda;
    return;
}
