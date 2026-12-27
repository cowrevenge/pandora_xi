/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8230 */
#define XI_TYPED
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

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
/* not converted yet: file_buffer_release_data */
#ifdef XI_JUDGE32
#include "file_buffer_release_data_10257b40.h"
#ifdef XI_STACK
#define file_buffer_release_data(sp, a0, a2, a3, a4, a5) (file_buffer_release_data)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define file_buffer_release_data(sp, a0, a2, a3, a4, a5) (file_buffer_release_data)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void file_buffer_release_data(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_buffer_release_data(sp, ...) (file_buffer_release_data)(__VA_ARGS__)
#endif
void file_buffer_free(struct o_101c8230_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    *out_eax = (uint32_t)((uint32_t)(file_request_list_cancel_and_free(-4, (uintptr_t)(&self->p_c), (*out_edx), out_eax, out_edx), 0u));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = self->f_8;
    *out_eax = t3;
    t4 = (uint32_t)(XI_AT(-8) operator_delete(t3, out_eax, out_ecx));
    t5 = (uint32_t)(*out_edx);
    t6 = (uint32_t)((uint32_t)(file_buffer_release_data(-4, (uintptr_t)(&self->f_58), out_eax, out_ecx, out_edx, &pnx_callee_esi), 0u));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    file_request_list_cancel_and_free(-8, (uintptr_t)(&self->p_c), t7, out_eax, out_edx);
    return;
    return;
}

#undef file_request_list_cancel_and_free
#undef file_buffer_release_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_buffer_free(a0, a1, a2, a3, a4, a5) (XI_SP(a2) file_buffer_free((struct o_101c8230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
