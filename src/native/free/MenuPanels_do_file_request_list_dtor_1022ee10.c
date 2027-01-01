/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ee10 */
#define XI_TYPED
#include "MenuPanels_do_file_request_list_dtor_1022ee10.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_buffer_release_data_10257b40.h"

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
uint32_t MenuPanels_do_file_request_list_dtor(struct o_1022ee10_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) MenuPanels_do_file_request_list_cancel_and_free((struct o_1022ee90_0 *)self));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (file_request_list_cancel_and_free(-8, (uintptr_t)(&self->p_78), (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        t5 = ((XI_AT(-8) file_buffer_release_data((struct o_10257b40_0 *)(&self->a_68[0]), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        return (XI_AT(0) MenuPanels_forward_indirect_f_shared_step((struct o_10156430_0 *)(&self->a_c[0]), eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
}

#undef file_request_list_cancel_and_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_file_request_list_dtor(a0, a1, a2, a3) (XI_SP(a2) MenuPanels_do_file_request_list_dtor((struct o_1022ee10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
