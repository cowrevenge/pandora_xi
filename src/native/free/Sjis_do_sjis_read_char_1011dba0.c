/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dba0 */
#define XI_TYPED
#include "Sjis_do_sjis_read_char_1011dba0.h"

/* not converted yet: sjis_read_char */
#ifdef XI_JUDGE32
#include "sjis_read_char_1011daa0.h"
#define sjis_read_char(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(sjis_read_char)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sjis_read_char(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t Sjis_do_sjis_read_char(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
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
            goto E_1011dbaf;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbbd;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbc3;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbc9;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbcf;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbd5;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbdb;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbe1;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbe7;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbed;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbf3;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1011dbf6;
        default:
            break;
    }
E_1011dba0:;
    l_4 = (uintptr_t)(&a_4);
    t1 = arg_0x4;
    l_8 = t1;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t2 = ((uint32_t)sjis_read_char(t1, t1, (uintptr_t)(&a_4), &pnx_callee_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1011dbaf:;
    if ((uint32_t)(uint16_t)a_4 < 0x61u)
    {
        eax = (eax & 0xffff0000u) | (uint32_t)(uint16_t)a_4;
        goto L_1011dbc3;
    }
    eax = (eax & 0xffff0000u) | (uint32_t)(uint16_t)a_4;
E_1011dbbd:;
    if (((uint16_t)eax) <= 0x7au)
    {
        goto L_1011dbf6;
    }
L_1011dbc3:;
E_1011dbc3:;
    if (((uint16_t)eax) < 0x85bfu)
    {
        goto L_1011dbcf;
    }
E_1011dbc9:;
    if (((uint16_t)eax) <= 0x85d5u)
    {
        goto L_1011dbf6;
    }
L_1011dbcf:;
E_1011dbcf:;
    if (((uint16_t)eax) < 0x85d7u)
    {
        goto L_1011dbdb;
    }
E_1011dbd5:;
    if (((uint16_t)eax) <= 0x85ddu)
    {
        goto L_1011dbf6;
    }
L_1011dbdb:;
E_1011dbdb:;
    if (((uint16_t)eax) == 0x855cu)
    {
        goto L_1011dbf6;
    }
E_1011dbe1:;
    if (((uint16_t)eax) == 0x855au)
    {
        goto L_1011dbf6;
    }
E_1011dbe7:;
    if (((uint16_t)eax) == 0x855eu)
    {
        goto L_1011dbf6;
    }
E_1011dbed:;
    if (((uint16_t)eax) == 0x85deu)
    {
        goto L_1011dbf6;
    }
E_1011dbf3:;
    *out_edx = edx;
    return 0u;
L_1011dbf6:;
E_1011dbf6:;
    *out_edx = edx;
    return 1u;
    return eax;
}

#undef sjis_read_char
#undef a_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_do_sjis_read_char(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Sjis_do_sjis_read_char(((a0) == 0x1011dbafu ? 1u : (a0) == 0x1011dbbdu ? 2u : (a0) == 0x1011dbc3u ? 3u : (a0) == 0x1011dbc9u ? 4u : (a0) == 0x1011dbcfu ? 5u : (a0) == 0x1011dbd5u ? 6u : (a0) == 0x1011dbdbu ? 7u : (a0) == 0x1011dbe1u ? 8u : (a0) == 0x1011dbe7u ? 9u : (a0) == 0x1011dbedu ? 10u : (a0) == 0x1011dbf3u ? 11u : (a0) == 0x1011dbf6u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
