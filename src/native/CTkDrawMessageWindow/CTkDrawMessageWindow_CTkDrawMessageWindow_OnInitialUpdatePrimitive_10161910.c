/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161910 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive_10161910.h"
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_open_1018ebc0.h"

/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
void CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive(struct o_10161910_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_n18187 **t1;
    uintptr_t t2;
    struct o_1011acc0_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_10621934 != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = g_10621934;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((struct o_n18187 **)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c98c), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        g_10621934 = (uintptr_t)t1;
        edx = t2;
    }
    t3 = self->f_8;
    g_10621938 = (struct o_1012b4b0_v657 *)t3;
    *out_eax = (uintptr_t)t3;
    t4 = FsBufferedLog_open((struct o_1018ebc0_0 *)((struct o_10161850_1 *)self->f_18)->f_64044, edx, out_edx);
    t5 = (*out_edx);
    t6 = (XI_AT(-24) CTkMsgWinData_StoreLogString(self->f_18, 0u, 0u, 0u, 0u, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, t5, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    *out_edx = self->f_18;
    t7 = self->f_18;
    t8 = (XI_AT(-8) FsBufferedLog_close((struct o_1018ebf0_0 *)((struct o_10161850_1 *)t7)->f_64044, t6, &pnx_callee_eax, (*out_edx)));
    t9 = (*out_edx);
    *out_edx = t9;
    {
        (XI_AT(0) CTkDrawMessageWindow_fn_10162d60((struct o_10162d60_0 *)self, t9, &reg_ecx, out_edx));
        *out_eax = 0u;
        return;
    }
}

#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive((struct o_10161910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
