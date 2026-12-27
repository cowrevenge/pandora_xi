/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008edc0 */
#define XI_TYPED
#include "XiAtelBuff_EventNew_1008edc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiEvent_ctor */
#ifdef XI_JUDGE32
#include "XiEvent_ctor_100bd1a0.h"
#define XiEvent_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(XiEvent_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t XiEvent_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiEvent_RestoreActer */
#ifdef XI_JUDGE32
#include "XiEvent_RestoreActer_100bd5f0.h"
#define XiEvent_RestoreActer(a0, a2, a3) (XiEvent_RestoreActer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiEvent_RestoreActer(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiAtelBuff_EventNew(struct o_1008edc0_0 *self, uint32_t arg1, struct o_1008edc0_2 *arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((int8_t)self->f_120) >= 0)
    {
        t1 = Allocator_Generic(XI_ROOM(0x268u), out_eax, out_ecx, out_edx);
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            esi = 0u;
        }
        else
        {
            eax = t1;
            t3 = XiEvent_ctor(0x0u, eax, arg1, (uintptr_t)arg2, arg3, in_ebx, in_edi, (uintptr_t)arg2, (uintptr_t)((struct o_1008edc0_v1 *)esi), in_edi, (uintptr_t)((struct o_1008edc0_v1 *)esi), (uintptr_t)arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t4 = (uint32_t)(*out_edx);
            eax = t3;
            edx = t4;
            esi = t3;
        }
        t5 = self->f_120;
        self->f_d4 = esi;
        if (((int8_t)t5) >= 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t5;
            if (esi != 0)
            {
                *out_eax = (uint32_t)eax;
                t6 = (XiEvent_RestoreActer(esi, out_eax, out_edx), 0u);
                t7 = (uint32_t)(*out_ecx);
                t8 = (*out_edx);
                operator_delete(esi, out_eax, out_ecx);
                self->f_d4 = 0u;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_EventNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) XiAtelBuff_EventNew((struct o_1008edc0_0 *)(uintptr_t)(a0), (a1), (struct o_1008edc0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
