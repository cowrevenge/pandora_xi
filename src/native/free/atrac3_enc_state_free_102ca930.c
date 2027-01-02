/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca930 */
#define XI_TYPED
#include "atrac3_enc_state_free_102ca930.h"

uintptr_t atrac3_enc_state_free(uintptr_t param, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t v_eax;
    uint32_t t1;
    uint32_t t2;
    if (((struct o_102ca930_0 *)param) == 0)
    {
        v_eax = (uintptr_t)((struct o_102ca930_0 *)param);
        goto L_102ca94c;
    }
    v_eax = (uintptr_t)((struct o_102ca930_0 *)param);
    t1 = (uint32_t)((uintptr_t)((struct o_102ca930_0 *)v_eax) - ((struct o_102ca930_0 *)v_eax)->f_c70);
    t2 = ((struct o_102ca930_0 *)v_eax)->f_c70;
    param = t1;
    *out_edx = t2;
    return XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((uintptr_t)c_1034b4e8)), 0x17u, (uintptr_t)((struct o_102ca930_0 *)v_eax), (uintptr_t)t1, (uintptr_t)t2, 1u, (uintptr_t)((uint32_t)param));
L_102ca94c:;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_state_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) atrac3_enc_state_free((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
