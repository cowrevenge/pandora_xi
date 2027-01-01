/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ccf0 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_OnKeyOK_1019ccf0.h"

uint32_t FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(uint32_t pnx_entry, struct o_1019ccf0_t3 **self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, struct o_1019ccf0_t3 **machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    struct o_1019ccf0_t3 *t1;
    uintptr_t t2;
    struct o_1019ccf0_t3 *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019ccfe;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019cd06;
        default:
            break;
    }
E_1019ccf0:;
    *out_eax = (uintptr_t)(*self);
    t1 = *self;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_60, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    eax = t2;
E_1019ccfe:;
    *out_edx = (uintptr_t)(*self);
    t3 = *self;
    XI_CALL_AT(-8, (uintptr_t)t3->f_64, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t4 = (*out_edx);
    edx = t4;
E_1019cd06:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(((a0) == 0x1019ccfeu ? 1u : (a0) == 0x1019cd06u ? 2u : 0u), (struct o_1019ccf0_t3 **)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1019ccf0_t3 **)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
