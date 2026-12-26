/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bccd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"
#include "XiEvent_ExecProg_100bc280.h"

void XiEvent_XiEvent_exec_prog_if_running(struct XiEvent *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->RetFlag = (uint8_t)(0u);
;
    edx = in_edx;
L_100bccda: ;
    if ((self->EventData) == 0u)
    {
        eax = (self->EventData);
    }
    else
    {
        eax = (self->EventData);
        t1 = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax + (self->ExecPointer)));
        *out_eax = eax;
        *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (XiEvent_ExecProg(XI_PTRP(unsigned char *, self), t1, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if ((self->RetFlag) == 0u) goto L_100bccda;
    return;
}
