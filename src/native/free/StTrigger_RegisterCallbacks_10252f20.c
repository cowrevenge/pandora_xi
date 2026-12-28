/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252f20 */
#define XI_TYPED
#include "StTrigger_RegisterCallbacks_10252f20.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uintptr_t StTrigger_RegisterCallbacks(uint32_t pnx_entry, struct o_10252f20_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10252f6e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10252f82;
        default:
            break;
    }
E_10252f20:;
    arg1->f_c = arg3;
    arg1->f_10 = arg2;
    *out_eax = arg3;
    *out_edx = in_edx;
    t1 = (XI_AT(-72) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)g_10662dcc, arg3, 0u, (uintptr_t)arg1, (uintptr_t)c_10253040, (uintptr_t)c_10252f90, (uintptr_t)c_10253040, (uintptr_t)c_10252f90));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = (XI_AT(-72) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)t3, arg2, 0u, (uintptr_t)arg1, (uintptr_t)c_102530e0, (uintptr_t)c_10252f90, (uintptr_t)c_102530e0, (uintptr_t)c_10252f90));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        goto L_10252f82;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10252f6e:;
    *out_eax = eax;
    t7 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10252f82:;
E_10252f82:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTrigger_RegisterCallbacks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) StTrigger_RegisterCallbacks(((a0) == 0x10252f6eu ? 1u : (a0) == 0x10252f82u ? 2u : 0u), (struct o_10252f20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
