/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c50 */
#define XI_TYPED
#include "album_find_free_slot_101c6c50.h"
#include "album_photo_delete_files_101c6ff0.h"

uintptr_t album_find_free_slot(struct o_101c6c50_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    if (((int32_t)self->f_4) >= 100)
    {
        goto L_101c6c6e;
    }
    eax = self->f_4;
    ecx = (uintptr_t)(((unsigned char *)self + 12 + ((int32_t)eax) * 8));
L_101c6c5f:;
    if (((struct o_100eaf70_v6 *)ecx)->f_0 == 0xffffu)
    {
        goto L_101c6c7f;
    }
    if (((int32_t)(eax + 1u)) < 100)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100eaf70_v6 *)ecx) + (1)));
        goto L_101c6c5f;
    }
L_101c6c6e:;
    (XI_AT(-12) album_photo_delete_files((struct o_101c6ff0_0 *)self, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return (uintptr_t)(&self->p_320);
L_101c6c7f:;
    return (uintptr_t)(((unsigned char *)self + 8 + ((int32_t)eax) * 8));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_find_free_slot(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) album_find_free_slot((struct o_101c6c50_0 *)(uintptr_t)(a0))))
