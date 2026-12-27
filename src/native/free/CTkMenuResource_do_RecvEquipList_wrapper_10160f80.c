/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160f80 */
#define XI_TYPED
#include "CTkMenuResource_do_RecvEquipList_wrapper_10160f80.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"

uintptr_t CTkMenuResource_do_RecvEquipList_wrapper(uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)arg1) >= 96)
    {
        edx = in_edx;
        goto L_10160fa0;
    }
    if (((int32_t)arg2) >= 32)
    {
        edx = arg2;
        goto L_10160fa0;
    }
    t1 = (arg1 * 0x20u) + (uint32_t)arg2;
    edx = arg2;
    *out_edx = arg2;
    t2 = (uintptr_t)CTkMenuResource_do_RecvEquipList(((void *)(*out_ecx)), t1, edx, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10160fa0:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_do_RecvEquipList_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkMenuResource_do_RecvEquipList_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
