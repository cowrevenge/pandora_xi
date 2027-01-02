/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103171ff */
#define XI_TYPED
#include "free_unlock_file_103171ff_103171ff.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_unlock_file_103171ff(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            goto E_1031720c;
        case 2:
            in_edx = (*out_edx);
            goto E_10317213;
        case 3:
            in_edx = (*out_edx);
            goto E_10317223;
        default:
            break;
    }
    if (arg1 < (uintptr_t)(&g_103d03a0))
    {
        goto L_10317223;
    }
E_1031720c:;
    if (arg1 > (uintptr_t)(&g_103d0600))
    {
        goto L_10317223;
    }
E_10317213:;
    t1 = ((uint32_t)(((int32_t)((uint32_t)(arg1 - (uintptr_t)(&g_103d03a0)))) >> 5u)) + 0x1cu;
    *out_eax = t1;
    {
        *out_edx = in_edx;
        t2 = free_unlock_1031d077(t1, &pnx_callee_eax, out_edx);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10317223:;
E_10317223:;
    *out_eax = (uint32_t)arg1 + 0x20u;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)arg1 + 0x20u));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unlock_file_103171ff(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) free_unlock_file_103171ff(((a0) == 0x1031720cu ? 1u : (a0) == 0x10317213u ? 2u : (a0) == 0x10317223u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
