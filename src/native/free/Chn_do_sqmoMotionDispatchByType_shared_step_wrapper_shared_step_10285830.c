/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285830 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

uintptr_t Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            goto E_1028583b;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            goto E_10285849;
        default:
            break;
    }
E_10285830:;
    if (((struct o_10028cd0_v254 *)arg_0x4)->f_14 == 0u)
    {
        goto L_10285849;
    }
    eax = ((struct o_10028cd0_v254 *)arg_0x4)->f_14;
    ecx = (uintptr_t)((struct o_10028cd0_v254 *)arg_0x4);
E_1028583b:;
    t1 = arg_0x8;
    arg_0x4 = ecx;
    arg_0x8 = t1;
    *out_edx = t1;
    return XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)t1);
L_10285849:;
E_10285849:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(((a0) == 0x1028583bu ? 1u : (a0) == 0x10285849u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
