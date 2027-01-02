/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071de0 */
#define XI_TYPED
#include "YmScheduler_dtor_10071de0.h"
#include "CMoResource_Destroy_100721f0.h"
#include "YmResourceFile_fn_10074180_10074180.h"

uintptr_t YmScheduler_dtor(struct o_10071de0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10071de0_t3 *t3;
    self->f_0 = (uintptr_t)c_1032c8dc;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CMoResource_Destroy((struct o_100721f0_0 *)self, in_eax, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    t3 = self->f_14;
    YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (struct o_10005a40_v6146 *)t3, reg_eax, (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmScheduler_dtor((struct o_10071de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
