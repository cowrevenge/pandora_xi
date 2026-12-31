/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216480 */
#define XI_TYPED
#include "pol_viewer_api_slot_698_wrapper_10216480.h"
#include "pol_viewer_api_slot_698_103107c9.h"

uintptr_t pol_viewer_api_slot_698_wrapper(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10216480_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10216490;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10216480_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10216497;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10216480_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1021649c;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10216480_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_102164a1;
        default:
            break;
    }
E_10216480:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = 0xffffffffu;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    }
    else
    {
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    E_10216490:;
        if (((int32_t)((struct o_10216480_v15 *)ecx)->f_c) < 0)
        {
            goto L_1021649c;
        }
        eax = ((struct o_10216480_v15 *)ecx)->f_c;
    E_10216497:;
        if (((int32_t)eax) <= 1)
        {
            goto L_102164a1;
        }
    L_1021649c:;
    E_1021649c:;
        eax = 2u;
    }
L_102164a1:;
E_102164a1:;
    *out_edx = edx;
    (pol_viewer_api_slot_698((void *)((struct o_10216480_6 *)(*out_ecx)), edx), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_698_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)pol_viewer_api_slot_698_wrapper(((a0) == 0x10216490u ? 1u : (a0) == 0x10216497u ? 2u : (a0) == 0x1021649cu ? 3u : (a0) == 0x102164a1u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
