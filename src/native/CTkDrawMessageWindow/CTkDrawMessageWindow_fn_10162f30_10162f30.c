/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f30 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#include "TargetMenu_open_by_object_10163020.h"

uintptr_t CTkDrawMessageWindow_fn_10162f30(uint32_t pnx_entry, struct o_10162f30_1 *arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f41;
        case 2:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f4a;
        case 3:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f4e;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f54;
        default:
            break;
    }
E_10162f30:;
    if (((uint8_t)arg2) != 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | arg1->f_4d_1;
        goto L_10162f4a;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | arg1->f_4d_1;
E_10162f41:;
    *out_eax = (uintptr_t)arg1;
    t1 = (XI_AT(-8) CTkDrawMessageWindow_fn_10163050((uintptr_t)arg1, (uintptr_t)arg1, out_eax, out_edx));
    *out_ebx = in_ebx;
    return t1;
L_10162f4a:;
E_10162f4a:;
    if (((uint8_t)edx) == 0u)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
    E_10162f4e:;
        *out_eax = (uintptr_t)arg1;
        t2 = (XI_AT(-8) TargetMenu_open_by_object((uintptr_t)arg1, 0u, edx, 0u, 0u, (uintptr_t)arg1, out_eax, out_edx));
        eax = t2;
    }
E_10162f54:;
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162f30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkDrawMessageWindow_fn_10162f30(((a0) == 0x10162f41u ? 1u : (a0) == 0x10162f4au ? 2u : (a0) == 0x10162f4eu ? 3u : (a0) == 0x10162f54u ? 4u : 0u), (struct o_10162f30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
