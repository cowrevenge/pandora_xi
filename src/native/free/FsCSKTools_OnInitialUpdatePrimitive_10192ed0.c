/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192ed0 */
#define XI_TYPED
#include "FsCSKTools_OnInitialUpdatePrimitive_10192ed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

/* not converted yet: CTkMenuCtrlData_RePosition */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RePosition_10119110.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void CTkMenuCtrlData_RePosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RePosition(sp, ...) (CTkMenuCtrlData_RePosition)(__VA_ARGS__)
#endif
void FsCSKTools_OnInitialUpdatePrimitive(struct o_10192ed0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
    }
    else
    {
        eax = self->f_8;
        edx = in_edx;
        esi = 1u;
    L_10192ee0:;
        *out_edi = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (XI_AT(-12) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, esi, 0u, edx, out_edx));
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 13)
        {
            eax = t1;
            edx = t2;
            esi = (uint32_t)esi + 1u;
            goto L_10192ee0;
        }
        edx = t2;
        if (g_1066269c->f_2c == 0)
        {
            eax = (uintptr_t)g_1066269c;
        }
        else
        {
            eax = (uintptr_t)g_1066269c;
            ecx = g_1066269c->f_2c;
            t3 = ((struct o_10192ed0_v13 *)eax)->f_28;
            *out_edx = t3;
            t4 = (CTkMenuCtrlData_RePosition(-20, 0x0u, self->f_8, t3, ecx, (uintptr_t)((struct o_10192ed0_v13 *)eax), in_ebp, in_ebx, in_edi, (*out_edx), esi, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_RePosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsCSKTools_OnInitialUpdatePrimitive((struct o_10192ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
