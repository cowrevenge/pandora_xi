/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_find_free_slot_101c6c50.h"
#include "album_photo_delete_files_101c6ff0.h"

uint32_t album_find_free_slot(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    album_photo_delete_files((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x320u);
L_101c6c7f: ;
    return (uint32_t)(uintptr_t)(eax * 8u + (uint32_t)(uintptr_t)(self) + 8u);
    return eax;
}
