/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9440 */
#define XI_TYPED
#include "FsTextInput_hasWorkingString_101b9440.h"

uint32_t FsTextInput_hasWorkingString(uint32_t pnx_entry, struct o_101b9440_1 *self, uint32_t in_esi, struct o_101b9440_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9462;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9474;
        default:
            break;
    }
    t1 = (uint32_t)self->f_10;
    t2 = (uint32_t)self->f_c;
    *out_eax = (uintptr_t)(&self->p_8);
    *out_ecx = t1;
    *out_edx = t2;
    t3 = XI_CALL_AT(-4, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)4u, (uintptr_t)(&self->p_8));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->f_4 = t3;
    if (t3 == 0)
    {
        eax = t3;
        edx = t5;
        goto L_101b9474;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101b9462:;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)g_103290fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t6 = (uint32_t)(*out_edx);
    self->f_14 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = t6;
    return 1u;
L_101b9474:;
E_101b9474:;
    self->f_14 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_hasWorkingString(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsTextInput_hasWorkingString(((a0) == 0x101b9462u ? 1u : (a0) == 0x101b9474u ? 2u : 0u), (struct o_101b9440_1 *)(uintptr_t)(a1), (a2), (struct o_101b9440_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
