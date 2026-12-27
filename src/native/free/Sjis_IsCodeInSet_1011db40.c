/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011db40 */
#define XI_TYPED
#include "Sjis_IsCodeInSet_1011db40.h"

/* not converted yet: sjis_read_char */
#ifdef XI_JUDGE32
#include "sjis_read_char_1011daa0.h"
#define sjis_read_char(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(sjis_read_char)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sjis_read_char(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t Sjis_IsCodeInSet(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db4f;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db5d;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db63;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db69;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db6f;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db75;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db7b;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db81;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db87;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db8d;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db93;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011db96;
        default:
            break;
    }
E_1011db40:;
    l_4 = (uintptr_t)(&a_4);
    t1 = arg_0x4;
    l_8 = t1;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t2 = ((uint32_t)sjis_read_char(t1, t1, (uintptr_t)(&a_4), &pnx_callee_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1011db4f:;
    if ((uint32_t)arg_0x4 < 0x41u)
    {
        eax = (eax & 0xffff0000u) | (uint32_t)arg_0x4;
        goto L_1011db63;
    }
    eax = (eax & 0xffff0000u) | (uint32_t)arg_0x4;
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

#undef sjis_read_char
#undef a_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_IsCodeInSet(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Sjis_IsCodeInSet(((a0) == 0x1011db4fu ? 1u : (a0) == 0x1011db5du ? 2u : (a0) == 0x1011db63u ? 3u : (a0) == 0x1011db69u ? 4u : (a0) == 0x1011db6fu ? 5u : (a0) == 0x1011db75u ? 6u : (a0) == 0x1011db7bu ? 7u : (a0) == 0x1011db81u ? 8u : (a0) == 0x1011db87u ? 9u : (a0) == 0x1011db8du ? 10u : (a0) == 0x1011db93u ? 11u : (a0) == 0x1011db96u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
