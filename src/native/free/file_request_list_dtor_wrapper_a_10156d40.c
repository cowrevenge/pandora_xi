/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156d40 */
#define XI_TYPED
#include "file_request_list_dtor_wrapper_a_10156d40.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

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
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, out_eax, &pnx_callee_ecx));
    t3 = (*out_edx);
    t4 = (uint32_t)((XI_AT(-4) file_request_list_cancel_and_free((struct o_101c5950_0 *)(&self->a_860[0]), t3, out_eax, out_edx)), (*out_eax));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    (XI_AT(-4) file_buffer_release_data((struct o_10257b40_0 *)(&self->a_810[0]), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_request_list_dtor_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) file_request_list_dtor_wrapper_a((struct o_10156d40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
