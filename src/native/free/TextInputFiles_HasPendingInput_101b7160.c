/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_HasPendingInput_101b7160.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t TextInputFiles_HasPendingInput(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b7180;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (61676));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t2 = in_ecx;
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
