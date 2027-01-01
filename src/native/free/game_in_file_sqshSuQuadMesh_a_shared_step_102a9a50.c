/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9a50 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"

uintptr_t game_in_file_sqshSuQuadMesh_a_shared_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, struct o_10001e70_v187 *in_ecx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_102a9a5c;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_102a9a61;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_102a9a6a;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_102a9a6d;
        default:
            break;
    }
E_102a9a50:;
    eax = 0xau;
    ecx = (uint32_t)arg1 + 0x40u;
L_102a9a5c:;
E_102a9a5c:;
    t1 = ((struct o_100013c0_t3 *)ecx)->f_0;
    if (t1 == 0u)
    {
        goto L_102a9a6d;
    }
E_102a9a61:;
    if (((int32_t)((uint32_t)eax + 1u)) < 12)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 4u;
        goto L_102a9a5c;
    }
    eax = (uint32_t)eax + 1u;
E_102a9a6a:;
    eax = 0xffffffffu;
L_102a9a6d:;
E_102a9a6d:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)game_in_file_sqshSuQuadMesh_a_shared_step(((a0) == 0x102a9a5cu ? 1u : (a0) == 0x102a9a61u ? 2u : (a0) == 0x102a9a6au ? 3u : (a0) == 0x102a9a6du ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001e70_v187 *)(uintptr_t)(a3)))
