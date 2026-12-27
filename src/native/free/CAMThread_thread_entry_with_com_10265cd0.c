/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265cd0 */
#define XI_TYPED
#include "CAMThread_thread_entry_with_com_10265cd0.h"

/* not converted yet: CAMThread_CoInitializeHelper */
#ifdef XI_JUDGE32
#include "CAMThread_CoInitializeHelper_10265e40.h"
#define CAMThread_CoInitializeHelper(a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CAMThread_CoInitializeHelper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t CAMThread_CoInitializeHelper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CAMThread_thread_entry_with_com(void *self, uint32_t **arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = CAMThread_CoInitializeHelper(0x0u, (uintptr_t)self, in_edx, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t2 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = t2;
    t3 = *arg1;
    t4 = XI_CALL((uintptr_t)(*t3), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        edx = t6;
        edi = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        *out_edx = edx;
        XI_CALL((uintptr_t)g_103294b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t7 = (uint32_t)(*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_thread_entry_with_com(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CAMThread_thread_entry_with_com((void *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
