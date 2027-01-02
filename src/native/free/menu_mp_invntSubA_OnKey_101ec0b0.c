/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec0b0 */
#define XI_TYPED
#include "menu_mp_invntSubA_OnKey_101ec0b0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t menu_mp_invntSubA_OnKey(struct o_101ec0b0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    struct o_10005a40_v7194 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_eax = (uintptr_t)self->f_58;
    *out_edx = in_edx;
    t1 = (uintptr_t)self->f_58;
    t2 = *self->f_58;
    t3 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = XI_CALL_AT(-8, (uintptr_t)t2->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)t3);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_invntSubA_OnKey(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_mp_invntSubA_OnKey((struct o_101ec0b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
