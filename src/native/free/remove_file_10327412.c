/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327412 */
#define XI_TYPED
#include "remove_file_10327412.h"
#include "free_dosmaperr_10319c16_10319c16.h"

uint32_t remove_file(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10327422;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1032742a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1032742c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10327430;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1032743b;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329208, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
    E_1032742a:;
        eax = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10327422:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = XI_CALL_AT(0, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1032742c:;
    if (eax == 0)
    {
        goto L_1032743b;
    }
E_10327430:;
    *out_eax = eax;
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = (uint32_t)(XI_AT(-8) free_dosmaperr_10319c16(eax, (*out_eax), out_ecx, out_edx));
    }
    return 0xffffffffu;
L_1032743b:;
E_1032743b:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define remove_file(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) remove_file(((a0) == 0x10327422u ? 1u : (a0) == 0x1032742au ? 2u : (a0) == 0x1032742cu ? 3u : (a0) == 0x10327430u ? 4u : (a0) == 0x1032743bu ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
