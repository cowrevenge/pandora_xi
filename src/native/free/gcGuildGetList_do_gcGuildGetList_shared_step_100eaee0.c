/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaee0 */
#define XI_TYPED
#include "gcGuildGetList_do_gcGuildGetList_shared_step_100eaee0.h"
#include "game_do_ntTimeGetSec_100eaf00.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t gcGuildGetList_do_gcGuildGetList_shared_step(uint32_t arg1, uint32_t arg2, struct o_100eaee0_2 *arg3, uint32_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t v_eax;
    uintptr_t ecx;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    reg_eax = (uintptr_t)arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t1 = gcGuildGetList_shared_step(0u, out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    v_eax = t1;
    ecx = t2;
    v_edx = t3;
    *out_edx = v_edx;
    t4 = game_do_ntTimeGetSec(((void *)(*out_ecx)), (struct o_100eaf00_1 *)v_eax, (struct o_100eaf00_2 *)arg3, v_eax, reg_ebx, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), reg_esi, (*out_edx), out_ecx, &pnx_callee_edi, out_edx);
    t5 = (*out_edx);
    v_eax = t4;
    v_edx = t5;
    *out_edx = v_edx;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList_do_gcGuildGetList_shared_step(a0, a1, a2, a3, a4, a5, a6) gcGuildGetList_do_gcGuildGetList_shared_step((a0), (a1), (struct o_100eaee0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
