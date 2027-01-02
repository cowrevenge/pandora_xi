/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074180 */
#define XI_TYPED
#include "YmResourceFile_fn_10074180_10074180.h"

uintptr_t YmResourceFile_fn_10074180(uint32_t pnx_entry, struct o_10074180_1 *self, struct o_10005a40_v6146 *arg1, uintptr_t in_eax, struct o_10074180_1 *in_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = in_ecx;
            edx = (*out_edx);
            goto E_10074188;
        case 2:
            self = in_ecx;
            edx = (*out_edx);
            goto E_1007418c;
        case 3:
            self = in_ecx;
            edx = (*out_edx);
            goto E_1007418e;
        case 4:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_10074196;
        case 5:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1007419a;
        case 6:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1007419e;
        case 7:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_100741a0;
        case 8:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_100741aa;
        case 9:
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_100741ae;
        case 10:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_100741c5;
        case 11:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_100741cf;
        default:
            break;
    }
    if (arg1 == 0)
    {
    E_1007418c:;
        edx = 0u;
    }
    else
    {
    E_10074188:;
        edx = arg1->f_0;
    }
E_1007418e:;
    if (edx < (uintptr_t)(&self->p_8))
    {
        goto L_100741aa;
    }
E_10074196:;
    if (arg1 == 0)
    {
    E_1007419e:;
        edx = 0u;
    }
    else
    {
    E_1007419a:;
        edx = arg1->f_0;
    }
E_100741a0:;
    if (edx <= (uintptr_t)(&self->p_40004))
    {
        eax = (uintptr_t)arg1;
        goto L_100741cf;
    }
L_100741aa:;
E_100741aa:;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
    E_100741ae:;
        t1 = self->f_4;
        arg1->f_0 = t1;
        self->f_4 = (uintptr_t)arg1;
        t2 = self->f_4000c - 1u;
        t3 = self->f_4000c;
        self->f_4000c = t2;
        if (((int32_t)(t3 - 1u)) >= 0)
        {
            eax = t2;
            edx = t1;
        }
        else
        {
            eax = t2;
            edx = t1;
        E_100741c5:;
            self->f_4000c = 0u;
        }
    }
L_100741cf:;
E_100741cf:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10074180(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmResourceFile_fn_10074180(((a0) == 0x10074188u ? 1u : (a0) == 0x1007418cu ? 2u : (a0) == 0x1007418eu ? 3u : (a0) == 0x10074196u ? 4u : (a0) == 0x1007419au ? 5u : (a0) == 0x1007419eu ? 6u : (a0) == 0x100741a0u ? 7u : (a0) == 0x100741aau ? 8u : (a0) == 0x100741aeu ? 9u : (a0) == 0x100741c5u ? 10u : (a0) == 0x100741cfu ? 11u : 0u), (struct o_10074180_1 *)(uintptr_t)(a1), (struct o_10005a40_v6146 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10074180_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
