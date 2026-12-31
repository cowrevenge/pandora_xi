/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c50 */
#define XI_TYPED
#include "album_find_free_slot_101c6c50.h"

/* not converted yet: album_photo_delete_files */
#ifdef XI_JUDGE32
#include "album_photo_delete_files_101c6ff0.h"
#ifdef XI_STACK
#define album_photo_delete_files(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(album_photo_delete_files)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define album_photo_delete_files(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(album_photo_delete_files)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t album_photo_delete_files(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define album_photo_delete_files(sp, ...) (album_photo_delete_files)(__VA_ARGS__)
#endif
uintptr_t album_find_free_slot(struct o_101c6c50_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    if (((int32_t)self->f_4) >= 100)
    {
        goto L_101c6c6e;
    }
    eax = self->f_4;
    ecx = (uintptr_t)(&self->a_8[(int32_t)eax].p_4);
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
    ((uint32_t)album_photo_delete_files(-12, (uintptr_t)self, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uintptr_t)(&self->p_320);
L_101c6c7f:;
    return (uintptr_t)(&self->a_8[(int32_t)eax]);
    return eax;
}

#undef album_photo_delete_files

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_find_free_slot(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) album_find_free_slot((struct o_101c6c50_0 *)(uintptr_t)(a0))))
