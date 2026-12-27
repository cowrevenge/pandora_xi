/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156d40 */
#define XI_TYPED
#include "file_request_list_dtor_wrapper_a_10156d40.h"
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
void file_request_list_dtor_wrapper_a(struct o_10156d40_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = self->f_870;
    self->f_0 = (uintptr_t)c_10335220;
    *out_eax = t1;
    t2 = (uint32_t)(XI_AT(-8) operator_delete(t1, out_eax, &pnx_callee_ecx));
    t3 = (*out_edx);
    t4 = (uint32_t)((uint32_t)(file_request_list_cancel_and_free(-4, (uintptr_t)(&self->p_860), t3, out_eax, out_edx), 0u));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    file_buffer_release_data(-4, (uintptr_t)(&self->f_810), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef file_request_list_cancel_and_free
#undef file_buffer_release_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_request_list_dtor_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) file_request_list_dtor_wrapper_a((struct o_10156d40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
