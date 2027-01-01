/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008edc0 */
#define XI_TYPED
#include "XiAtelBuff_EventNew_1008edc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiEvent_ctor */
#ifdef XI_JUDGE32
#include "XiEvent_ctor_100bd1a0.h"
#ifdef XI_STACK
#define XiEvent_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(XiEvent_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define XiEvent_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(XiEvent_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t XiEvent_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_ctor(sp, ...) (XiEvent_ctor)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_RestoreActer */
#ifdef XI_JUDGE32
#include "XiEvent_RestoreActer_100bd5f0.h"
#ifdef XI_STACK
#define XiEvent_RestoreActer(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(XiEvent_RestoreActer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define XiEvent_RestoreActer(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(XiEvent_RestoreActer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t XiEvent_RestoreActer(uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_RestoreActer(sp, ...) (XiEvent_RestoreActer)(__VA_ARGS__)
#endif
void XiAtelBuff_EventNew(struct o_1008edc0_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_1008edc0_3 *arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((int8_t)self->f_120) >= 0)
    {
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x268u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            esi = 0u;
        }
        else
        {
            eax = t1;
            t3 = XiEvent_ctor(-24, 0x0u, eax, arg1, (uintptr_t)arg3, reg_ebp, reg_ebx, reg_edi, arg2, reg_esi, reg_edi, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t4 = (*out_edx);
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
                {
                    *out_edx = edx;
                    t6 = XiEvent_RestoreActer(-12, esi, &pnx_callee_eax, out_edx);
                }
                t7 = (*out_ecx);
                t8 = (*out_edx);
                (XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
                self->f_d4 = 0u;
            }
        }
    }
    return;
}

#undef XiEvent_ctor
#undef XiEvent_RestoreActer
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_EventNew(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) XiAtelBuff_EventNew((struct o_1008edc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1008edc0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
