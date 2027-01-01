/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab810 */
#define XI_TYPED
#include "OnMove_dtor_100ab810.h"
#include "XiSkeletonActor_dtor_100c5c00.h"

/* not converted yet: XiAtelBuff_dtor */
#ifdef XI_JUDGE32
#include "XiAtelBuff_dtor_1008a7b0.h"
#ifdef XI_STACK
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiAtelBuff_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_dtor(sp, ...) (XiAtelBuff_dtor)(__VA_ARGS__)
#endif
void OnMove_dtor(struct o_100ab810_0 *self, uintptr_t ecx, uintptr_t esi, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = esi;
    uint32_t in_eax = 0u;
    struct o_10054360_0 **eax;
    uintptr_t edx;
    struct o_10054360_0 **t1;
    uintptr_t t2;
    self->f_0 = (struct o_100d4560_v312 *)c_1032f4f0;
    reg_edx = in_edx;
    t1 = ((struct o_10054360_0 **)XiAtelBuff_dtor(-8, (uintptr_t)(&self->p_a0c), (uintptr_t)(&self->p_a0c), reg_esi, reg_esi, 0u, &pnx_callee_esi));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = esi;
    reg_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)eax;
        reg_eax = ((XI_AT(0) XiSkeletonActor_dtor(0u, (struct o_100c5c00_1 *)self, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_pf, in_sf, in_zf, (struct o_10054360_0 *)reg_edi, (struct o_100c5c00_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a11) OnMove_dtor((struct o_100ab810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10)))
