/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_HasPendingInput_101b7160.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t TextInputFiles_HasPendingInput(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b7180;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (61676));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_ecx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101b717d;
    }
    ecx = t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (35952)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (35952));
        goto L_101b7180;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (35952));
L_101b717d: ;
    return (eax & 0xffffff00u) | 1u;
L_101b7180: ;
    return eax & 0xffffff00u;
    return eax;
}
