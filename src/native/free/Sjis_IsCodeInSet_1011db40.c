/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011db40 */
#define XI_TYPED
#include "Sjis_IsCodeInSet_1011db40.h"
#include "sjis_read_char_1011daa0.h"

uintptr_t Sjis_IsCodeInSet(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db4f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db5d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db63;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db69;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db6f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db75;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db7b;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db81;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db87;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db8d;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db93;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011db96;
        default:
            break;
    }
E_1011db40:;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    t1 = arg_0x4;
    l_8.f_0 = t1;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t2 = sjis_read_char(t1, (struct o_1000de20_2 *)t1, (struct o_100af180_3 *)(&arg_at_4), &pnx_callee_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1011db4f:;
    if ((uint16_t)arg_at_4.tick_count < 0x41u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (uint16_t)arg_at_4.tick_count;
        goto L_1011db63;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (uint16_t)arg_at_4.tick_count;
E_1011db5d:;
    if (((uint16_t)eax) <= 0x5au)
    {
        goto L_1011db96;
    }
L_1011db63:;
E_1011db63:;
    if (((uint16_t)eax) < 0x859fu)
    {
        goto L_1011db6f;
    }
E_1011db69:;
    if (((uint16_t)eax) <= 0x85b5u)
    {
        goto L_1011db96;
    }
L_1011db6f:;
E_1011db6f:;
    if (((uint16_t)eax) < 0x85b7u)
    {
        goto L_1011db7b;
    }
E_1011db75:;
    if (((uint16_t)eax) <= 0x85bdu)
    {
        goto L_1011db96;
    }
L_1011db7b:;
E_1011db7b:;
    if (((uint16_t)eax) == 0x854cu)
    {
        goto L_1011db96;
    }
E_1011db81:;
    if (((uint16_t)eax) == 0x854au)
    {
        goto L_1011db96;
    }
E_1011db87:;
    if (((uint16_t)eax) == 0x854eu)
    {
        goto L_1011db96;
    }
E_1011db8d:;
    if (((uint16_t)eax) == 0x855fu)
    {
        goto L_1011db96;
    }
E_1011db93:;
    *out_edx = edx;
    return 0u;
L_1011db96:;
E_1011db96:;
    *out_edx = edx;
    return 1u;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_IsCodeInSet(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Sjis_IsCodeInSet(((a0) == 0x1011db4fu ? 1u : (a0) == 0x1011db5du ? 2u : (a0) == 0x1011db63u ? 3u : (a0) == 0x1011db69u ? 4u : (a0) == 0x1011db6fu ? 5u : (a0) == 0x1011db75u ? 6u : (a0) == 0x1011db7bu ? 7u : (a0) == 0x1011db81u ? 8u : (a0) == 0x1011db87u ? 9u : (a0) == 0x1011db8du ? 10u : (a0) == 0x1011db93u ? 11u : (a0) == 0x1011db96u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
