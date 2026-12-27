/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160f80 */
#define XI_TYPED
#include "CTkMenuResource_do_RecvEquipList_wrapper_10160f80.h"

/* not converted yet: CTkMenuResource_do_RecvEquipList */
#ifdef XI_JUDGE32
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#ifdef XI_STACK
#define CTkMenuResource_do_RecvEquipList(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkMenuResource_do_RecvEquipList)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkMenuResource_do_RecvEquipList(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkMenuResource_do_RecvEquipList)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkMenuResource_do_RecvEquipList(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuResource_do_RecvEquipList(sp, ...) (CTkMenuResource_do_RecvEquipList)(__VA_ARGS__)
#endif
uintptr_t CTkMenuResource_do_RecvEquipList_wrapper(uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    t2 = CTkMenuResource_do_RecvEquipList(-8, (uintptr_t)((void *)(*out_ecx)), t1, edx, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10160fa0:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

#undef CTkMenuResource_do_RecvEquipList

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_do_RecvEquipList_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuResource_do_RecvEquipList_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
