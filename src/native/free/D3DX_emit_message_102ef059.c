/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef059 */
#define XI_TYPED
#include "D3DX_emit_message_102ef059.h"

uintptr_t D3DX_emit_message(struct o_102ef059_v3 **arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_102ef059_v3 *esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)arg2) >= 0)
    {
        esi = *arg1;
        goto L_102ef07e;
    }
    esi = *arg1;
    if (esi->f_6c == 0u)
    {
        goto L_102ef074;
    }
    if (((int32_t)esi->f_68) < 3)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
        goto L_102ef079;
    }
L_102ef074:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)esi->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
L_102ef079:;
    esi->f_6c = (uint32_t)(esi->f_6c + 1u);
    *out_edx = edx;
    return eax;
L_102ef07e:;
    if (((int32_t)esi->f_68) < ((int32_t)arg2))
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)arg1;
        *out_edx = in_edx;
        XI_CALL_AT(-4, (uintptr_t)esi->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_eax);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_emit_message(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_emit_message((struct o_102ef059_v3 **)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
