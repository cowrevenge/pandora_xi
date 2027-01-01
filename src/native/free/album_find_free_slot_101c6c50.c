/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_find_free_slot_101c6c50.h"
#include "album_photo_delete_files_101c6ff0.h"

uint32_t album_find_free_slot(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) >= 100) goto L_101c6c6e;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = eax * 8u + (uint32_t)(uintptr_t)(self) + 0xcu;
L_101c6c5f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx)) == 0xffffu) goto L_101c6c7f;
    if ((int32_t)(eax + 1u) < 100)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_101c6c5f;
    }
L_101c6c6e: ;
    album_photo_delete_files(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    return (uint32_t)(uintptr_t)(self) + 0x320u;
L_101c6c7f: ;
    return eax * 8u + (uint32_t)(uintptr_t)(self) + 8u;
}
