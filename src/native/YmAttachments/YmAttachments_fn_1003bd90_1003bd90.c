/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003bd90 */
#define XI_TYPED
#include "YmAttachments_fn_1003bd90_1003bd90.h"

uintptr_t YmAttachments_fn_1003bd90(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, struct o_1003bd90_v24 **arg3, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t eax;
    uint32_t t1;
    struct o_1003bd90_v24 *t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bd9c;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bda3;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdaa;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdb1;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdb8;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdbf;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdc6;
        case 8:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdcd;
        case 9:
            eax = (uint32_t)(*out_eax);
            in_esi = machine_esi;
            goto E_1003bdd2;
        default:
            break;
    }
E_1003bd90:;
    if ((arg2 - 0x36u) > 6u)
    {
        eax = arg2;
        goto L_1003bdd2;
    }
E_1003bd9c:;
    switch (arg2 - 54u)
    {
        case 0:
            goto L_1003bda3;
        case 1:
            goto L_1003bdaa;
        case 2:
            goto L_1003bdb1;
        case 3:
            goto L_1003bdb8;
        case 4:
            goto L_1003bdbf;
        case 5:
            goto L_1003bdc6;
        case 6:
            goto L_1003bdcd;
        default:
            XI_TRAP(0x03bd9cu, "switch");
    }
    return 0;
L_1003bda3:;
E_1003bda3:;
    eax = 0x7eu;
L_1003bdd2:;
E_1003bdd2:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*arg3);
    t2 = *arg3;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_1d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)eax, (uintptr_t)arg1);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_1003bdaa:;
E_1003bdaa:;
    eax = 0x7fu;
    goto L_1003bdd2;
L_1003bdb1:;
E_1003bdb1:;
    eax = 0x66u;
    goto L_1003bdd2;
L_1003bdb8:;
E_1003bdb8:;
    eax = 0x67u;
    goto L_1003bdd2;
L_1003bdbf:;
E_1003bdbf:;
    eax = 0x68u;
    goto L_1003bdd2;
L_1003bdc6:;
E_1003bdc6:;
    eax = 0x69u;
    goto L_1003bdd2;
L_1003bdcd:;
E_1003bdcd:;
    eax = 0x6au;
    goto L_1003bdd2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003bd90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YmAttachments_fn_1003bd90(((a0) == 0x1003bd9cu ? 1u : (a0) == 0x1003bda3u ? 2u : (a0) == 0x1003bdaau ? 3u : (a0) == 0x1003bdb1u ? 4u : (a0) == 0x1003bdb8u ? 5u : (a0) == 0x1003bdbfu ? 6u : (a0) == 0x1003bdc6u ? 7u : (a0) == 0x1003bdcdu ? 8u : (a0) == 0x1003bdd2u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1003bd90_v24 **)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
