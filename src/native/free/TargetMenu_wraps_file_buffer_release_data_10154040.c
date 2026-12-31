/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154040 */
#define XI_TYPED
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "operator_delete_10311bf0.h"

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
void TargetMenu_wraps_file_buffer_release_data(struct o_10154040_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = self->f_4;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, out_eax, &pnx_callee_ecx));
    t3 = (uint32_t)(*out_edx);
    t4 = self->f_7c;
    *out_edx = t3;
    t5 = (uint32_t)(XI_AT(-16) operator_delete(t4, out_eax, &pnx_callee_ecx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = (file_buffer_release_data(-8, (uintptr_t)(&self->f_64), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    (XI_AT(-4) MenuPanels_forward_indirect_f_shared_step((struct o_10110ca0_v118 *)(&self->f_8), t7, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

#undef file_buffer_release_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_wraps_file_buffer_release_data(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_wraps_file_buffer_release_data((struct o_10154040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
