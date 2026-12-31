/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5a10 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free_101c5a10.h"

/* not converted yet: file_request_list_cancel_and_free */
#ifdef XI_JUDGE32
#include "file_request_list_cancel_and_free_101c5950.h"
#ifdef XI_STACK
#define file_request_list_cancel_and_free(sp, a0, a1, a3, a4) (file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define file_request_list_cancel_and_free(sp, a0, a1, a3, a4) (file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void file_request_list_cancel_and_free(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define file_request_list_cancel_and_free(sp, ...) (file_request_list_cancel_and_free)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_AllocEntries */
#ifdef XI_JUDGE32
#include "TextInputFiles_AllocEntries_101c59b0.h"
#ifdef XI_STACK
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TextInputFiles_AllocEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AllocEntries(sp, ...) (TextInputFiles_AllocEntries)(__VA_ARGS__)
#endif
void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(struct o_100030c0_v14 *self, uintptr_t arg2, uintptr_t ecx, uintptr_t edi, uint32_t esi, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t saved_edi, uint32_t saved_esi, struct o_1007c570_11 *self2, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)self;
    *out_edi = self->f_8;
    (file_request_list_cancel_and_free(-12, (uintptr_t)self, in_edx, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    ((uint32_t)TextInputFiles_AllocEntries(-16, 0x0u, (uintptr_t)self2, arg2, in_edi, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

#undef file_request_list_cancel_and_free
#undef TextInputFiles_AllocEntries

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1007c570_11 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
