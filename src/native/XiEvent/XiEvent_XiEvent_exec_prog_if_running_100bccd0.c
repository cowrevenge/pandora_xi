/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bccd0 */
#define XI_TYPED
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"

/* not converted yet: XiEvent_ExecProg */
#ifdef XI_JUDGE32
#include "XiEvent_ExecProg_100bc280.h"
#ifdef XI_STACK
#define XiEvent_ExecProg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) (XiEvent_ExecProg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16))
#else
#define XiEvent_ExecProg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) (XiEvent_ExecProg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void XiEvent_ExecProg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_ExecProg(sp, ...) (XiEvent_ExecProg)(__VA_ARGS__)
#endif
void XiEvent_XiEvent_exec_prog_if_running(struct o_100bccd0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    self->f_25a = (uint8_t)0u;
    edx = in_edx;
L_100bccda:;
    if (self->f_20 == 0)
    {
        eax = (uintptr_t)self->f_20;
    }
    else
    {
        eax = (uintptr_t)self->f_20;
        t1 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100bccd0_v2 *)eax)->a_0[self->f_256];
        *out_eax = (uintptr_t)((struct o_100bccd0_v2 *)eax);
        *out_edx = t1;
        t2 = (XiEvent_ExecProg(-8, (uintptr_t)self, t1, 0u, 0u, (uintptr_t)((struct o_100bccd0_v2 *)eax), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, out_edx), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (self->f_25a == 0u)
    {
        goto L_100bccda;
    }
    return;
}

#undef XiEvent_ExecProg

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_exec_prog_if_running(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_XiEvent_exec_prog_if_running((struct o_100bccd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
