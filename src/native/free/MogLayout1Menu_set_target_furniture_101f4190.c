/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4190 */
#define XI_TYPED
#include "MogLayout1Menu_set_target_furniture_101f4190.h"

/* not converted yet: MogLayout1Menu_set_target_furniture_step_GetSlotForEntry */
#ifdef XI_JUDGE32
#include "MogLayout1Menu_set_target_furniture_step_GetSlotForEntry_101f41d0.h"
#ifdef XI_STACK
#define MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (MogLayout1Menu_set_target_furniture_step_GetSlotForEntry)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (MogLayout1Menu_set_target_furniture_step_GetSlotForEntry)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(sp, ...) (MogLayout1Menu_set_target_furniture_step_GetSlotForEntry)(__VA_ARGS__)
#endif
uintptr_t MogLayout1Menu_set_target_furniture(struct o_101193f0_v53 *self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    struct o_10072fd0_11 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg_0x4;
    arg_0x4 = t1;
    t2 = arg_0x4;
    self->f_8 = 0u;
    self->f_c = 0u;
    *out_eax = 0u;
    *out_edx = in_edx;
    t3 = (MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(-20, 0x0u, (uintptr_t)self, 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), ((struct o_10072fd0_11 *)(*out_eax)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(-20, 0x0u, (uintptr_t)self, 9u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef MogLayout1Menu_set_target_furniture_step_GetSlotForEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_set_target_furniture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout1Menu_set_target_furniture((struct o_101193f0_v53 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
