/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100473f0 */
#define XI_TYPED
#include "YmGenerater_MakeRefMatrix_100473f0.h"

uintptr_t YmGenerater_MakeRefMatrix(uint32_t pnx_entry, struct o_100473f0_1 *self, uintptr_t in_eax, struct o_100473f0_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_100473fa;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047404;
        case 3:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047408;
        case 4:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_1004740e;
        case 5:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047412;
        case 6:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047416;
        case 7:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047418;
        case 8:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047424;
        case 9:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047428;
        case 10:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10047430;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_10047436;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1004743a;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_10047443;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1004744c;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1004744e;
        default:
            break;
    }
    if (self->f_108 != 0u)
    {
        eax = self->f_108;
        edx = in_edx;
        goto L_1004744e;
    }
E_100473fa:;
    if (self->f_100 == 0u)
    {
        edx = self->f_100;
    E_10047408:;
        eax = self->f_fc;
    }
    else
    {
        edx = self->f_100;
    E_10047404:;
        eax = edx;
    }
E_1004740e:;
    if (eax == 0)
    {
    E_10047416:;
        eax = 0u;
    }
    else
    {
    E_10047412:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10047418:;
    if (((struct o_100473f0_v49 *)eax)->f_a4 == 0u)
    {
        goto L_1004744c;
    }
E_10047424:;
    if (edx == 0)
    {
    E_10047430:;
        ecx = self->f_fc;
    }
    else
    {
    E_10047428:;
        ecx = self->f_100;
    }
E_10047436:;
    if (ecx == 0)
    {
        goto L_10047443;
    }
E_1004743a:;
    *out_edx = edx;
    return (*((struct o_n21905 **)ecx))->f_a4;
L_10047443:;
E_10047443:;
    *out_edx = edx;
    return *(uintptr_t *)XI_NARROW((uintptr_t)0xa4u);
L_1004744c:;
E_1004744c:;
    eax = 0u;
L_1004744e:;
E_1004744e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_MakeRefMatrix(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmGenerater_MakeRefMatrix(((a0) == 0x100473fau ? 1u : (a0) == 0x10047404u ? 2u : (a0) == 0x10047408u ? 3u : (a0) == 0x1004740eu ? 4u : (a0) == 0x10047412u ? 5u : (a0) == 0x10047416u ? 6u : (a0) == 0x10047418u ? 7u : (a0) == 0x10047424u ? 8u : (a0) == 0x10047428u ? 9u : (a0) == 0x10047430u ? 10u : (a0) == 0x10047436u ? 11u : (a0) == 0x1004743au ? 12u : (a0) == 0x10047443u ? 13u : (a0) == 0x1004744cu ? 14u : (a0) == 0x1004744eu ? 15u : 0u), (struct o_100473f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100473f0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
