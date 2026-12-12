/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_find_free_slot_101c6c50.h"

uint32_t album_find_free_slot(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(self + (4)) >= 100) goto L_101c6c6e;
    eax = xi_ld32(self + (4));
    ecx = (uint32_t)(uintptr_t)(eax * 8u + (uint32_t)(uintptr_t)(self) + 0xcu);
L_101c6c5f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0xffffu) goto L_101c6c7f;
    if ((int32_t)(eax + 1u) < 100)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_101c6c5f;
    }
L_101c6c6e: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c6ff0u)(0u);
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x320u);
L_101c6c7f: ;
    return (uint32_t)(uintptr_t)(eax * 8u + (uint32_t)(uintptr_t)(self) + 8u);
    return eax;
}
