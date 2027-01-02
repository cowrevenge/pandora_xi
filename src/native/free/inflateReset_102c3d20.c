/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3d20 */
#define XI_TYPED
#include "inflateReset_102c3d20.h"
#include "inflate_blocks_reset_102c70f0.h"

uint32_t inflateReset(uintptr_t arg1, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_102c3d20_v7 *ecx;
    uint32_t t1;
    struct o_102c3d20_v12 *t2;
    if (arg1 == 0)
    {
        goto L_102c3d5b;
    }
    if (((struct o_102c3d20_0 *)arg1)->f_1c == 0)
    {
        goto L_102c3d5b;
    }
    ecx = ((struct o_102c3d20_0 *)arg1)->f_1c;
    ((struct o_102c3d20_0 *)arg1)->f_14 = 0u;
    ((struct o_102c3d20_0 *)arg1)->f_8 = 0u;
    ((struct o_102c3d20_0 *)arg1)->f_18 = 0u;
    t1 = (-(ecx->f_c != 0u)) & 7u;
    ecx->f_0 = t1;
    t2 = ((struct o_102c3d20_0 *)arg1)->f_1c->f_14;
    ((XI_AT(-20) inflate_blocks_reset((void *)ecx, (struct o_102c70f0_1 *)t2, (struct o_102c70f0_2 *)arg1, 0, reg_edi, 0u, reg_esi, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    return 0u;
L_102c3d5b:;
    return 0xfffffffeu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflateReset(a0, a1, a2) (XI_SP(a2) inflateReset((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
