/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220fd0 */
#define XI_TYPED
#include "MenuPanels_InitPanelState_10220fd0.h"

/* not converted yet: KaHelpMes_SetDispBuffer */
#ifdef XI_JUDGE32
#include "KaHelpMes_SetDispBuffer_10221680.h"
#ifdef XI_STACK
#define KaHelpMes_SetDispBuffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) (KaHelpMes_SetDispBuffer)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define KaHelpMes_SetDispBuffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) (KaHelpMes_SetDispBuffer)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void KaHelpMes_SetDispBuffer(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaHelpMes_SetDispBuffer(sp, ...) (KaHelpMes_SetDispBuffer)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_InitPanelState(struct o_10220fd0_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    self->f_4 = 0u;
    self->f_0 = 0u;
    self->f_1c = 0u;
    self->f_18 = 0u;
    self->f_34 = 0u;
    self->f_30 = 0u;
    self->f_3a1 = (uint8_t)0u;
    self->f_58 = 0x88u;
    self->f_5c = 0x18u;
    self->f_60 = 0xecu;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    eax = (uintptr_t)(&self->f_74);
    edx = 4u;
L_10221012:;
    ((struct o_10220fd0_v0 *)eax)->f_0 = (uint8_t)0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_10220fd0_v0 *)eax) + (1)));
        edx = edx - 1u;
        goto L_10221012;
    }
    eax = (uintptr_t)((((struct o_10220fd0_v0 *)eax) + (1)));
    edx = edx - 1u;
    (KaHelpMes_SetDispBuffer(-8, 0x0u, (uintptr_t)self, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return (uintptr_t)self;
    return eax;
}

#undef KaHelpMes_SetDispBuffer

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitPanelState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a12) MenuPanels_InitPanelState((struct o_10220fd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11))))
