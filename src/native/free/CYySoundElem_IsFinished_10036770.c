/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036770 */
#define XI_TYPED
#include "CYySoundElem_IsFinished_10036770.h"

/* not converted yet: YmGenerater_IsNever */
#ifdef XI_JUDGE32
#include "YmGenerater_IsNever_100539e0.h"
#define YmGenerater_IsNever(a0, a1, a2) ((uintptr_t)(uint32_t)(YmGenerater_IsNever)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmGenerater_IsNever(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t CYySoundElem_IsFinished(uint32_t pnx_entry, struct o_10036770_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10036770_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1003677d;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10036783;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10036787;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1003678b;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1003678d;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10036798;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1003679c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100367a6;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100367ac;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100367b6;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100367ba;
        default:
            break;
    }
E_10036770:;
    if (self->f_fc == 0)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    eax = (uintptr_t)self->f_fc;
E_1003677d:;
    if (((uintptr_t *)eax)[0] == 0)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    ecx = ((uintptr_t *)eax)[0];
E_10036783:;
    if (eax == 0)
    {
    E_1003678b:;
        eax = 0u;
    }
    else
    {
    E_10036787:;
        eax = ecx;
    }
E_1003678d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmGenerater_IsNever(eax, edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1003679c;
    }
    eax = t1;
    edx = t2;
E_10036798:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003679c:;
E_1003679c:;
    if (self->f_104 == 0)
    {
        eax = self->f_104;
        goto L_100367ba;
    }
    eax = self->f_104;
E_100367a6:;
    if (((uintptr_t *)eax)[0] == 0)
    {
        eax = ((uintptr_t *)eax)[0];
        goto L_100367ba;
    }
    eax = ((uintptr_t *)eax)[0];
E_100367ac:;
    if ((((struct o_10036770_v62 *)eax)->f_3c_4 >> 0x1fu) == 0u)
    {
        eax = ((struct o_10036770_v62 *)eax)->f_3c_4 >> 0x1fu;
        goto L_100367ba;
    }
    eax = ((struct o_10036770_v62 *)eax)->f_3c_4 >> 0x1fu;
E_100367b6:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100367ba:;
E_100367ba:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef YmGenerater_IsNever
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_IsFinished(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CYySoundElem_IsFinished(((a0) == 0x1003677du ? 1u : (a0) == 0x10036783u ? 2u : (a0) == 0x10036787u ? 3u : (a0) == 0x1003678bu ? 4u : (a0) == 0x1003678du ? 5u : (a0) == 0x10036798u ? 6u : (a0) == 0x1003679cu ? 7u : (a0) == 0x100367a6u ? 8u : (a0) == 0x100367acu ? 9u : (a0) == 0x100367b6u ? 10u : (a0) == 0x100367bau ? 11u : 0u), (struct o_10036770_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10036770_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
