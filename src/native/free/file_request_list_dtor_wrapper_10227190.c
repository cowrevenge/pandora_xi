/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227190 */
#define XI_TYPED
#include "file_request_list_dtor_wrapper_10227190.h"
#include "fs_free_owned_pointer_10257870.h"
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
void file_request_list_dtor_wrapper(struct o_10227190_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = self->f_10;
    *out_eax = t1;
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, &pnx_callee_eax, &reg_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (file_request_list_cancel_and_free(-8, (uintptr_t)(&self->p_14), (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    {
        *out_edx = t5;
        *out_eax = (XI_AT(0) fs_free_owned_pointer((struct o_1007a1c0_v542 *)self, t4, out_edx));
    }
    return;
}

#undef file_request_list_cancel_and_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_request_list_dtor_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) file_request_list_dtor_wrapper((struct o_10227190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
