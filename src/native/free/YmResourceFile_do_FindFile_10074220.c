/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074220 */
#define XI_TYPED
#include "YmResourceFile_do_FindFile_10074220.h"
#include "YmResourceFile_FindFile_10072270.h"

uintptr_t YmResourceFile_do_FindFile(uint32_t pnx_entry, struct o_100013c0_t3 *arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_10074229;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_1007422d;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_1007422f;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074234;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074238;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074243;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074248;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1007424f;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074253;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074255;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074259;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074267;
        default:
            break;
    }
    if (g_1047cf84 == 0)
    {
        eax = g_1047cf84;
    E_1007422d:;
        edx = 0u;
    }
    else
    {
        eax = g_1047cf84;
    E_10074229:;
        edx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1007422f:;
    if (((uint32_t)edx) == 0u)
    {
        goto L_10074259;
    }
E_10074234:;
L_10074238:;
E_10074238:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YmResourceFile_FindFile((uintptr_t)edx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != t2)
    {
        eax = t1;
        edx = t2;
        goto L_10074248;
    }
    eax = t1;
    edx = t2;
E_10074243:;
    if (((struct o_1002a3b0_v535 *)edx)->f_34 == arg2)
    {
        goto L_10074267;
    }
L_10074248:;
E_10074248:;
    if (((struct o_100083d0_v160 *)edx)->f_10 == 0u)
    {
    E_10074253:;
        edx = 0u;
    }
    else
    {
        edx = ((struct o_100083d0_v160 *)edx)->f_10;
    E_1007424f:;
        edx = ((struct o_100013c0_t3 *)edx)->f_0;
    }
E_10074255:;
    if (((uint32_t)edx) != 0u)
    {
        goto L_10074238;
    }
L_10074259:;
E_10074259:;
    arg1->f_0 = 0u;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uintptr_t)arg1;
L_10074267:;
E_10074267:;
    t3 = ((struct o_10028cd0_v255 *)edx)->f_14;
    arg1->f_0 = t3;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)((struct o_10028cd0_v255 *)edx);
    return (uintptr_t)arg1;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_do_FindFile(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YmResourceFile_do_FindFile(((a0) == 0x10074229u ? 1u : (a0) == 0x1007422du ? 2u : (a0) == 0x1007422fu ? 3u : (a0) == 0x10074234u ? 4u : (a0) == 0x10074238u ? 5u : (a0) == 0x10074243u ? 6u : (a0) == 0x10074248u ? 7u : (a0) == 0x1007424fu ? 8u : (a0) == 0x10074253u ? 9u : (a0) == 0x10074255u ? 10u : (a0) == 0x10074259u ? 11u : (a0) == 0x10074267u ? 12u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
